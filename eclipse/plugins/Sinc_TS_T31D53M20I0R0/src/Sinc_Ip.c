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

/**
*   @file
*
*   @addtogroup sinc_ip Sinc IPL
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
#include "Sinc_Ip.h"
#include "Sinc_Ip_Irq.h"
#include "Reg_eSys.h"
#include "SchM_Sinc.h"

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
#include "Dma_Ip.h"
#endif /* (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON) */

#if defined(SINC_IP_DEV_ERROR_DETECT)
#include "OsIf.h"

#endif /* defined(SINC_IP_DEV_ERROR_DETECT) */

#if (STD_ON == SINC_IP_ENABLE_USER_MODE_SUPPORT)
    /* USER_MODE_REG_PROT_ENABLED is defined for Base sanity check in RegLockMacros.h */
    #define USER_MODE_REG_PROT_ENABLED      (SINC_IP_ENABLE_USER_MODE_SUPPORT)
    #include "RegLockMacros.h"
#endif /* (STD_ON == SINC_IP_ENABLE_USER_MODE_SUPPORT) */

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_C                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_C       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_C    0
#define SINC_IP_SW_MAJOR_VERSION_C               2
#define SINC_IP_SW_MINOR_VERSION_C               0
#define SINC_IP_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Sinc_Ip.c file and Sinc_Ip.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_C != SINC_IP_VENDOR_ID)
    #error "Sinc_Ip.c and Sinc_Ip.h have different vendor ids"
#endif

/* Check if Sinc_Ip.c file and Sinc_Ip.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != SINC_IP_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_C != SINC_IP_AR_RELEASE_MINOR_VERSION) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_C != SINC_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip.c and Sinc_Ip.h are different"
#endif

/* Check if Sinc_Ip.c file and Sinc_Ip.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_C != SINC_IP_SW_MAJOR_VERSION) || \
     (SINC_IP_SW_MINOR_VERSION_C != SINC_IP_SW_MINOR_VERSION) || \
     (SINC_IP_SW_PATCH_VERSION_C != SINC_IP_SW_PATCH_VERSION) \
    )
  #error "Software Version Numbers of Sinc_Ip.c and Sinc_Ip.h are different"
#endif

/* Check if Sinc_Ip.c file and Sinc_Ip_Irq.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_C != SINC_IP_VENDOR_ID_IRQ)
    #error "Sinc_Ip.c and Sinc_Ip_Irq.h have different vendor ids"
#endif

/* Check if Sinc_Ip.c file and Sinc_Ip_Irq.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_C != SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_C != SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip.c and Sinc_Ip_Irq.h are different"
#endif

/* Check if Sinc_Ip.c file and Sinc_Ip_Irq.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_C != SINC_IP_SW_MAJOR_VERSION_IRQ) || \
     (SINC_IP_SW_MINOR_VERSION_C != SINC_IP_SW_MINOR_VERSION_IRQ) || \
     (SINC_IP_SW_PATCH_VERSION_C != SINC_IP_SW_PATCH_VERSION_IRQ) \
    )
  #error "Software Version Numbers of Sinc_Ip.c and Sinc_Ip_Irq.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Sinc_Ip.c file and Reg_eSys.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_C != REG_ESYS_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AutoSar Version Numbers of Sinc_Ip.c and Reg_eSys.h are different"
#endif

#if defined(SINC_IP_DEV_ERROR_DETECT)
    /* Check if Sinc_Ip.c file and OsIf.h file are of the same Autosar version */
    #if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (SINC_IP_AR_RELEASE_MINOR_VERSION_C != OSIF_AR_RELEASE_MINOR_VERSION)    \
        )
        #error "AutoSar Version Numbers of Sinc_Ip.c and OsIf.h are different"
    #endif
#endif /* defined(SINC_IP_DEV_ERROR_DETECT) */

#if (STD_ON == SINC_IP_ENABLE_USER_MODE_SUPPORT)
    /* Checks against RegLockMacros.h */
    #if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
         (SINC_IP_AR_RELEASE_MINOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Sinc_Ip.c and RegLockMacros.h are different"
    #endif
#endif /* (STD_ON == SINC_IP_ENABLE_USER_MODE_SUPPORT) */

/* Check if Sinc_Ip.c file and SchM_Sinc.h file are of the same version */
 #if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_SINC_AR_RELEASE_MAJOR_VERSION) || \
      (SINC_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_SINC_AR_RELEASE_MINOR_VERSION) \
     )
     #error "AutoSar Version Numbers of Sinc_Ip.c and SchM_Sinc.h are different"
 #endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*******************************************************************************
 * Pre-check
 ******************************************************************************/
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == SINC_IP_ENABLE_USER_MODE_SUPPORT)
        #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running SINC in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined
    #endif /* (STD_ON == SINC_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT*/

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/
/* Checks if Reg & Mask != 0 and returns Res, otherwise 0 */
#define SINC_IP_CHECK_MASK(Reg, Mask, Res)              ((((Reg) & (Mask)) != 0u) ? (Res) : (0u))

#define SINC_IP_CCFR_PFSFT_DIRECTION_SHIFT              (4U) /* Bit 4 of CCFR[PFSFT] specifies the shift direction */

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
#define SINC_IP_DMA_CHANNEL_CONFIG_LIST_SIZE  (12U)
#define SINC_IP_DMA_GET_COMPLEMENT_OF_2(x)      ((uint32)(~((uint32)(x)) + 1U))
#endif /* (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON) */

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define SINC_START_SEC_CONST_UNSPECIFIED
#include "Sinc_MemMap.h"

/* Table of base addresses for SINC instances. */
static SINC_Type * const Sinc_Ip_apxSincBase[SINC_INSTANCE_COUNT] = IP_SINC_BASE_PTRS;

#define SINC_STOP_SEC_CONST_UNSPECIFIED
#include "Sinc_MemMap.h"

#define SINC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Sinc_MemMap.h"

/* Global state structure */
static Sinc_Ip_StateStructType Sinc_Ip_axSincState[SINC_INSTANCE_COUNT];

#define SINC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Sinc_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
static inline uint32 Sinc_GetNIEMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint32 Sinc_GetEIEMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint32 Sinc_GetFIFOIEMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint32 Sinc_GetNISMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint32 Sinc_GetEISMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint32 Sinc_GetFIFOISMaskFromFlags(const uint8 Channel, const uint16 Mask);
static inline uint16 Sinc_GetFlagsFromSR(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromNIS(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromEIS(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromFIFOIS(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromNIE(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromEIE(const uint32 Reg, const uint8 Channel);
static inline uint16 Sinc_GetFlagsFromFIFOIE(const uint32 Reg, const uint8 Channel);
#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
static void Sinc_DmaConfig(const uint8 Instance, const uint8 Channel, const Sinc_Ip_ChannelConfigType * const ChannelConfig);
#endif
static inline uint8 Sinc_GetSatFlagsFromFIFOIS(const uint32 Reg, const uint8 Channel);
static inline uint8 Sinc_GetSatFlagsFromCSR(const uint32 Reg);

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
static inline uint32 Sinc_GetNIEMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for NIE */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_ZERO_CROSS, (uint32)SINC_NIE_ZCDIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_DATA_OUTPUT_READY, (uint32)SINC_NIE_CHFIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_CONVERSION_COMPLETE, (uint32)SINC_NIE_COCIE0_MASK << Channel);

    return ReturnValue;
}

static inline uint32 Sinc_GetEIEMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for EIE */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_HIGH_LIMIT, (uint32)SINC_EIE_HLMTIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_LOW_LIMIT, (uint32)SINC_EIE_LLMTIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_WINDOW_LIMIT, (uint32)SINC_EIE_WLMTIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_SHORT_CIRCUIT, (uint32)SINC_EIE_SCDIE0_MASK << Channel);

    return ReturnValue;
}

static inline uint32 Sinc_GetFIFOIEMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for FIFOIE */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_SATURATION_EVENT, (uint32)SINC_FIFOIE_SATIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_CLOCK_ABSCENCE, (uint32)SINC_FIFOIE_CADIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_FIFO_OVERFLOW, (uint32)SINC_FIFOIE_FOVFIE0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_NOTIF_FIFO_UNDERFLOW, (uint32)SINC_FIFOIE_FUNFIE0_MASK << Channel);

    return ReturnValue;
}

static inline uint32 Sinc_GetNISMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for NIS */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_ZERO_CROSS, (uint32)SINC_NIS_ZCD0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_DATA_OUTPUT_READY, (uint32)SINC_NIS_CHF0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_CONVERSION_COMPLETE, (uint32)SINC_NIS_COC0_MASK << Channel);

    return ReturnValue;
}

static inline uint32 Sinc_GetEISMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for EIS */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_HIGH_LIMIT, (uint32)SINC_EIS_HLMT0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_LOW_LIMIT, (uint32)SINC_EIS_LLMT0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_WINDOW_LIMIT, (uint32)SINC_EIS_WLMT0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_SHORT_CIRCUIT, (uint32)SINC_EIS_SCD0_MASK << Channel);

    return ReturnValue;
}

static inline uint32 Sinc_GetFIFOISMaskFromFlags(const uint8 Channel, const uint16 Mask)
{
    uint32 ReturnValue = 0u;

    /* Get mask for FIFOIS */
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_SATURATION_EVENT, (uint32)SINC_FIFOIS_SAT0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_CLOCK_ABSCENCE, (uint32)SINC_FIFOIS_CAD0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_FIFO_OVERFLOW, (uint32)SINC_FIFOIS_FOVF0_MASK << Channel);
    ReturnValue |= (uint32) SINC_IP_CHECK_MASK(Mask, SINC_IP_STATUS_FIFO_UNDERFLOW, (uint32)SINC_FIFOIS_FUNF0_MASK << Channel);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromSR(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from SR register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_SR_CIP0_MASK << Channel, SINC_IP_STATUS_CONVERSION_IN_PROGRESS);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_SR_CHRDY0_MASK << Channel, SINC_IP_STATUS_CHANNEL_READY);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_SR_FIFOEMPTY0_MASK << Channel, SINC_IP_STATUS_FIFO_EMPTY);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromNIS(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from NIS register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIS_ZCD0_MASK << Channel, SINC_IP_STATUS_ZERO_CROSS);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIS_CHF0_MASK << Channel, SINC_IP_STATUS_DATA_OUTPUT_READY);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIS_COC0_MASK << Channel, SINC_IP_STATUS_CONVERSION_COMPLETE);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromEIS(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from EIS register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIS_SCD0_MASK << Channel, SINC_IP_STATUS_SHORT_CIRCUIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIS_WLMT0_MASK << Channel, SINC_IP_STATUS_WINDOW_LIMIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIS_LLMT0_MASK << Channel, SINC_IP_STATUS_LOW_LIMIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIS_HLMT0_MASK << Channel, SINC_IP_STATUS_HIGH_LIMIT);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromFIFOIS(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from FIFOIS register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIS_FUNF0_MASK << Channel, SINC_IP_STATUS_FIFO_UNDERFLOW);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIS_FOVF0_MASK << Channel, SINC_IP_STATUS_FIFO_OVERFLOW);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIS_CAD0_MASK << Channel, SINC_IP_STATUS_CLOCK_ABSCENCE);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIS_SAT0_MASK << Channel, SINC_IP_STATUS_SATURATION_EVENT);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromNIE(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from NIE register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIE_ZCDIE0_MASK << Channel, SINC_IP_NOTIF_ZERO_CROSS);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIE_CHFIE0_MASK << Channel, SINC_IP_NOTIF_DATA_OUTPUT_READY);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_NIE_COCIE0_MASK << Channel, SINC_IP_NOTIF_CONVERSION_COMPLETE);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromEIE(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from EIE register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIE_SCDIE0_MASK << Channel, SINC_IP_NOTIF_SHORT_CIRCUIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIE_WLMTIE0_MASK << Channel, SINC_IP_NOTIF_WINDOW_LIMIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIE_LLMTIE0_MASK << Channel, SINC_IP_NOTIF_LOW_LIMIT);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_EIE_HLMTIE0_MASK << Channel, SINC_IP_NOTIF_HIGH_LIMIT);

    return ReturnValue;
}

static inline uint16 Sinc_GetFlagsFromFIFOIE(const uint32 Reg, const uint8 Channel)
{
    uint16 ReturnValue = 0u;

    /* Get flags from FIFOIE register */
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIE_FUNFIE0_MASK << Channel, SINC_IP_NOTIF_FIFO_UNDERFLOW);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIE_FOVFIE0_MASK << Channel, SINC_IP_NOTIF_FIFO_OVERFLOW);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIE_CADIE0_MASK << Channel, SINC_IP_NOTIF_CLOCK_ABSCENCE);
    ReturnValue |= (uint16) SINC_IP_CHECK_MASK(Reg, (uint32)SINC_FIFOIE_SATIE0_MASK << Channel, SINC_IP_NOTIF_SATURATION_EVENT);

    return ReturnValue;
}

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
static void Sinc_DmaConfig(const uint8 Instance, const uint8 Channel, const Sinc_Ip_ChannelConfigType * const ChannelConfig)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    Dma_Ip_ReturnType eDmaReturnStatus;

    Dma_Ip_LogicChannelTransferListType DmaTransferList[SINC_IP_DMA_CHANNEL_CONFIG_LIST_SIZE] = 
    {
        /* [0 - 2 ]Source configuration parameters  */
        {DMA_IP_CH_SET_SOURCE_ADDRESS,                              (uint32)&(SincBasePtr->CHANNEL[Channel].CRDATA)},
        {DMA_IP_CH_SET_SOURCE_SIGNED_OFFSET,                        0U},
        {DMA_IP_CH_SET_SOURCE_TRANSFER_SIZE,                        DMA_IP_TRANSFER_SIZE_4_BYTE},

        /* [3 - 5]Destination configuration parameters */
        {DMA_IP_CH_SET_DESTINATION_ADDRESS,                         (uint32)ChannelConfig->UserFifoBuffer},
        {DMA_IP_CH_SET_DESTINATION_SIGNED_OFFSET,                   4U},
        {DMA_IP_CH_SET_DESTINATION_TRANSFER_SIZE,                   DMA_IP_TRANSFER_SIZE_4_BYTE},

         /* [6 - 7]Adjustment added to source address parameter */
        {DMA_IP_CH_SET_SOURCE_SIGNED_LAST_ADDR_ADJ,                 0U},
        {DMA_IP_CH_SET_DESTINATION_SIGNED_LAST_ADDR_ADJ,            SINC_IP_DMA_GET_COMPLEMENT_OF_2(4U * ChannelConfig->NumberSamples)},

        /* [8 - 10]Minor/Major Loop parameters */
        {DMA_IP_CH_SET_MINORLOOP_SIZE,                              4U * (ChannelConfig->FifoWatermark +1U)},
        {DMA_IP_CH_SET_MAJORLOOP_COUNT,                             ChannelConfig->NumberSamples / (ChannelConfig->FifoWatermark + 1U)},
        {DMA_IP_CH_SET_CONTROL_DIS_AUTO_REQUEST,                    1U},

        /* [11]Enable major interrupt parammeter */
        {DMA_IP_CH_SET_CONTROL_EN_MAJOR_INTERRUPT,                  1U},
    };

    /* Configure DMA channel */
    eDmaReturnStatus = Dma_Ip_SetLogicChannelTransferList(ChannelConfig->DmaFIFOChannel, DmaTransferList, SINC_IP_DMA_CHANNEL_CONFIG_LIST_SIZE);
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(DMA_IP_STATUS_SUCCESS == eDmaReturnStatus);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    /* Start DMA channel */
    eDmaReturnStatus = Dma_Ip_SetLogicChannelCommand(ChannelConfig->DmaFIFOChannel, DMA_IP_CH_SET_HARDWARE_REQUEST);
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(DMA_IP_STATUS_SUCCESS == eDmaReturnStatus);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    (void)eDmaReturnStatus;
}
#endif /* (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON) */

static inline uint8 Sinc_GetSatFlagsFromFIFOIS(const uint32 Reg, const uint8 Channel)
{
    uint8 ReturnValue = 0u;

    ReturnValue |= (uint8) SINC_IP_CHECK_MASK(Reg, SINC_FIFOIS_SAT0_MASK << Channel, SINC_IP_SATURATION_PF_CHANNEL);

    return ReturnValue;
}

static inline uint8 Sinc_GetSatFlagsFromCSR(const uint32 Reg)
{
    uint8 ReturnValue = 0u;

    /* Check mask and get flags from CSR register */
    ReturnValue |= (uint8) SINC_IP_CHECK_MASK(Reg, SINC_CSR_BIASSAT_MASK, SINC_IP_SATURATION_BIAS);
    ReturnValue |= (uint8) SINC_IP_CHECK_MASK(Reg, SINC_CSR_SFTSAT_MASK, SINC_IP_SATURATION_SFT);
    ReturnValue |= (uint8) SINC_IP_CHECK_MASK(Reg, SINC_CSR_HPFSAT_MASK, SINC_IP_SATURATION_HPF);
    ReturnValue |= (uint8) SINC_IP_CHECK_MASK(Reg, SINC_CSR_PFSAT_MASK, SINC_IP_SATURATION_CIC);

    return ReturnValue;
}

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_Init
* Description   : This function initializes the SINC module by configuring all
*                 available features.
*
* @implements     Sinc_Ip_Init_Activity
* END**************************************************************************/
void Sinc_Ip_Init(const uint8 Instance,
                  const Sinc_Ip_ConfigType * const Config)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Config != NULL_PTR);
    /* At least one channel should be configured. */
    DevAssert(Config->ChannelConfigsNum > 0u);
    DevAssert(Config->ChannelConfigs != NULL_PTR);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint8 Index;
    uint32 TempReg = 0u;

    /* Configure MCR register */
    TempReg |= SINC_MCR_MCLK0DIS(Config->ModulatorClockOutputDisable[0u] ? 1UL : 0UL);
    TempReg |= SINC_MCR_MCLK1DIS(Config->ModulatorClockOutputDisable[1u] ? 1UL : 0UL);
    TempReg |= SINC_MCR_MCLK2DIS(Config->ModulatorClockOutputDisable[2u] ? 1UL : 0UL);
    TempReg |= SINC_MCR_MCLK2DIS(Config->Prescale);
    TempReg |= SINC_MCR_MCLKDIV(Config->ModulatorClockDivider);
    SincBasePtr->MCR = TempReg;

    for (Index = 0u; Index < Config->ChannelConfigsNum; Index++)
    {
        const Sinc_Ip_ChannelConfigType * const ChannelConfig = &(Config->ChannelConfigs[Index]);

        /* Configure CnDR */
        TempReg = 0u;
        TempReg |= SINC_CDR_PFCM(ChannelConfig->ConversionMode);
        TempReg |= SINC_CDR_PFORD(ChannelConfig->PrimaryFilterOrder);
        TempReg |= SINC_CDR_PFOSR(ChannelConfig->OSR);
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CDR = TempReg;

        /* Configure CnCFR */
        TempReg = 0u;
        TempReg |= SINC_CCFR_ZCOP(ChannelConfig->ZeroCrossOption);
        TempReg |= SINC_CCFR_ITLVL(ChannelConfig->InputTriggerType);
        TempReg |= SINC_CCFR_IBSEL(ChannelConfig->InputBitSelect);
        TempReg |= SINC_CCFR_ICESEL(ChannelConfig->InputClockEdgeSelect);
        TempReg |= SINC_CCFR_ICSEL(ChannelConfig->InputClockSelect);
        TempReg |= SINC_CCFR_IBFMT(ChannelConfig->InputBitFormat);
        TempReg |= SINC_CCFR_FIFOWMK(ChannelConfig->FifoWatermark);
        TempReg |= SINC_CCFR_RDFMT(ChannelConfig->ResultDataFormat);
        /* Bit 0-3 of this register field represent the number of bits to be
         * shifter and is stored in BitsToBeShifted, but the bit 4
         * the direction of the shift and is stored in ShiftDirection.
         */
        TempReg |= SINC_CCFR_PFSFT(((uint32)ChannelConfig->BitsToBeShifted & (uint32)0xFu) | (((uint32)ChannelConfig->ShiftDirection & (uint32)0x1u) << SINC_IP_CCFR_PFSFT_DIRECTION_SHIFT));
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CCFR = TempReg;

        /* Configure CnPROT */
        TempReg = 0u;
#if (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON)
        TempReg |= SINC_CPROT_HLMTBK(ChannelConfig->HighLimitBreakEnable ? 1UL : 0UL);
        TempReg |= SINC_CPROT_LLMTBK(ChannelConfig->LowLimitBreakEnable ? 1UL : 0UL);
        TempReg |= SINC_CPROT_WLMTBK(ChannelConfig->WindowLimitBreakEnable ? 1UL : 0UL);
        TempReg |= SINC_CPROT_SCDBK(ChannelConfig->SCDBreakEnable ? 1UL : 0UL);
        TempReg |= SINC_CPROT_CADBK(ChannelConfig->CADBreakEnable ? 1UL : 0UL);
#endif /* (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON) */
        TempReg |= SINC_CPROT_CADLMT(ChannelConfig->CADLimitThreshold);
        TempReg |= SINC_CPROT_LMTOP(ChannelConfig->LimitDetectionOption);
        TempReg |= SINC_CPROT_SCDOP(ChannelConfig->SCDOption);
        TempReg |= SINC_CPROT_SCDCM(ChannelConfig->SCDConversionMode);
        TempReg |= SINC_CPROT_SCDLMT(ChannelConfig->SCDThreshold);
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CPROT = TempReg;

        /* Set CnBIAS.
         * Bit 23 of this register field is the sign bit and it is stored in 
         * BiasSign while the 0-22 bits are stored in BiasValue.
         */
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CBIAS = SINC_CBIAS_BIAS((ChannelConfig->BiasValue & 0x7FFFFFu) | (((uint32)ChannelConfig->BiasSign & 0x1u) << 22u));
        /* Set low and high limits registers */
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CLOLMT = SINC_CLOLMT_LOLMT(ChannelConfig->LowLimitThreshold);
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CHILMT = SINC_CHILMT_HILMT(ChannelConfig->HighLimitThreshold);

        /* Configure CnACFR */
        TempReg = 0u;
#if (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON)
        TempReg |= SINC_CACFR_PTMUX(ChannelConfig->PulseTrigMuxSelect);
#endif /* (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON) */
        TempReg |= SINC_CACFR_IBDLY(ChannelConfig->InputDelay);
        TempReg |= SINC_CACFR_HPFA(ChannelConfig->HPFDCRemoverAlphaCoefficient);
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CACFR = TempReg;

        /* Configure CnCR */
        TempReg = 0u;
        TempReg |= SINC_CCR_DMAEN(ChannelConfig->DMAEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_PFEN(ChannelConfig->PFEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_FIFOEN(ChannelConfig->FIFOEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_LMTEN(ChannelConfig->LimitEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_ZCDEN(ChannelConfig->ZCDEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_CADEN(ChannelConfig->CADEnable ? 1UL : 0UL);
        TempReg |= SINC_CCR_SCDEN(ChannelConfig->SCDEnable ? 1UL : 0UL);
        SincBasePtr->CHANNEL[ChannelConfig->ChannelIndex].CCR = TempReg;

        /* Save the channel's notification and FIFO enablement status. */
        Sinc_Ip_axSincState[Instance].ChannelNotifications[ChannelConfig->ChannelIndex] = ChannelConfig->ChannelNotification;

        /* Save the channel's input trigger select. */
        Sinc_Ip_axSincState[Instance].ChannelTriggerInput[ChannelConfig->ChannelIndex] = ChannelConfig->InputTriggerSelect;

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
        Sinc_Ip_axSincState[Instance].DmaFifoChannel[ChannelConfig->ChannelIndex] = ChannelConfig->DmaFIFOChannel;

        /* Save the Dma channel's notification. */
        Sinc_Ip_axSincState[Instance].DmaChannelNotifications[ChannelConfig->ChannelIndex] = ChannelConfig->DmaChannelNotification;

        /* Config the DMA for Sinc Channel */
        if (TRUE == ChannelConfig->DMAEnable)
        {
            Sinc_DmaConfig(Instance, ChannelConfig->ChannelIndex, ChannelConfig);
        }
#endif
    }

    /* Disable all interrupt */
    SincBasePtr->NIE = 0U;
    SincBasePtr->EIE = 0U;
    SincBasePtr->FIFOIE = 0U;

    /* Enable module */
    SincBasePtr->MCR |= SINC_MCR_MEN(1u);

    Sinc_Ip_axSincState[Instance].InitStatus = TRUE;
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_Deinit
* Description   : This function resets the SINC internal registers to default 
*                 values.
*
* @implements     Sinc_Ip_Deinit_Activity
* END**************************************************************************/
void Sinc_Ip_Deinit(const uint8 Instance)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */
    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint8 Index;

    /* Disable module to stop all its current activity. */
    SincBasePtr->MCR &= ~SINC_MCR_MEN(1u);

    /* Reset Module */
    SincBasePtr->MCR |= SINC_MCR_RST(1u);

    for (Index = 0u; Index < SINC_CHANNEL_COUNT; Index++)
    {
        /* Configure CnCR to default value */
        SincBasePtr->CHANNEL[Index].CCR = SINC_IP_RESET_VALUE_CCR_REGISTER;

        /* Configure CnDR to default value */
        SincBasePtr->CHANNEL[Index].CDR = SINC_IP_RESET_VALUE_CDR_REGISTER;

        /* Configure CnCFR to default value */
        SincBasePtr->CHANNEL[Index].CCFR = SINC_IP_RESET_VALUE_CCFR_REGISTER;

        /* Configure CnPROT to default value */
        SincBasePtr->CHANNEL[Index].CPROT = SINC_IP_RESET_VALUE_CPROT_REGISTER;

        /* Configure CnBIAS to default value */
        SincBasePtr->CHANNEL[Index].CBIAS = SINC_IP_RESET_VALUE_CBIAS_REGISTER;

        /* Configure CnLOLMT to default value */
        SincBasePtr->CHANNEL[Index].CLOLMT = SINC_IP_RESET_VALUE_CLOLMT_REGISTER;

        /* Configure CnHILMT to default value */
        SincBasePtr->CHANNEL[Index].CHILMT = SINC_IP_RESET_VALUE_CHILMT_REGISTER;

        /* Configure CnACFR to default value */
        SincBasePtr->CHANNEL[Index].CACFR = SINC_IP_RESET_VALUE_CACFR_REGISTER;

        /* Clear channel's notification */
        Sinc_Ip_axSincState[Instance].ChannelNotifications[Index] = NULL_PTR;
    }

    /* Disable interrupt requests/flags. */
    SincBasePtr->NIE = 0U;
    SincBasePtr->EIE = 0U;
    SincBasePtr->FIFOIE = 0U;

    /* Reset MCR register */
    SincBasePtr->MCR = SINC_IP_RESET_VALUE_MCR_REGISTER;

    Sinc_Ip_axSincState[Instance].InitStatus = FALSE;
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_EnableChannel
* Description   : This function enables the selected SINC channel.
*
* @implements     Sinc_Ip_EnableChannel_Activity
* END**************************************************************************/
Sinc_Ip_StatusType Sinc_Ip_EnableChannel(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint32 TempReg = 0u;
    Sinc_Ip_StatusType Status = SINC_IP_STATUS_SUCCESS;
    uint32 TimeoutTicks = OsIf_MicrosToTicks(SINC_IP_TIMEOUT_VAL, SINC_IP_TIMEOUT_TYPE);
    uint32 CurrentTicks = OsIf_GetCounter(SINC_IP_TIMEOUT_TYPE);
    uint32 ElapsedTicks = 0u;

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_01();
    /* Set Input Trigger Select */
    TempReg = SincBasePtr->CHANNEL[Channel].CCFR & (~SINC_CCFR_ITSEL_MASK);
    SincBasePtr->CHANNEL[Channel].CCFR = TempReg | SINC_CCFR_ITSEL(Sinc_Ip_axSincState[Instance].ChannelTriggerInput[Channel]);
    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_01();

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_00();
    SincBasePtr->CHANNEL[Channel].CCR |= SINC_CCR_CHEN_MASK;
    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_00();

    /* Waiting for channel ready */
    while (((SincBasePtr->SR & ((uint32)SINC_SR_CHRDY0_MASK << Channel)) == 0U) && (ElapsedTicks < TimeoutTicks))
    {
        ElapsedTicks += OsIf_GetElapsed(&CurrentTicks, SINC_IP_TIMEOUT_TYPE);
    }

    if (ElapsedTicks >= TimeoutTicks)
    {
        Status = SINC_IP_STATUS_TIMEOUT;
    }

    return Status;
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_DisableChannel
* Description   : This function disables the selected SINC channel.
*
* @implements     Sinc_Ip_DisableChannel_Activity
* END**************************************************************************/
void Sinc_Ip_DisableChannel(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_02();
    SincBasePtr->CHANNEL[Channel].CCR &= ~SINC_CCR_CHEN_MASK;
    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_02();

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_03();
    /* Reset Input Trigger Select */
    SincBasePtr->CHANNEL[Channel].CCFR &= ~SINC_CCFR_ITSEL_MASK;
    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_03();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_SetGlobalEnable
* Description   : This function sets the global enable of the SINC module.
*
* @implements     Sinc_Ip_SetGlobalEnable_Activity
* END**************************************************************************/
void Sinc_Ip_SetGlobalEnable(const uint8 Instance, const boolean Enable)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint32 GlobalEnableMask;

    if (Enable)
    {
        GlobalEnableMask = SINC_MCR_MEN(1u);
    }
    else
    {
        GlobalEnableMask = SINC_MCR_MEN(0u);
    }

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_04();

    SincBasePtr->MCR = (SincBasePtr->MCR & (~SINC_MCR_MEN_MASK)) | GlobalEnableMask;

    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_04();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_SoftwareTrigger
* Description   : This function triggers a software conversion on the selected
*                 SINC channel.
*
* @implements     Sinc_Ip_SoftwareTrigger_Activity
* END**************************************************************************/
void Sinc_Ip_SoftwareTrigger(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_05();

    SincBasePtr->MCR |= (SINC_MCR_STRIG0(1u) << Channel);

    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_05();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_StopSoftwareConversion
* Description   : This function stops an ongoing continuous conversion that was
*                 triggered by software on the selected SINC channel.
*
* @implements     Sinc_Ip_StopSoftwareConversion_Activity
* END**************************************************************************/
void Sinc_Ip_StopSoftwareConversion(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    uint32 ChannelControlRegValue;
    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_06();

    ChannelControlRegValue = SincBasePtr->CHANNEL[Channel].CCR;

    /* Abort the current conversion along with its sub functions (PF, CAD, and SCD). */
    SincBasePtr->CHANNEL[Channel].CCR = ChannelControlRegValue & (~SINC_CCR_CHEN_MASK);
    /* Enable the Channel. */
    SincBasePtr->CHANNEL[Channel].CCR = ChannelControlRegValue | SINC_CCR_CHEN_MASK;

    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_06();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_GetFifoData
* Description   : This function retrieves one or more conversion results that
*                 are stored in the FIFO of for the selected SINC channel and
*                 places them in the given output buffer. The actual number of
*                 results put in the buffer is returned.
*
* @implements     Sinc_Ip_GetFifoData_Activity
* END**************************************************************************/
uint8 Sinc_Ip_GetFifoData(const uint8 Instance, const uint8 Channel,
                          const uint8 ResultLength, uint32 * const Data)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
    DevAssert(Data != NULL_PTR);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    const SINC_Type * const SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint8 Index = 0u;
    uint8 FetchedResults = 0u;

    /* Check if the FIFO is enabled for the selected channel. */
    if ((SincBasePtr->CHANNEL[Channel].CCR & SINC_CCR_FIFOEN_MASK) != 0u)
    {
        for (; Index < ResultLength; Index++)
        {
            /* Check if the FIFO is not empty before reading the result. */
            if (0u == (SincBasePtr->SR & (SINC_SR_FIFOEMPTY0_MASK << Channel)))
            {
                Data[Index] = (SincBasePtr->CHANNEL[Channel].CRDATA & SINC_CRDATA_RDATA_MASK) >> SINC_CRDATA_RDATA_SHIFT;
                FetchedResults++;
            }
            else
            {
                /* FIFO empty means there are no results to read. */
                break;
            }
        }
    }
    else
    {
        /* If the FIFO is disabled, then CSR[RDRS] is checked to confirm that data is available. */
        if (0u == (SincBasePtr->CHANNEL[Channel].CSR & SINC_CSR_RDRS_MASK))
        {
            Data[Index] = (SincBasePtr->CHANNEL[Channel].CRDATA & SINC_CRDATA_RDATA_MASK) >> SINC_CRDATA_RDATA_SHIFT;
            FetchedResults++;
        }
    }

    return FetchedResults;
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_EnableNotifications
* Description   : This function enables channel notifications for the selected
*                 SINC channel.
* NOTE: The mask parameter should be calculated using SINC_IP_NOTIF_... defines.
*
* @implements     Sinc_Ip_EnableNotifications_Activity
* END**************************************************************************/
void Sinc_Ip_EnableNotifications(const uint8 Instance, const uint8 Channel,
                                 const uint16 Flags)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint32 NieMaskValue;
    uint32 EieMaskValue;
    uint32 FifoieMaskValue;

    /* Get mark value from flags. */
    NieMaskValue    = Sinc_GetNIEMaskFromFlags(Channel, Flags);
    EieMaskValue    = Sinc_GetEIEMaskFromFlags(Channel, Flags);
    FifoieMaskValue = Sinc_GetFIFOIEMaskFromFlags(Channel, Flags);

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_07();

    /* Clears interrupt flags */
    Sinc_Ip_ClearStatusFlags(Instance, Channel, Flags);

    /* Configure NIE */
    SincBasePtr->NIE |= NieMaskValue;

    /* Configure EIE */
    SincBasePtr->EIE |= EieMaskValue;

    /* Configure FIFOIE */
    SincBasePtr->FIFOIE |= FifoieMaskValue;

    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_07();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_DisableNotifications
* Description   : This function disables channel notifications for the selected
*                 SINC channel.
* NOTE: The mask parameter should be calculated using SINC_IP_NOTIF_... defines.
*
* @implements     Sinc_Ip_DisableNotifications_Activity
* END**************************************************************************/
void Sinc_Ip_DisableNotifications(const uint8 Instance, const uint8 Channel,
                                  const uint16 Flags)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint32 NieMaskValue;
    uint32 EieMaskValue;
    uint32 FifoieMaskValue;

    /* Get mark value from flags. */
    NieMaskValue    = Sinc_GetNIEMaskFromFlags(Channel, Flags);
    EieMaskValue    = Sinc_GetEIEMaskFromFlags(Channel, Flags);
    FifoieMaskValue = Sinc_GetFIFOIEMaskFromFlags(Channel, Flags);

    /* Enter critical area */
    SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_08();

    SincBasePtr->NIE &= ~NieMaskValue;

    SincBasePtr->EIE &= ~EieMaskValue;

    SincBasePtr->FIFOIE &= ~FifoieMaskValue;

    /* Exit critical area */
    SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_08();
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_GetStatusFlags
* Description   : This function fetches the status flags for the selected SINC
*                 channel.
* NOTE: The return value will be composed from SINC_IP_STATUS_... defines.
*
* @implements     Sinc_Ip_GetStatusFlags_Activity
* END**************************************************************************/
uint16 Sinc_Ip_GetStatusFlags(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    const SINC_Type * const SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint16 ReturnValue;

    ReturnValue = Sinc_GetFlagsFromNIS(SincBasePtr->NIS, Channel);
    ReturnValue |= Sinc_GetFlagsFromEIS(SincBasePtr->EIS, Channel);
    ReturnValue |= Sinc_GetFlagsFromFIFOIS(SincBasePtr->FIFOIS, Channel);
    ReturnValue |= Sinc_GetFlagsFromSR(SincBasePtr->SR, Channel);

    return ReturnValue;
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_ClearStatusFlags
* Description   : This function clears the status flags for the selected SINC
*                 channel.
* NOTE: The return value will be composed from SINC_IP_STATUS_... defines.
*
* @implements    Sinc_Ip_ClearStatusFlags_Activity
* END**************************************************************************/
void Sinc_Ip_ClearStatusFlags(const uint8 Instance, const uint8 Channel,
                              const uint16 Flags)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];

    SincBasePtr->NIS    = (Sinc_GetNISMaskFromFlags(Channel, Flags));
    SincBasePtr->EIS    = (Sinc_GetEISMaskFromFlags(Channel, Flags));
    SincBasePtr->FIFOIS = (Sinc_GetFIFOISMaskFromFlags(Channel, Flags));
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_GetChannelSaturationStatus
* Description   : This function gets the status of the saturation flags for
*                 the selected SINC channel.
* NOTE: The return value will be composed from SINC_IP_SATURATION_... defines.
*
* @implements    Sinc_Ip_GetChannelSaturationStatus_Activity
* END**************************************************************************/
uint8 Sinc_Ip_GetChannelSaturationStatus(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    const SINC_Type * const SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint8 ReturnValue = 0u;

    ReturnValue |= (uint8) Sinc_GetSatFlagsFromFIFOIS(SincBasePtr->FIFOIS, Channel);
    ReturnValue |= (uint8) Sinc_GetSatFlagsFromCSR(SincBasePtr->CHANNEL[Channel].CSR);

    return ReturnValue;
}

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_FifoDmaHandler
* Description   : Handles DMA interrupts
* END**************************************************************************/
void Sinc_Ip_FifoDmaHandler(const uint32 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */

    if (Sinc_Ip_axSincState[Instance].DmaChannelNotifications[Channel] != NULL_PTR)
    {
        /* Call DMA user callback when DMA has finished transferring data. */
        Sinc_Ip_axSincState[Instance].DmaChannelNotifications[Channel]();
    }

    /* DMA Hardware Request was disabled after the transfer completed, to avoid overwriting any new results before this gets processed. Re-enable DMA here. */
    Dma_Ip_SetLogicChannelCommand(Sinc_Ip_axSincState[Instance].DmaFifoChannel[Channel], DMA_IP_CH_SET_HARDWARE_REQUEST);
}
#endif /* SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON */

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_SetCICFilter
* Description   : Write CMPDATA for Parallel, Serial and Manchester modes.
*
* @implements    Sinc_Ip_SetCICFilter_Activity
* END**************************************************************************/
void Sinc_Ip_SetCICFilter(const uint8 Instance, const uint8 Channel, uint32 Data)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */
    SINC_Type * SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint8 BitFormat;

    BitFormat = (uint8)((SincBasePtr->CHANNEL[Channel].CCFR & SINC_CCFR_IBFMT_MASK) >> SINC_CCFR_IBFMT_SHIFT);
    if (((uint8)SINC_IP_INPUT_BIT_FORMAT_INTERNAL_PARALLEL == BitFormat) || ((uint8)SINC_IP_INPUT_BIT_FORMAT_INTERNAL_SERIAL == BitFormat))
    {
        if ((SincBasePtr->CHANNEL[Channel].CSR & SINC_CSR_PSRDY_MASK) != 0U)
        {
            /* Set CnMPDATA */
            SincBasePtr->CHANNEL[Channel].CMPDATA = SINC_CMPDATA_MPDATA(Data);
        }
    }
    else if ((uint8)SINC_IP_INPUT_BIT_FORMAT_EXTERNAL_MANCHESTER == BitFormat)
    {
        /* Set CnMPDATA */
        SincBasePtr->CHANNEL[Channel].CMPDATA = SINC_CMPDATA_MPDATA(Data);
    }
    else
    {
        /* Empty */
    }
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_Ip_IRQHandler
* Description   : Handles SINC interrupts
* @implements     Sinc_Ip_IRQHandler_Activity
* END**************************************************************************/
void Sinc_Ip_IRQHandler(const uint8 Instance, const uint8 Channel)
{
#if (SINC_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(Instance < SINC_INSTANCE_COUNT);
    DevAssert(Channel < SINC_CHANNEL_COUNT);
#endif /* (SINC_IP_DEV_ERROR_DETECT == STD_ON) */
    const SINC_Type * const SincBasePtr = Sinc_Ip_apxSincBase[Instance];
    uint16 Flags, EnableFlags;

    /* CPR_RTD_00011 */
    if (Sinc_Ip_axSincState[Instance].InitStatus && \
        (Sinc_Ip_axSincState[Instance].ChannelNotifications[Channel] != NULL_PTR))
    {
        EnableFlags = Sinc_GetFlagsFromNIE(SincBasePtr->NIE, Channel);
        EnableFlags |= Sinc_GetFlagsFromEIE(SincBasePtr->EIE, Channel);
        EnableFlags |= Sinc_GetFlagsFromFIFOIE(SincBasePtr->FIFOIE, Channel);

        /* Enter critical area */
        SchM_Enter_Sinc_SINC_EXCLUSIVE_AREA_09();
        Flags = Sinc_GetFlagsFromNIS(SincBasePtr->NIS, Channel);
        Flags |= Sinc_GetFlagsFromEIS(SincBasePtr->EIS, Channel);
        Flags |= Sinc_GetFlagsFromFIFOIS(SincBasePtr->FIFOIS, Channel);

        /* CPR_RTD_00664 */
        if ((EnableFlags & Flags) != 0u)
        {
            /* A non spurious interrupt occured. */
            /* Clear flags */
            Sinc_Ip_ClearStatusFlags(Instance, Channel, Flags);
            /* Exit critical area */
            SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_09();
#if (SINC_IP_HLD_MODE == STD_ON)
            Sinc_Ip_axSincState[Instance].ChannelNotifications[Channel](Channel, Flags);
#else
            Sinc_Ip_axSincState[Instance].ChannelNotifications[Channel](Flags);
#endif /* SINC_IP_HLD_MODE == STD_ON */
        }
        else
        {
            /* Exit critical area */
            SchM_Exit_Sinc_SINC_EXCLUSIVE_AREA_09();
        }
    }
    else
    {
        /* Clear all interrupt flags. */
        Sinc_Ip_ClearStatusFlags(Instance, Channel, SINC_IP_STATUS_ALL);
    }
}

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

