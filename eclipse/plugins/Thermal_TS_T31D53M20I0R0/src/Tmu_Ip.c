/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : TMU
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
*   @addtogroup tmu_ip Tmu IPL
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
#include "Tmu_Ip.h"
#include "Tmu_Ip_TrustedFunctions.h"
#include "Tmu_Ip_Irq.h"

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    #include "SchM_Thermal.h"
#else
#if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
    #include "Ocotp_Ip.h"
#endif
#endif

#if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
    #include "Reg_eSys.h"
    #include "RegLockMacros.h"
    #include "OsIf_Internal.h"
#endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define TMU_IP_VENDOR_ID_C                      43
#define TMU_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define TMU_IP_AR_RELEASE_MINOR_VERSION_C       7
#define TMU_IP_AR_RELEASE_REVISION_VERSION_C    0
#define TMU_IP_SW_MAJOR_VERSION_C               2
#define TMU_IP_SW_MINOR_VERSION_C               0
#define TMU_IP_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
#define TMU_GET_COMPLEMENT_OF_2(x)              ((uint16)(~((uint16)(x)) + 1U))
#define TMU_TEMP_SIGN_MASK                      ((uint16)(0x8000U))
#define TMU_TEMP_CONVERT_RATIO_THEORY           ((uint16)(64U))                                  /* The division to interpret the TEMP value coming from a register (regarding RM) */
#define TMU_TEMP_CONVERT_RATIO                  ((uint16)(TMU_TEMP_CONVERT_RATIO_THEORY / 2U))   /* Preserve the LSB of the final result in Q9.1 format (improve 0.5K accuracy) */
#define TMU_TEMP_FRACTIONAL_ROUND_UP            ((uint16)(TMU_TEMP_CONVERT_RATIO_THEORY / 4U))   /* The added value for rounding up (further improve 0.25K accuracy) */
#define TMU_TEMP_KELVIN_BASE                    ((uint16)(273U << 1U))                            /* Zero Celsius degree in Q9.1 format */
#endif

#if defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
    #define DEV_ASSERT(x) DevAssert(x)
#else
    #define DEV_ASSERT(x) ((void)0)
#endif /* defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON) */

#if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
    #define TMU_IP_DAC_TRIM_TWO_COMPLEMENT_2_DECIMAL(x)    ((uint16)((~((x) - 1U)) & TMU_IP_CFG_DAC_TRIM_DATA_MASK))
#endif

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Tmu_Ip.c file and Tmu_Ip.h file are of the same vendor */
#if (TMU_IP_VENDOR_ID_C != TMU_IP_VENDOR_ID)
    #error "Tmu_Ip.c and Tmu_Ip.h have different vendor ids"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip.h file are of the same Autosar version */
#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != TMU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_C != TMU_IP_AR_RELEASE_MINOR_VERSION) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_C != TMU_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip.c and Tmu_Ip.h are different"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip.h file are of the same Software version */
#if ((TMU_IP_SW_MAJOR_VERSION_C != TMU_IP_SW_MAJOR_VERSION) || \
     (TMU_IP_SW_MINOR_VERSION_C != TMU_IP_SW_MINOR_VERSION) || \
     (TMU_IP_SW_PATCH_VERSION_C != TMU_IP_SW_PATCH_VERSION) \
    )
  #error "Software Version Numbers of Tmu_Ip.c and Tmu_Ip.h are different"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_Irq.h file are of the same vendor */
#if (TMU_IP_VENDOR_ID_C != TMU_IP_VENDOR_ID_IRQ)
    #error "Tmu_Ip.c and Tmu_Ip_Irq.h have different vendor ids"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_Irq.h file are of the same Autosar version */
#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != TMU_IP_AR_RELEASE_MAJOR_VERSION_IRQ) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_C != TMU_IP_AR_RELEASE_MINOR_VERSION_IRQ) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_C != TMU_IP_AR_RELEASE_REVISION_VERSION_IRQ) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip.c and Tmu_Ip_Irq.h are different"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_Irq.h file are of the same Software version */
#if ((TMU_IP_SW_MAJOR_VERSION_C != TMU_IP_SW_MAJOR_VERSION_IRQ) || \
     (TMU_IP_SW_MINOR_VERSION_C != TMU_IP_SW_MINOR_VERSION_IRQ) || \
     (TMU_IP_SW_PATCH_VERSION_C != TMU_IP_SW_PATCH_VERSION_IRQ) \
    )
  #error "Software Version Numbers of Tmu_Ip.c and Tmu_Ip_Irq.h are different"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_TrustedFunctions.h file are of the same vendor */
#if (TMU_IP_VENDOR_ID_C != TMU_IP_VENDOR_ID_TRUSTEDFUNCTIONS)
    #error "Tmu_Ip.c and Tmu_Ip_TrustedFunctions.h have different vendor ids"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_TrustedFunctions.h file are of the same Autosar version */
#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != TMU_IP_AR_RELEASE_MAJOR_VERSION_TRUSTEDFUNCTIONS) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_C != TMU_IP_AR_RELEASE_MINOR_VERSION_TRUSTEDFUNCTIONS) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_C != TMU_IP_AR_RELEASE_REVISION_VERSION_TRUSTEDFUNCTIONS) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip.c and Tmu_Ip_TrustedFunctions.h are different"
#endif

/* Check if Tmu_Ip.c file and Tmu_Ip_TrustedFunctions.h file are of the same Software version */
#if ((TMU_IP_SW_MAJOR_VERSION_C != TMU_IP_SW_MAJOR_VERSION_TRUSTEDFUNCTIONS) || \
     (TMU_IP_SW_MINOR_VERSION_C != TMU_IP_SW_MINOR_VERSION_TRUSTEDFUNCTIONS) || \
     (TMU_IP_SW_PATCH_VERSION_C != TMU_IP_SW_PATCH_VERSION_TRUSTEDFUNCTIONS) \
    )
  #error "Software Version Numbers of Tmu_Ip.c and Tmu_Ip_TrustedFunctions.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
        /* Check if Tmu_Ip.c file and SchM_Thermal.h file are of the same Autosar version */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_THERMAL_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_THERMAL_AR_RELEASE_MINOR_VERSION)    \
            )
            #error "AutoSar Version Numbers of Tmu_Ip.c and SchM_Thermal.h are different"
        #endif
    #else /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */
        #if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
        /* Check if Tmu_Ip.c file and Ocotp_Ip.h file are of the same Autosar version */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != OCOTP_IP_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != OCOTP_IP_AR_RELEASE_MINOR_VERSION)    \
            )
            #error "AutoSar Version Numbers of Tmu_Ip.c and Ocotp_Ip.h are different"
        #endif
        #endif
    #endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON */

    #if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
        /* Check if Tmu_Ip.c file and Reg_eSys.h file are of the same Autosar version */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != REG_ESYS_AR_RELEASE_MINOR_VERSION)    \
            )
            #error "AutoSar Version Numbers of Tmu_Ip.c and Reg_eSys.h are different"
        #endif

        /* Check if Tmu_Ip.c file and OsIf_Internal.h file are of the same Autosar version */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != OSIF_INTERNAL_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != OSIF_INTERNAL_AR_RELEASE_MINOR_VERSION)    \
            )
            #error "AutoSar Version Numbers of Tmu_Ip.c and OsIf_Internal.h are different"
        #endif

        /* Check if Tmu_Ip.c file and RegLockMacros.h file are of the same Autosar version */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
            #error "AUTOSAR Version Numbers of Tmu_Ip.c and RegLockMacros.h are different"
        #endif
    #endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */

    #if defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON)
        /* Checks against Devassert.h */
        #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
             (TMU_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION))
            #error "AUTOSAR Version Numbers of Tmu_Ip.c and RegLockMacros.h are different"
        #endif
    #endif /* defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON) */
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK  */

/*==================================================================================================
*                                       PRE-CHECK
==================================================================================================*/
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
        #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running THERMAL in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined
    #endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT*/
/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

#define THERMAL_START_SEC_CONST_UNSPECIFIED
#include "Thermal_MemMap.h"
/*! @brief  Table of base addresses for TMU instances. */
static TMU_Type * const Tmu_Ip_pBase[TMU_INSTANCE_COUNT] = IP_TMU_BASE_PTRS;
#define THERMAL_STOP_SEC_CONST_UNSPECIFIED
#include "Thermal_MemMap.h"

#define THERMAL_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Thermal_MemMap.h"
static Tmu_Ip_NotificationsType Tmu_Ip_aNotifications[TMU_INSTANCE_COUNT];

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
static hseSrvDescriptor_t* Tmu_Ip_aHseSrvDescriptor;
static Hse_Ip_ReqType* Tmu_Ip_aHseRequest;
#endif

#define THERMAL_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Thermal_MemMap.h"

#define THERMAL_START_SEC_VAR_CLEARED_BOOLEAN
#include "Thermal_MemMap.h"
static boolean Tmu_Ip_bInitialized[TMU_INSTANCE_COUNT];
#define THERMAL_STOP_SEC_VAR_CLEARED_BOOLEAN
#include "Thermal_MemMap.h"
/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define THERMAL_START_SEC_CODE
#include "Thermal_MemMap.h"
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
static inline void Tmu_CheckAndCallCriticalNotification(const uint32 Instance,
                                                        const uint32 InterruptDetectMask,
                                                        const uint32 InterruptEnableMask,
                                                        void (*pfCallback)(uint32 TmuSiteMask));



#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

static inline void Tmu_CheckAndCallAverageNotification(const uint32 Instance,
                                                       const uint32 InterruptDetectMask,
                                                       const uint32 InterruptEnableMask,
                                                       void (*pfCallback)(uint32 TmuSiteMask));

static inline void Tmu_CheckAndCallImmNotification(const uint32 Instance,
                                                   const uint32 InterruptDetectMask,
                                                   const uint32 InterruptEnableMask,
                                                   void (*pfCallback)(uint32 TmuSiteMask));
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
static inline void Tmu_CriticalNotification(const uint32 Instance);
#if (TMU_IP_HAS_CALIB_FEATURE == STD_ON)
static inline void TMU_SetSensorAndTempValue(TMU_Type * const Base,
                                             const uint32 Index,
                                             const uint16 SensorValue,
                                             const uint16 TempValue);
#if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
static Tmu_Ip_StatusType Tmu_AddOcotpTrimsValueToSensorValue(uint16 * const DefaultSensorValue);
#endif /* TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON */
#endif /* TMU_IP_HAS_CALIB_FEATURE == STD_ON */
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

static inline void Tmu_NonCriticalNotification(const uint32 Instance);

static inline Tmu_Ip_StatusType Tmu_MonitorTempThreshold(TMU_Type * const Base,
                                                         const Tmu_Ip_ThresholdConfigType * const ThrConfigPtr,
                                                         const uint8 MonitorEn);
#if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
static inline Tmu_Ip_StatusType Tmu_CheckSarReady(const TMU_Type * const Base);
#endif
#endif

#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
/**
 * @brief   This function shall convert the temperature to Kelvin in Q9.1 format.
 * @details This function shall convert TEMP value from register 16 bit to degrees Celsius before converting to degrees Kelvin.
 *
 * @param[in] TmuTempSigned The value has been read from register.
 *
 * @return uint16: Kelvin degree value in Q9.1 format.
 */
static uint16 Tmu_ConvertTemp2K(uint16 TmuTempSigned);
#endif /* TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON */

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
Tmu_Ip_StatusType TMU_HseConfigTmuReg(const hseTmuRegOp_t HseTmuOperator,
                                      const uint32 RegAddress,
                                      const uint32 RegValueOrMask);
#endif

static inline Tmu_Ip_StatusType TMU_SetTemperatureThresholdList(const uint32 Instance,
                                                                const Tmu_Ip_ConfigType * const ConfigPtr);

static inline Tmu_Ip_StatusType TMU_ConfigCorrespondingThresholdInterrupt(TMU_Type * const Base,
                                                                          const boolean IrqEn,
                                                                          const Tmu_Ip_ThresholdType ThrType);

static Tmu_Ip_StatusType TMU_ConfigThresholdInterrupt(TMU_Type * const Base,
                                                      const boolean IrqEnable,
                                                      const uint32 Mask);

static inline Tmu_Ip_StatusType TMU_ClearMonitoringIntervalExceededStatus(TMU_Type * const Base);
/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
/**
* @brief      Check which interrupt was triggered, clear it and call the associated callback
* @details    Check which interrupt was triggered, clear it and call the associated callback
*
* @param[in]  Instance              Tmu instance
* @param[in]  InterruptDetectMask   Interrupt detect mask of the notification
* @param[in]  InterruptEnableMask   Interrupt enable mask of the notification
* @param[in]  pfCallback            Pointer to the notification function
*
* @return     void
*/
static inline void Tmu_CheckAndCallCriticalNotification(const uint32 Instance,
                                                        const uint32 InterruptDetectMask,
                                                        const uint32 InterruptEnableMask,
                                                        void (*pfCallback)(uint32 TmuSiteMask))
{
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint32 TmuSiteMask;

    if ((Base->TIDR & InterruptDetectMask) != 0U)
    {
        /* Check if the interrupt was spurious. If yes, the ISR shall NOT treat the event (return immediately) */
        if ((Base->TIER & InterruptEnableMask) != 0U)
        {
            TmuSiteMask = (Base->TICSCR & TMU_TICSCR_SITE_MASK) >> TMU_TICSCR_SITE_SHIFT;
            Base->TICSCR &= ~TMU_TICSCR_SITE_MASK;
            /* W1C the detected condition */
            Base->TIDR = InterruptDetectMask;
            if (NULL_PTR != pfCallback)
            {
                pfCallback(TmuSiteMask);
            }
        }
    }
}
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

static inline void Tmu_CheckAndCallAverageNotification(const uint32 Instance,
                                                       const uint32 InterruptDetectMask,
                                                       const uint32 InterruptEnableMask,
                                                       void (*pfCallback)(uint32 TmuSiteMask))
{
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint32 TmuSiteMask;

    if ((Base->TIDR & InterruptDetectMask) != 0U)
    {
        /* Check if the interrupt was spurious. If yes, the ISR shall NOT treat the event (return immediately) */
        if ((Base->TIER & InterruptEnableMask) != 0U)
        {
            TmuSiteMask = (Base->TIASCR & TMU_TIASCR_SITE_MASK) >> TMU_TIASCR_SITE_SHIFT;
        #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
            TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_CLEAR32, (uint32)(&Base->TIASCR), TMU_TIASCR_SITE_MASK);
        #else
            Base->TIASCR &= ~TMU_TIASCR_SITE_MASK;
        #endif
            /* W1C the detected condition */
        #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
            TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TIDR), InterruptDetectMask);
        #else
            Base->TIDR = InterruptDetectMask;
        #endif
            if (NULL_PTR != pfCallback)
            {
                pfCallback(TmuSiteMask);
            }
        }
    }
}

static inline void Tmu_CheckAndCallImmNotification(const uint32 Instance,
                                                   const uint32 InterruptDetectMask,
                                                   const uint32 InterruptEnableMask,
                                                   void (*pfCallback)(uint32 TmuSiteMask))
{
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint32 TmuSiteMask;

    if ((Base->TIDR & InterruptDetectMask) != 0U)
    {
        /* Check if the interrupt was spurious. If yes, the ISR shall NOT treat the event (return immediately) */
        if ((Base->TIER & InterruptEnableMask) != 0U)
        {
            TmuSiteMask = (Base->TIISCR & TMU_TIISCR_SITE_MASK) >> TMU_TIISCR_SITE_SHIFT;
        #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
            TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_CLEAR32, (uint32)(&Base->TIISCR), TMU_TIISCR_SITE_MASK);
        #else
            Base->TIISCR &= ~TMU_TIISCR_SITE_MASK;
        #endif
            /* W1C the detected condition */
        #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
            TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TIDR), InterruptDetectMask);
        #else
            Base->TIDR = InterruptDetectMask;
        #endif
            if (NULL_PTR != pfCallback)
            {
                pfCallback(TmuSiteMask);
            }
        }
    }
}

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
static inline void Tmu_CriticalNotification(const uint32 Instance)
{
    /* AverageHighTempCritical */
    Tmu_CheckAndCallCriticalNotification(Instance, TMU_TIDR_AHTCT_MASK, TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP_CRITICAL, Tmu_Ip_aNotifications[Instance].AverageHighTempCritical);
    /* AverageLowTempCritical */
    Tmu_CheckAndCallCriticalNotification(Instance, TMU_TIDR_ALTCT_MASK, TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP_CRITICAL, Tmu_Ip_aNotifications[Instance].AverageLowTempCritical);
    /* RisingTempRateCritical */
    Tmu_CheckAndCallCriticalNotification(Instance, TMU_TIDR_RTRCT_MASK, TMU_IP_INTERRUPT_RISING_TEMP_RATE_CRITICAL, Tmu_Ip_aNotifications[Instance].RisingTempRateCritical);
    /* FallingTempRateCritical */
    Tmu_CheckAndCallCriticalNotification(Instance, TMU_TIDR_FTRCT_MASK, TMU_IP_INTERRUPT_FALLING_TEMP_RATE_CRITICAL, Tmu_Ip_aNotifications[Instance].FallingTempRateCritical);
}
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

static inline void Tmu_NonCriticalNotification(const uint32 Instance)
{
    /* AverageHighTemp */
    Tmu_CheckAndCallAverageNotification(Instance, TMU_TIDR_AHTT_MASK, TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP, Tmu_Ip_aNotifications[Instance].AverageHighTemp);
    /* AverageLowTemp */
    Tmu_CheckAndCallAverageNotification(Instance, TMU_TIDR_ALTT_MASK, TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP, Tmu_Ip_aNotifications[Instance].AverageLowTemp);
    /* ImmediateHighTemp */
    Tmu_CheckAndCallImmNotification(Instance, TMU_TIDR_IHTT_MASK, TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP, Tmu_Ip_aNotifications[Instance].ImmediateHighTemp);
    /* ImmediateLowTemp */
    Tmu_CheckAndCallImmNotification(Instance, TMU_TIDR_ILTT_MASK, TMU_IP_INTERRUPT_IMMEDIATE_LOW_TEMP, Tmu_Ip_aNotifications[Instance].ImmediateLowTemp);
}

/*!
 * @brief Threshold interrupt configuration.
 * This function shall configure threshold interrupt.
 *
 * @param[in] Base          The TMU peripheral base address
 * @param[in] IrqEnable     Enable interrupt
 * @param[in] Mask          The interrupt mask
 */
static Tmu_Ip_StatusType TMU_ConfigThresholdInterrupt(TMU_Type * const Base,
                                                      const boolean IrqEnable,
                                                      const uint32 Mask)
{
    Tmu_Ip_StatusType Status;

    /* Read and modify the register */
    uint32 IrqValue = (TRUE == IrqEnable) ? (Base->TIER | Mask) : (Base->TIER & (~Mask));

    /* Write back to hardware */
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    Status     = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TIER), IrqValue);
#else
    Base->TIER = IrqValue;
    Status     = TMU_IP_STATUS_SUCCESS;
#endif

    return Status;
}

/**
* @brief      Monitor temperature thresholds and configure corresponding interrupt.
* @details    Monitor temperature thresholds and configure corresponding interrupt.
*
* @param[in]  Base              Table of base addresses for TMU instances
* @param[in]  ThrConfigPtr      Threshold configuration address
* @param[in]  MonitorEn         This param is 1u if threshold is enabled, 0u otherwise
*
* @return     void
*/
static inline Tmu_Ip_StatusType Tmu_MonitorTempThreshold(TMU_Type * const Base,
                                                         const Tmu_Ip_ThresholdConfigType * const ThrConfigPtr,
                                                         const uint8 MonitorEn)
{
    uint16 ThrValue = ThrConfigPtr->ThresholdValue;
    Tmu_Ip_ThresholdType ThrType = ThrConfigPtr->ThresholdType;
    volatile uint32 * ThresholdRegAddr = NULL_PTR;
    uint32 ThresholdRegVal = 0U;
    Tmu_Ip_StatusType Status = TMU_IP_STATUS_SUCCESS;

#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
    /* This one is NOT applicable for Rising and Falling Threshold, will be calculated in switch case below */
    if (ThrValue > 273U)
    {
        ThrValue = (ThrValue - 273U) << 6U;
    }
    else
    {
        ThrValue = (uint16)(~(uint16)(((273U - ThrValue) << 6U) - 1U));
    }
#endif /* TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON */

    switch (ThrType)
    {
        case TMU_IP_THRESHOLD_HIGH_TEMP_IMMEDIATE:
            /* Monitor high temperature immediate threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMHTITR);
            ThresholdRegVal  = TMU_TMHTITR_EN(MonitorEn) | TMU_TMHTITR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_HIGH_TEMP_AVERAGE:
            /* Monitor high temperature average threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMHTATR);
            ThresholdRegVal  = TMU_TMHTATR_EN(MonitorEn) | TMU_TMHTATR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_HIGH_TEMP_AVERAGE_CRITICAL:
            /* Monitor high temperature average critical threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMHTACTR);
            ThresholdRegVal  = TMU_TMHTACTR_EN(MonitorEn) | TMU_TMHTACTR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_LOW_TEMP_IMMEDIATE:
            /* Monitor low temperature immediate threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMLTITR);
            ThresholdRegVal  = TMU_TMLTITR_EN(MonitorEn) | TMU_TMLTITR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_LOW_TEMP_AVERAGE:
            /* Monitor low temperature average threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMLTATR);
            ThresholdRegVal  = TMU_TMLTATR_EN(MonitorEn) | TMU_TMLTATR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_LOW_TEMP_AVERAGE_CRITICAL:
            /* Monitor low temperature average critical threshold */
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMLTACTR);
            ThresholdRegVal  = TMU_TMLTACTR_EN(MonitorEn) | TMU_TMLTACTR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_RISING_TEMP_RATE_CRITICAL:
            /* Monitor rising temperature rate critical threshold */
        #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
            /* Rate change is between 0K to 200K */
            ThrValue = ThrConfigPtr->ThresholdValue << 6U;
        #endif
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMRTRCTR);
            ThresholdRegVal  = TMU_TMRTRCTR_EN(MonitorEn) | TMU_TMRTRCTR_TEMP(ThrValue);
            break;

        case TMU_IP_THRESHOLD_FALLING_TEMP_RATE_CRITICAL:
            /* Monitor falling temperature rate critical threshold */
        #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
            /* Rate change is between 0K to 200K */
            ThrValue = ThrConfigPtr->ThresholdValue << 6U;
        #endif
            ThresholdRegAddr = (volatile uint32 *)&(Base->TMFTRCTR);
            ThresholdRegVal  = TMU_TMFTRCTR_EN(MonitorEn) | TMU_TMFTRCTR_TEMP(ThrValue);
            break;

        default:
            /* Nothing to do */
            break;
    }

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    Status = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)ThresholdRegAddr, ThresholdRegVal);
#else
    *ThresholdRegAddr = ThresholdRegVal;
#endif

    return Status;
}

#if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
/**
* @brief      Check if SAR module is ready to receive user commands.
* @details    Check if SAR module is ready to receive user commands.
*
* @param[in]  Base              Table of base addresses for TMU instances
*
* @return     Tmu_Ip_StatusType
*/
static inline Tmu_Ip_StatusType Tmu_CheckSarReady(const TMU_Type * const Base)
{
    uint32 TimeoutTicks = OsIf_MicrosToTicks(TMU_IP_TIMEOUT_VAL, TMU_IP_TIMEOUT_TYPE);
    uint32 CurrentTicks = OsIf_GetCounter(TMU_IP_TIMEOUT_TYPE);
    uint32 ElapsedTicks = 0U;
    /* Wait until the hardware sets TCMCFG.SAR_RDY. */
    uint32 TcmCfg = Base->TCMCFG;
    Tmu_Ip_StatusType eStatus = TMU_IP_STATUS_SUCCESS;

    while ((0U == (TcmCfg & TMU_TCMCFG_SAR_RDY_MASK)) && (ElapsedTicks < TimeoutTicks))
    {
        TcmCfg = Base->TCMCFG;
        ElapsedTicks += OsIf_GetElapsed(&CurrentTicks, TMU_IP_TIMEOUT_TYPE);
    }
    if (ElapsedTicks >= TimeoutTicks)
    {
        eStatus = TMU_IP_STATUS_TIMEOUT;
    }

    return eStatus;

}
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */
#endif /* TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON */

#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
static uint16 Tmu_ConvertTemp2K(uint16 TmuTempSigned)
{
    uint16 TempKelvin;

    /* TEMP is in 2's complement and so has a sign, the result after conversion will be in deg C.
    From RM: Real Temp = Hex number/2^6 (2's complement)*/
    if ((TmuTempSigned & TMU_TEMP_SIGN_MASK) != 0U)
    {
        TempKelvin = TMU_TEMP_KELVIN_BASE - ((TMU_GET_COMPLEMENT_OF_2(TmuTempSigned) + TMU_TEMP_FRACTIONAL_ROUND_UP) / TMU_TEMP_CONVERT_RATIO);
    }
    else
    {
        TempKelvin = TMU_TEMP_KELVIN_BASE + ((TmuTempSigned + TMU_TEMP_FRACTIONAL_ROUND_UP) / TMU_TEMP_CONVERT_RATIO);
    }

    return TempKelvin;
}

#endif /* TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON */

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
Tmu_Ip_StatusType TMU_HseConfigTmuReg(const hseTmuRegOp_t HseTmuOperator,
                                      const uint32 RegAddress,
                                      const uint32 RegValueOrMask)
{
    Tmu_Ip_StatusType Status;
    hseSrvResponse_t HseResponse;

    Tmu_Ip_aHseRequest->eReqType   = HSE_IP_REQTYPE_SYNC;
    Tmu_Ip_aHseRequest->u32Timeout = TMU_IP_HSE_TIMEOUT_VAL;
    Tmu_Ip_aHseSrvDescriptor->srvId                                 = HSE_SRV_ID_TMU_REG_CONFIG;
    Tmu_Ip_aHseSrvDescriptor->hseSrv.tmuRegConfigReq.hseTmuRegOp    = HseTmuOperator;
    Tmu_Ip_aHseSrvDescriptor->hseSrv.tmuRegConfigReq.regAddr        = RegAddress;
    Tmu_Ip_aHseSrvDescriptor->hseSrv.tmuRegConfigReq.value          = RegValueOrMask;
    Tmu_Ip_aHseSrvDescriptor->hseSrv.tmuRegConfigReq.mask           = RegValueOrMask;

    SchM_Enter_Thermal_THERMAL_EXCLUSIVE_AREA_00();
    HseResponse = Hse_Ip_ServiceRequest(TMU_IP_MU_INSTANCE, TMU_IP_MU_ADMIN_CHANNEL, Tmu_Ip_aHseRequest, Tmu_Ip_aHseSrvDescriptor);
    SchM_Exit_Thermal_THERMAL_EXCLUSIVE_AREA_00();

    /* Check HSE service return status */
    switch (HseResponse)
    {
        case HSE_SRV_RSP_OK:
            Status = TMU_IP_STATUS_SUCCESS;
            break;

        case HSE_IP_SRV_RSP_BUSY:
            Status = TMU_IP_STATUS_TIMEOUT;
            break;

        default:
            /* Failure cases */
            Status = TMU_IP_STATUS_ERROR;
            break;
    }

    DEV_ASSERT(TMU_IP_STATUS_SUCCESS == Status);

    return Status;
}
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON */

/**
 * @details    This function handles Tmu interrupt request.
 * @implements Tmu_IRQHandler_Activity
 */
void Tmu_IRQHandler(const uint32 Instance
#if (STD_ON == TMU_IP_HAS_SEPARATED_IRQ)
                  , const boolean FromSeparatedCriticalIrq
#endif /* (STD_ON == TMU_IP_HAS_SEPARATED_IRQ) */
                    )
{
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    Std_ReturnType ReturnValue = (Std_ReturnType)E_OK;

    if (FALSE == Tmu_Ip_bInitialized[Instance])
    {
    #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
        /* When Hse Firmware Support Enabled, only non-critical interrupts are supported */
        TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_SET32, (uint32)(&Base->TIDR), TMU_IP_INTERRUPT_NON_CRITICAL_ALL);
    #else
        Base->TIDR = TMU_IP_INTERRUPT_SOURCE_ALL;
    #endif
        ReturnValue = (Std_ReturnType)E_NOT_OK;
    }

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        /* Check which interrupt was triggered, clear it and call the associated callback */
    #if (STD_ON == TMU_IP_HAS_SEPARATED_IRQ)
        if (FALSE == FromSeparatedCriticalIrq)
        {
            Tmu_NonCriticalNotification(Instance);
        }
    #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
        else
        {
            Tmu_CriticalNotification(Instance);
        }
    #endif
    #else
        Tmu_CriticalNotification(Instance);
        Tmu_NonCriticalNotification(Instance);
    #endif /* (STD_ON == TMU_IP_HAS_SEPARATED_IRQ) */
    }
}

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
/*FUNCTION**********************************************************************
 *
 * Function Name : TMU_ClearInterruptRegister
 * Description   : This function shall clear all the detected interrupts.
 *
 *END**************************************************************************/
static void TMU_ClearInterruptRegister(TMU_Type * const Base)
{
    /* Clear the interrupt detect register */
    Base->TIDR = TMU_IP_INTERRUPT_SOURCE_ALL;

    /* Clear the interrupt capture registers */
    Base->TIISCR &= ~TMU_TIISCR_SITE_MASK;

    /* Clear the interrupt average site registers */
    Base->TIASCR &= ~TMU_TIASCR_SITE_MASK;

    /* Clear the interrupt critical site registers */
    Base->TICSCR &= ~TMU_TICSCR_SITE_MASK;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : TMU_Reset
 * Description   : This function shall reset all registers to default value.
 *
 *END**************************************************************************/
static void TMU_Reset(TMU_Type * const Base)
{
#if (TMU_IP_HAS_CALIB_FEATURE == STD_ON)
    uint8 i;
#endif

    /* Reset all register to default value */
    Base->TMR = 0x0U;
    Base->TSR |= 0x70000000U;
    Base->TMSR = 0x0U;
    Base->TMTMIR = 0x0U;
    Base->TIER = 0x0U;
    Base->TMHTITR = 0x0U;
    Base->TMHTATR = 0x0U;
    Base->TMHTACTR = 0x0U;
    Base->TMLTITR = 0x0U;
    Base->TMLTATR = 0x0U;
    Base->TMLTACTR = 0x0U;
    Base->TMRTRCTR = 0x0U;
    Base->TMFTRCTR = 0x0U;
#if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
    /* Important note: DAC_OFFSET initial value is sampled during POR from fuses, is partspecific, and should not be changed by the user. */
    Base->TCMCFG &= ~(TMU_TCMCFG_DPM_MASK | TMU_TCMCFG_OCM_MASK | \
                      TMU_TCMCFG_OCS_MASK | TMU_TCMCFG_DEMA_MASK | \
                      TMU_TCMCFG_RCTC_MASK | TMU_TCMCFG_CLK_DIV_MASK | \
                      TMU_TCMCFG_DFD_MASK | TMU_TCMCFG_CMET_MASK);
    Base->TCMCFG |= TMU_IP_DEFAULT_CENTRAL_MODULE_REG;
#endif /* TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON */
#if (TMU_IP_HAS_CALIB_FEATURE == STD_ON)
    /* Clear all temperature point */
    for (i = 0U; i < TMU_NUM_SITE_RC_COUNT; i++)
    {
        Base->TTRCR[i] = 0x0U;
        Base->TTCFGR = i;
        Base->TSCFGR = 0x0U;
    }
    Base->TTCFGR = 0x0U;
#endif /* TMU_IP_HAS_CALIB_FEATURE == STD_ON */
    /* Clear all interrupt register */
    TMU_ClearInterruptRegister(Base);
    /* Clear monitor high temperature capture */
    Base->TMHTCR |= TMU_TMHTCR_V_MASK;
    /* Clear monitor low temperature capture */
    Base->TMLTCR |= TMU_TMLTCR_V_MASK;
    /* Clear monitor rising temperature capture */
    Base->TMRTRCR |= TMU_TMRTRCR_V_MASK;
    /* Clear monitor falling temperature capture */
    Base->TMFTRCR |= TMU_TMFTRCR_V_MASK;
}

#if (TMU_IP_HAS_CALIB_FEATURE == STD_ON)
#if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_AddOcotpTrimsValueToSensorValue
 * Description   : This function shall add the DAC Trim values to default sensor value .
 *
 *END**************************************************************************/
static Tmu_Ip_StatusType Tmu_AddOcotpTrimsValueToSensorValue(uint16 * const DefaultSensorValue)
{
    /* Array of trim index for each sensor */
    const uint8 SensorTrimIndex[TMU_IP_DEFAULT_CALIB_POINT_COUNT] = TMU_IP_SENSOR_DAC_TRIM_INDEX;
    /* Trim arrays information to extract trim values from the FUSE */
    const uint32 DacTrimShifts[TMU_IP_CFG_DAC_TRIM_COUNT] = TMU_IP_CFG_DAC_TRIM_SHIFT;

    /* Array to store the trim values.
    Note: Add one additional element at the end to be used for the sensors which do not need to add trim values */
    uint16 DacTrimValues[TMU_IP_CFG_DAC_TRIM_COUNT + 1U];
    uint32 Index;

    Tmu_Ip_StatusType ReturnVal = TMU_IP_STATUS_ERROR;
    uint32 FuseValue = 0U;
    uint32 TrimValue;
    uint16 TrimRawValue;

    /* Read FUSE value from OCOTP instance 0 (Note: there is only one OCOTP instance) */
    if (STATUS_OCOTP_IP_SUCCESS == Ocotp_Ip_ReadEFuse(0U, TMU_IP_CFG_DAC_TRIM_ADDRESS , &FuseValue))
    {
        /* Extract FUSE to array of trim values */
        for (Index = 0U; Index < TMU_IP_CFG_DAC_TRIM_COUNT; Index ++)
        {
            /* Clear to default value as 0 */
            DacTrimValues[Index] = 0U;
            /* Shift to the current TRIM */
            TrimValue = FuseValue >> DacTrimShifts[Index];
            /* Check for valid bit */
            if (0U != (TrimValue & TMU_IP_CFG_DAC_TRIM_VALID_MASK))
            {
                /* Trim is valid, extract its value */
                DacTrimValues[Index] = (uint16)(TrimValue & TMU_IP_CFG_DAC_TRIM_DATA_MASK);
            }
        }
        /* Mark the last additional element as zero to be used for sensors do not need to add trim values */
        DacTrimValues[TMU_IP_CFG_DAC_TRIM_COUNT] = 0U;

        /* As the Reference Manual states, the value of the trim value from fuse is added to sensor value list base on the trim index */
        for (Index = 0U; Index < TMU_IP_DEFAULT_CALIB_POINT_COUNT; Index ++)
        {
            /* DacTrimValues are zero means that those trims are invalid or the according sensors do not need to add trim values */
            TrimRawValue = DacTrimValues[ SensorTrimIndex[Index] ];
            /*the TRIM values are in the 2's complement format,so need to check the sign bit before they can be added to or
            subtracted from a calibration point*/
            if (0U != (TrimRawValue & TMU_IP_CFG_DAC_TRIM_SIGN_MASK))
            {
                /*TrimRawValue is Negative*/
                DefaultSensorValue[Index] -= TMU_IP_DAC_TRIM_TWO_COMPLEMENT_2_DECIMAL(TrimRawValue);
            }
            else
            {
                /*TrimRawValue is Positive*/
                DefaultSensorValue[Index] += TrimRawValue;
            }
        }

        ReturnVal = TMU_IP_STATUS_SUCCESS;
    }

    return ReturnVal;
}

#endif /* TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON */


/*FUNCTION**********************************************************************
 *
 * Function Name : TMU_SetCalibrationPoints
 * Description   : This function shall setup the calibration point to read temperature from sensor.
 *
 *END**************************************************************************/
static Tmu_Ip_StatusType TMU_SetCalibrationPoints(TMU_Type * const Base,
                                                  uint8 const NumCalibrationConfigs,
                                                  const Tmu_Ip_CalibrationConfigType* const CalibConfigPtr)
{
    DEV_ASSERT(NumCalibrationConfigs <= TMU_NUM_SITE_RC_COUNT);

    uint32 Index;
    Tmu_Ip_StatusType RetStatus = TMU_IP_STATUS_SUCCESS;
    /* Table to save sensor values and temperature range values */
    uint16 SensorValue[TMU_IP_DEFAULT_CALIB_POINT_COUNT]     = TMU_IP_DEFAULT_SENSOR_VALUE;
    const uint16 TempValue[TMU_IP_DEFAULT_CALIB_POINT_COUNT] = TMU_IP_DEFAULT_TEMPERATURE_VALUE;

    /* Check if user not initialize calibration point, driver will set some calibration points by default,
       The number of default calibration points will be noted in the driver manual */
    if ((0U == NumCalibrationConfigs) && (NULL_PTR == CalibConfigPtr))
    {
#if (TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP == STD_ON)
        /*Add trims value from Ocotp to Sensor value*/
        RetStatus = Tmu_AddOcotpTrimsValueToSensorValue(SensorValue);
        if (TMU_IP_STATUS_SUCCESS == RetStatus)
#endif
        {
            for (Index = 0U; Index < TMU_IP_DEFAULT_CALIB_POINT_COUNT; Index ++)
            {
                TMU_SetSensorAndTempValue(Base, Index, SensorValue[Index], TempValue[Index]);
            }
        }
    }
    else
    {
        DEV_ASSERT(CalibConfigPtr != NULL_PTR);
        DEV_ASSERT(NumCalibrationConfigs != 0U);

        /* Set the calibration point */
        for (Index = 0U; Index < NumCalibrationConfigs; Index++)
        {
            TMU_SetSensorAndTempValue(Base, Index, CalibConfigPtr[Index].SensorValue, CalibConfigPtr[Index].TempRange);
        }
    }

    return RetStatus;
}


static inline void TMU_SetSensorAndTempValue(TMU_Type * const Base,
                                             const uint32 Index,
                                             const uint16 SensorValue,
                                             const uint16 TempValue)
{
    /* write 1 for cancellation mode and dynamic element match averaging mode */
    Base->TCMCFG |= TMU_TCMCFG_OCM(1U) | TMU_TCMCFG_DEMA(1U);
    /* Configure calibration point */
    Base->TTCFGR = (Base->TTCFGR & ~TMU_TTCFGR_CAL_PT_MASK) | TMU_TTCFGR_CAL_PT(Index);
    /* Configure sensor value */
    Base->TSCFGR = (Base->TSCFGR & ~TMU_TSCFGR_SENSOR_MASK) | TMU_TSCFGR_SENSOR(SensorValue);
    /* Configure temperature range and valid bitfield */
    Base->TTRCR[Index] = TMU_TTRCR_V(1U) | TMU_TTRCR_TEMP(TempValue);
}

#endif /* TMU_IP_HAS_CALIB_FEATURE == STD_ON */
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */
/*FUNCTION**********************************************************************
 *
 * Function Name : TMU_SetTemperatureThreshold
 * Description   : This function shall setup the threshold for monitoring temperature
 * and configure interrupt enable/disable for each type of threshold.
 *
 *END**************************************************************************/
static Tmu_Ip_StatusType TMU_SetTemperatureThreshold(TMU_Type * const Base,
                                                     const Tmu_Ip_ThresholdConfigType * const ThrConfigPtr)
{
    boolean ThrEnable;
    uint8 MonitorEn;
    Tmu_Ip_StatusType Status;

    ThrEnable = ThrConfigPtr->Enable;
    MonitorEn = (TRUE == ThrEnable) ? 1U : 0U;
    Status = Tmu_MonitorTempThreshold(Base, ThrConfigPtr, MonitorEn);

    return Status;
}

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
/* Monitor temperature measurement interval */
/*!
 * @brief Set the temperature monitoring interval.
 * This function shall set the value of the temperature monitoring interval.
 *
 * @param[in] Base The TMU peripheral base address
 * @param[in] Interval The time interval value
 */
static void TMU_SetIntervalValue(TMU_Type * const Base,
                                 Tmu_Ip_TempMonitoringIntervalType const Interval)
{
    Base->TMTMIR = (Base->TMTMIR & ~TMU_TMTMIR_TMI_MASK) | TMU_TMTMIR_TMI(Interval);
}


#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

/* Monitoring */
/*!
 * @brief Get the TMU mode.
 * This function get the mode of operation.
 *
 * @param[in] Base The TMU peripheral base address
 */
static Tmu_Ip_ModeType TMU_GetMode(const TMU_Type * const Base)
{
    uint32 Mode = (Base->TMR & TMU_TMR_MODE_MASK) >> TMU_TMR_MODE_SHIFT;
    return ((0U == Mode) ? TMU_IP_MODE_IDLE_LOW_POWER : TMU_IP_MODE_MONITORING);
}

/* Avoid compiler warning */
#if defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON)
/*!
 * @brief Get the configured notifications
 *
 * @param[in,out] Instance   Tmu instance
 */
static uint32 Tmu_Ip_GetConfiguredNotifications(const uint32 Instance)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    const Tmu_Ip_NotificationsType * Notifs = &Tmu_Ip_aNotifications[Instance];
    uint32 Res;

    Res =
          ((NULL_PTR == Notifs->ImmediateHighTemp)          ? 0U: TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP)
        | ((NULL_PTR == Notifs->AverageHighTemp)            ? 0U: TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP)
        | ((NULL_PTR == Notifs->AverageHighTempCritical)    ? 0U: TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP_CRITICAL)
        | ((NULL_PTR == Notifs->ImmediateLowTemp)           ? 0U: TMU_IP_INTERRUPT_IMMEDIATE_LOW_TEMP)
        | ((NULL_PTR == Notifs->AverageLowTemp)             ? 0U: TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP)
        | ((NULL_PTR == Notifs->AverageLowTempCritical)     ? 0U: TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP_CRITICAL)
        | ((NULL_PTR == Notifs->RisingTempRateCritical)     ? 0U: TMU_IP_INTERRUPT_RISING_TEMP_RATE_CRITICAL)
        | ((NULL_PTR == Notifs->FallingTempRateCritical)    ? 0U: TMU_IP_INTERRUPT_FALLING_TEMP_RATE_CRITICAL);

    return Res;
}
#endif /* defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON) */

static inline Tmu_Ip_StatusType TMU_ConfigCorrespondingThresholdInterrupt(TMU_Type * const Base,
                                                                          const boolean IrqEn,
                                                                          const Tmu_Ip_ThresholdType ThrType)
{
    /* Convert threshold type to corresponding interrupt mask */
    const uint32 ThresholdInterruptMask[] =
    {
        TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP,           /* TMU_IP_THRESHOLD_HIGH_TEMP_IMMEDIATE */
        TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP,             /* TMU_IP_THRESHOLD_HIGH_TEMP_AVERAGE */
        TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP_CRITICAL,    /* TMU_IP_THRESHOLD_HIGH_TEMP_AVERAGE_CRITICAL */
        TMU_IP_INTERRUPT_IMMEDIATE_LOW_TEMP,            /* TMU_IP_THRESHOLD_LOW_TEMP_IMMEDIATE */
        TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP,              /* TMU_IP_THRESHOLD_LOW_TEMP_AVERAGE */
        TMU_IP_INTERRUPT_AVERAGE_LOW_TEMP_CRITICAL,     /* TMU_IP_THRESHOLD_LOW_TEMP_AVERAGE_CRITICAL */
        TMU_IP_INTERRUPT_RISING_TEMP_RATE_CRITICAL,     /* TMU_IP_THRESHOLD_RISING_TEMP_RATE_CRITICAL */
        TMU_IP_INTERRUPT_FALLING_TEMP_RATE_CRITICAL,    /* TMU_IP_THRESHOLD_FALLING_TEMP_RATE_CRITICAL */
    };

    /* Configure interrupt */
    return TMU_ConfigThresholdInterrupt(Base, IrqEn, ThresholdInterruptMask[ (uint32)ThrType ]);
}

static inline Tmu_Ip_StatusType TMU_SetTemperatureThresholdList(const uint32 Instance,
                                                                const Tmu_Ip_ConfigType * const ConfigPtr)
{
    TMU_Type * const Base = Tmu_Ip_pBase[Instance];
    Tmu_Ip_StatusType Status = TMU_IP_STATUS_SUCCESS;
    uint32 Index;

    /* Loop through the threshold configuration list */
    for (Index = 0U; Index < ConfigPtr->NumThresholds; Index++)
    {
        /* Set temperature threshold for monitor site */
        Status = TMU_SetTemperatureThreshold(Base, &(ConfigPtr->ThresholdConfig[Index]));
        if (TMU_IP_STATUS_SUCCESS == Status)
        {
            /*configure corresponding interrupt*/
            Status = TMU_ConfigCorrespondingThresholdInterrupt(Base, ConfigPtr->ThresholdConfig[Index].InterruptEnable, ConfigPtr->ThresholdConfig[Index].ThresholdType);
        }

        if (TMU_IP_STATUS_SUCCESS != Status)
        {
            break;
        }
    }

    return Status;
}

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
/* Configure temperature for monitor site */
static inline void TMU_ConfigTemperatureMonitor(const uint32 Instance,
                                                const Tmu_Ip_ConfigType * const ConfigPtr)
{
    TMU_Type * Base = Tmu_Ip_pBase[Instance];

    /* Set temperature threshold for monitor site
       (when HSE is disabled, "Tmu_MonitorTempThreshold" always returns SUCCESS, no need to check return status)
     */
    (void)TMU_SetTemperatureThresholdList(Instance, ConfigPtr);

    /* Configure temperature monitoring interval */
    TMU_SetIntervalValue(Base, ConfigPtr->MeasurementInterval);

    if (ConfigPtr->Notifications != NULL_PTR)
    {
        Tmu_Ip_aNotifications[Instance] = *ConfigPtr->Notifications;
    }
}
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

static inline Tmu_Ip_StatusType TMU_ClearMonitoringIntervalExceededStatus(TMU_Type * const Base)
{
    Tmu_Ip_StatusType Status;

    /* Clear the Monitoring Interval Exceeded flag */
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    Status = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TSR), TMU_TSR_MIE_MASK);
#else
    Base->TSR = TMU_TSR_MIE_MASK;
    Status = TMU_IP_STATUS_SUCCESS;
#endif
    return Status;
}
/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_Init
 * Description   : This function shall initialize the temperature threshold with
 * the appropriate value, the temperature monitoring interval. It also configure
 * the calibration for the temperature sensor value. Two default calibration points
 * are used if the calibrationConfig is NULL_PTR.
 * This function shall return STATUS_ERROR if monitoring mode is not disabled
 * otherwise return STATUS_SUCCESS.
 *
 *  @implements Tmu_Ip_Init_Activity
 *END**************************************************************************/
Tmu_Ip_StatusType Tmu_Ip_Init(const uint32 Instance,
                              const Tmu_Ip_ConfigType * const ConfigPtr)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    DEV_ASSERT(!Tmu_Ip_bInitialized[Instance]);
    DEV_ASSERT(ConfigPtr != NULL_PTR);
    Tmu_Ip_StatusType Status;
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    /* Initialize HSE service structures */
    Tmu_Ip_aHseSrvDescriptor = ConfigPtr->HseSrvDescriptor;
    Tmu_Ip_aHseRequest = ConfigPtr->HseIpRequest;
#else
    uint32 Tmr;
    DEV_ASSERT(TMU_GetMode(Base) == TMU_IP_MODE_IDLE_LOW_POWER);

    #if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
        OsIf_Trusted_Call1param(Tmu_SetUserAccessAllowed, (uint32)Base);
    #endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */
#endif

    /* Clear monitoring interval exceeded flag */
    Status = TMU_ClearMonitoringIntervalExceededStatus(Base);

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    #if (TMU_IP_ALPF_USER_VALUE == STD_ON)
        if (TMU_IP_STATUS_SUCCESS == Status)
        {
            Status = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TMR), TMU_TMR_ALPF(ConfigPtr->LowPassFilter));
        }
    #endif


    if (TMU_IP_STATUS_SUCCESS == Status)
    {
        /* Configure temperature thresholds */
        Status = TMU_SetTemperatureThresholdList(Instance, ConfigPtr);

        if (ConfigPtr->Notifications != NULL_PTR)
        {
            Tmu_Ip_aNotifications[Instance] = *ConfigPtr->Notifications;
        }
    }

#else /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF */

    /* Disable monitoring mode */
    Base->TMR &= ~TMU_TMR_MODE_MASK;

    #if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
        /* Important note: DAC_OFFSET initial value is sampled during POR from fuses, is partspecific, and should not be changed by the user. */
        Base->TCMCFG &= ~(TMU_TCMCFG_DPM_MASK | TMU_TCMCFG_OCM_MASK | \
                        TMU_TCMCFG_OCS_MASK | TMU_TCMCFG_DEMA_MASK | \
                        TMU_TCMCFG_RCTC_MASK | TMU_TCMCFG_CLK_DIV_MASK | \
                        TMU_TCMCFG_DFD_MASK | TMU_TCMCFG_CMET_MASK);
        Base->TCMCFG |= TMU_IP_DEFAULT_CENTRAL_MODULE_REG;
    #endif
    /* Clear all interrupt registers */
    TMU_ClearInterruptRegister(Base);

    /* Configure central module */
    if (TRUE == ConfigPtr->CentralModuleDisable)
    {
        /* Disable central module mode */
        Tmr = TMU_TMR_CMD(1U);
    }
    else
    {
        /* Enable central module mode */
        Tmr = TMU_TMR_CMD(0U);
    }
    /* Configure average low pass filter */
    Tmr |= TMU_TMR_ALPF(ConfigPtr->LowPassFilter);

    /* Set monitoring site */
    DEV_ASSERT((ConfigPtr->MonitoringSitesMask <= TMU_IP_MONITORING_SITE_ALL) && (ConfigPtr->MonitoringSitesMask > 0U));
    Base->TMSR = TMU_TMSR_SITE(ConfigPtr->MonitoringSitesMask);

    #if (TMU_IP_HAS_CALIB_FEATURE == STD_ON)
        if (TMU_IP_STATUS_SUCCESS == Status)
        {
            /* Set calibration point, sensor value and temperature range control */
            Status = TMU_SetCalibrationPoints(Base, ConfigPtr->NumCalibrationConfigs, ConfigPtr->CalibrationConfig);
        }
    #endif

    #if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
        if (TMU_IP_STATUS_SUCCESS == Status)
        {
            /* Set offset cancellation mode and dynamic element match averaging mode */
            Base->TCMCFG |= TMU_TCMCFG_OCM(ConfigPtr->OffsetCancellation ? 1UL : 0UL) | TMU_TCMCFG_DEMA(ConfigPtr->DynamicMatchAvrg ? 1UL : 0UL);

            /* Check if SAR module is ready to receive user commands */
            Status = Tmu_CheckSarReady(Base);
        }
    #endif

    /* Configure temperature for monitor site */
    TMU_ConfigTemperatureMonitor(Instance, ConfigPtr);


    /* Enable monitoring */
    Base->TMR = Tmr | TMU_TMR_MODE(2U);
#endif /* TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON */

    if (TMU_IP_STATUS_SUCCESS == Status)
    {
        Tmu_Ip_bInitialized[Instance] = TRUE;
    }

    return Status;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_Deinit
 * Description   : This function shall De-Init the TMU for all registers to default value.
 *
 *  @implements Tmu_Ip_Deinit_Activity
 *END**************************************************************************/
void Tmu_Ip_Deinit(const uint32 Instance)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    DEV_ASSERT(Tmu_Ip_bInitialized[Instance]);
    Tmu_Ip_bInitialized[Instance] = FALSE;
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_OFF)
    TMU_Type * Base = Tmu_Ip_pBase[Instance];

    TMU_Reset(Base);

    #if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
        OsIf_Trusted_Call1param(Tmu_ClearUserAccessAllowed, (uint32)Base);
    #endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */
#else
    /* De-initialize HSE service structures */
    Tmu_Ip_aHseSrvDescriptor = NULL_PTR;
    Tmu_Ip_aHseRequest = NULL_PTR;
#endif /* (STD_OFF == TMU_IP_HSE_FIRMWARE_SUPPORT) */
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_StartMonitoring
 * Description   : This function shall start monitoring temperature on selected site.
 * This function should be called after TMU initialization is done.
 * User must wait at least 500 us before changing modes.
 *
 * @implements Tmu_Ip_StartMonitoring_Activity
 *END**************************************************************************/
void Tmu_Ip_StartMonitoring(const uint32 Instance)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    DEV_ASSERT(TMU_IP_MODE_IDLE_LOW_POWER == TMU_GetMode(Base));

    Base->TMR |= TMU_TMR_MODE(2U);
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_StopMonitoring
 * Description   : This function shall stop monitoring temperature on selected site.
 * User must wait at least 500 us before changing modes.
 *
 * @implements Tmu_Ip_StopMonitoring_Activity
 *END**************************************************************************/
void Tmu_Ip_StopMonitoring(const uint32 Instance)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    DEV_ASSERT(TMU_IP_MODE_MONITORING == TMU_GetMode(Base));

    Base->TMR &= ~TMU_TMR_MODE_MASK;

    /* Clear monitoring interval exceeded flag */
    (void)TMU_ClearMonitoringIntervalExceededStatus(Base);
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_EnableMonitoringSite
 * Description   : This function shall enable the site which will be monitored.
 * The site mask input value can be set using TMU_IP_MONITORING_SITE_ defines.
 *
 * @implements Tmu_Ip_EnableMonitoringSite_Activity
 *END**************************************************************************/
void Tmu_Ip_EnableMonitoringSite(const uint32 Instance,
                                 const uint8 TmuSiteMask)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    DEV_ASSERT(TMU_IP_MODE_IDLE_LOW_POWER == TMU_GetMode(Base));

    Base->TMSR = TMU_TMSR_SITE(TmuSiteMask);
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_DisableMonitoringSite
 * Description   : This function shall disable the selected site from monitoring.
 * The site mask input value can be set using TMU_IP_MONITORING_SITE_ defines.
 *
 * @implements Tmu_Ip_DisableMonitoringSite_Activity
 *END**************************************************************************/
void Tmu_Ip_DisableMonitoringSite(const uint32 Instance,
                                  const uint8 TmuSiteMask)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    DEV_ASSERT(TMU_IP_MODE_IDLE_LOW_POWER == TMU_GetMode(Base));

    Base->TMSR &= TMU_TMSR_SITE(~(uint32)(TmuSiteMask));
}

 /*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_SetTempThreshold
 * Description   : This function shall set the temperature threshold.
 *
 * @implements Tmu_Ip_SetTempThreshold_Activity
 *END**************************************************************************/
Tmu_Ip_StatusType Tmu_Ip_SetTempThreshold(const uint32 Instance,
                                          const Tmu_Ip_ThresholdType ThresholdType,
                                          const uint16 ThresholdValue)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    Tmu_Ip_ThresholdConfigType ThrConfig;
    Tmu_Ip_StatusType Status;

    ThrConfig.Enable = TRUE;
    ThrConfig.ThresholdType = ThresholdType;
    ThrConfig.ThresholdValue = ThresholdValue;
    /*this function does not modify the interrupt enable state for the threshold*/
    Status = TMU_SetTemperatureThreshold(Base, &ThrConfig);

    return Status;
}


/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_GetTempMinMaxLevel
 * Description   :  This function reads the minimum or maximum temperature recorded at one site.
 *                  If the temperature is invalid, it will return TMU_IP_INVALID_TEMPERATURE value.
 *                  If the monitoring interval exceeded, it will return TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED value.
 *                  The return value is Q9.1 format: 9 bits for highest temperature recorded
 *                  and 1 bit for 0.5 degrees resolution. User can clear the current temperature
 *                  value by setting ClearValidFlag parameter.
 *
 * @implements Tmu_Ip_GetTempMinMaxLevel_Activity
 *END**************************************************************************/
uint16 Tmu_Ip_GetTempMinMaxLevel(const uint32 Instance,
                                 const Tmu_Ip_TempLevelType TempLevelType,
                                 const boolean ClearValidFlag)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint16 TempValue = (uint16)TMU_IP_INVALID_TEMPERATURE;
#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_OFF)
    uint16 Tp5Value;
#endif
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    Tmu_Ip_StatusType HseStatus = TMU_IP_STATUS_SUCCESS;
#endif /* (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON) */

    /*Check the monitoring interval exceeded*/
    if ((Base->TSR & TMU_TSR_MIE_MASK) != 0U)
    {
        TempValue = (uint16)TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED;
    }
    else
    {
        if (TMU_IP_TEMP_LEVEL_MAX == TempLevelType)
        {
            /* Check the temperature is valid to reading */
            if ((Base->TMHTCR & TMU_TMHTCR_V_MASK) != 0U)
            {
                /* Read highest temperature */
                TempValue = (uint16)(Base->TMHTCR & TMU_TMHTCR_TEMP_MASK);
            #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
                TempValue = Tmu_ConvertTemp2K(TempValue);
            #else
                /* Read TP5 bitfield indicates a 0.5K temp */
                Tp5Value = (uint16)((Base->TMHTCR & TMU_TMHTCR_TP5_MASK) >> TMU_TMHTCR_TP5_SHIFT);
                /* calculate actual highest temperature */
                TempValue = (TempValue << 1U) + Tp5Value;
            #endif
            }
            /* Check to clear the temperature */
            if (TRUE == ClearValidFlag)
            {
            #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
                HseStatus = TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_SET32, (uint32)(&Base->TMHTCR), TMU_TMHTCR_V_MASK);
            #else
                Base->TMHTCR |= TMU_TMHTCR_V_MASK;
            #endif
            }
        }
        else
        {
            /* Check the temperature is valid to reading */
            if ((Base->TMLTCR & TMU_TMLTCR_V_MASK) != 0U)
            {
                /* Read lowest temperature */
                TempValue = (uint16)(Base->TMLTCR & TMU_TMLTCR_TEMP_MASK);
            #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
                TempValue = Tmu_ConvertTemp2K(TempValue);
            #else
                /* Read TP5 bitfield indicates a 0.5K temp */
                Tp5Value = (uint16)((Base->TMLTCR & TMU_TMLTCR_TP5_MASK) >> TMU_TMLTCR_TP5_SHIFT);
                /* calculate actual lowest temperature */
                TempValue = (TempValue << 1U) + Tp5Value;
            #endif
            }
            /* Check to clear the temperature */
            if (TRUE == ClearValidFlag)
            {
            #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
                HseStatus = TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_SET32, (uint32)(&Base->TMLTCR), TMU_TMLTCR_V_MASK);
            #else
                Base->TMLTCR |= TMU_TMLTCR_V_MASK;
            #endif
            }
        }
    #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
        if (HseStatus != TMU_IP_STATUS_SUCCESS)
        {
            /* Error or timeout occured, encode the returned value with the error code */
            TempValue = (uint16)HseStatus;
        }
    #endif /* (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON) */
    }

    return TempValue;
}


/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_GetTempMaxRate
 * Description   :  Retrieves the maximum rate the temperature has risen or fallen,
 *                  and clears that rate if ClearValidFlag is TRUE.
 *                  If the temperature is invalid (cleared), it will return TMU_IP_INVALID_TEMPERATURE_RATE value.
 *                  If the monitoring interval exceeded, it will return TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED value.
 *
 * @implements Tmu_Ip_GetTempMaxRate_Activity
 *END**************************************************************************/
uint16 Tmu_Ip_GetTempMaxRate(const uint32 Instance,
                             const Tmu_Ip_TempRateType TempRateType,
                             const boolean ClearValidFlag)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint16 TempRate = (uint16)TMU_IP_INVALID_TEMPERATURE_RATE;
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    Tmu_Ip_StatusType HseStatus = TMU_IP_STATUS_SUCCESS;
#endif /* (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON) */

    /*Check the monitoring interval exceeded*/
    if ((Base->TSR & TMU_TSR_MIE_MASK) != 0U)
    {
        TempRate = (uint16)TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED;
    }
    else
    {
        if (TMU_IP_TEMP_RATE_RISING == TempRateType)
        {
            /* Check the temperature is valid to reading */
            if ((Base->TMRTRCR & TMU_TMRTRCR_V_MASK) != 0U)
            {
                /* Read rising temperature */
                TempRate = (uint16)(Base->TMRTRCR & TMU_TMRTRCR_TEMP_MASK);
            }
            /* Check to clear the temperature */
            if (TRUE == ClearValidFlag)
            {
            #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
                HseStatus = TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_SET32, (uint32)(&Base->TMRTRCR), TMU_TMRTRCR_V_MASK);
            #else
                Base->TMRTRCR |= TMU_TMRTRCR_V_MASK;
            #endif
            }
        }
        else
        {
            /* Check the temperature is valid to reading */
            if ((Base->TMFTRCR & TMU_TMFTRCR_V_MASK) != 0U)
            {
                /* Read falling temperature */
                TempRate = (uint16)(Base->TMFTRCR & TMU_TMFTRCR_TEMP_MASK);
            }
            /* Check to clear the temperature */
            if (TRUE == ClearValidFlag)
            {
            #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
                HseStatus = TMU_HseConfigTmuReg(HSE_TMU_REG_BIT_SET32, (uint32)(&Base->TMFTRCR), TMU_TMFTRCR_V_MASK);
            #else
                Base->TMFTRCR |= TMU_TMFTRCR_V_MASK;
            #endif
            }
        }

    #if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
        if (HseStatus != TMU_IP_STATUS_SUCCESS)
        {
            /* Error or timeout occured, encode the returned value with the error code */
            TempRate = (uint16)HseStatus;
        }
    #endif /* (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON) */
    }

    return TempRate;
}

/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_GetTemp
 * Description   :  This function shall read the last temperature at the selected sites
 *                  If the temperature is invalid, it will return TMU_IP_INVALID_TEMPERATURE value.
 *                  If the monitoring interval exceeded, it will return TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED value.
 *                  The return value is Q9.1 format : 9 bits for highest temperature recorded
 *                  and 1 bit for 0.5 degrees resolution.
 *
 * @implements Tmu_Ip_GetTemp_Activity
 *END**************************************************************************/
void Tmu_Ip_GetTemp(const uint32 Instance,
                    const uint8 TmuMonitoringSite,
                    const Tmu_Ip_ReportTempType TmuTempType,
                    uint16 * const TmuTempVal)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    DEV_ASSERT(TmuMonitoringSite < TMU_TRITRATSR_COUNT);
    DEV_ASSERT(TmuTempVal != NULL_PTR);
    const TMU_Type * Base = Tmu_Ip_pBase[Instance];
    uint16 ReportTemp = TMU_IP_INVALID_TEMPERATURE;
#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_OFF)
    uint16 Tp5Value;
#endif

    /*Check the monitoring interval exceeded*/
    if ((Base->TSR & TMU_TSR_MIE_MASK) != 0U)
    {
        ReportTemp = (uint16)TMU_IP_STATUS_MONITORING_INTERVAL_EXCEEDED;
    }
    else
    {
        switch (TmuTempType)
        {
            case TMU_IP_REPORT_IMMEDIATE_TEMPERATURE:
                /* Check the temperature is valid to reading */
                if ((TRITSR(Base, TmuMonitoringSite) & TMU_TRITSR_V_MASK) != 0U)
                {
                    /* Read report immediate temperature at selected site */
                    ReportTemp = (uint16)(TRITSR(Base, TmuMonitoringSite) & TMU_TRITSR_TEMP_MASK);
                #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
                    ReportTemp = Tmu_ConvertTemp2K(ReportTemp);
                #else
                    /* Read TP5 bitfield indicates a 0.5K temp */
                    Tp5Value = (uint16)((TRITSR(Base, TmuMonitoringSite) & TMU_TRITSR_TP5_MASK) >> TMU_TRITSR_TP5_SHIFT);
                    /* calculate actual report immediate temperature */
                    ReportTemp = (ReportTemp << 1U) + Tp5Value;
                #endif
                }
                break;
            case TMU_IP_REPORT_AVERAGE_TEMPERATURE:
                /* Check the temperature is valid to reading */
                if ((TRATSR(Base, TmuMonitoringSite) & TMU_TRATSR_V_MASK) != 0U)
                {
                    /* Read report average temperature at selected site */
                    ReportTemp = (uint16)(TRATSR(Base, TmuMonitoringSite) & TMU_TRATSR_TEMP_MASK);
                #if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
                    ReportTemp = Tmu_ConvertTemp2K(ReportTemp);
                #else
                    ReportTemp = (ReportTemp << 1U);
                #endif
                }
                break;
            default:
                /* Do nothing */
                break;
        }
    }

#if defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_OFF)
#if (TMU_IP_HAS_CELSIUS_TEMP_VALUE == STD_ON)
    (void)TmuMonitoringSite;
#endif
#endif

    *TmuTempVal = ReportTemp;
}

/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_EnableNotifications
 * Description   :  This function enables the notifications for the selected types of thresholds.
 *                  The interrupt mask input value can be set using TMU_IP_INTERRUPT_ defines.
 *                  The masked value of notifications to enable
 *                  - For example:
 *                      - With mask = TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP to enable immediate high temperature
 *                          threshold interrupt(IHTTIE).
 *                      - With mask = (TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP | TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP)
 *                          to enable immediate high temperature threshold exceeded(IHTTIE) and average
 *                          high temperature threshold exceeded(AHTTIE).
 *
 * @implements Tmu_Ip_EnableNotifications_Activity
 *END**************************************************************************/
Tmu_Ip_StatusType Tmu_Ip_EnableNotifications(const uint32 Instance,
                                             const uint32 NotificationsMask)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    /* Avoid compiler warning */
#if defined(TMU_IP_DEV_ERROR_DETECT) && (TMU_IP_DEV_ERROR_DETECT == STD_ON)
    /* trying to enable a notification for which there's no configured handler? */
    DEV_ASSERT((NotificationsMask & ~Tmu_Ip_GetConfiguredNotifications(Instance)) == 0U);
#endif
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    Tmu_Ip_StatusType Status = TMU_IP_STATUS_SUCCESS;

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    uint32 Value = Base->TIER | NotificationsMask;
    Status = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TIER), Value);
#else
    /* Clears interrupt flags */
    Base->TIDR = NotificationsMask;

    Base->TIER |= NotificationsMask;
#endif

    return Status;
}

/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_DisableNotifications
 * Description   :  This function disables the notifications for the selected types of thresholds.
 *                  The interrupt mask input value can be set using TMU_IP_INTERRUPT_ defines.
 *                  The masked value of notifications to disable
 *                  - For example:
 *                      - With mask = TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP to disable immediate high temperature
 *                        threshold interrupt(IHTTIE).
 *                      - With mask = (TMU_IP_INTERRUPT_IMMEDIATE_HIGH_TEMP | TMU_IP_INTERRUPT_AVERAGE_HIGH_TEMP)
 *                        to disable immediate high temperature threshold exceeded(IHTTIE) and average
 *                        high temperature threshold exceeded(AHTTIE).
 *
 * @implements Tmu_Ip_DisableNotifications_Activity
 *END**************************************************************************/
Tmu_Ip_StatusType Tmu_Ip_DisableNotifications(const uint32 Instance,
                                              const uint32 NotificationsMask)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * Base = Tmu_Ip_pBase[Instance];
    Tmu_Ip_StatusType Status = TMU_IP_STATUS_SUCCESS;

#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    uint32 Value = Base->TIER & (~NotificationsMask);
    Status = TMU_HseConfigTmuReg(HSE_TMU_REG_WRITE32, (uint32)(&Base->TIER), Value);
#else
    Base->TIER &= ~NotificationsMask;
#endif

    return Status;
}


/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_Ip_SetMeasurementInterval
 * Description   : This function shall set the interval for the temperature
 * monitoring. It should only be changed when monitoring is disabled.
 *
 * @implements Tmu_Ip_SetMeasurementInterval_Activity
 *END**************************************************************************/
void Tmu_Ip_SetMeasurementInterval(const uint32 Instance,
                                   const Tmu_Ip_TempMonitoringIntervalType TmuMonitoringInterval)
{
    DEV_ASSERT(Instance < TMU_INSTANCE_COUNT);
    TMU_Type * const Base = Tmu_Ip_pBase[Instance];

    DEV_ASSERT(TMU_IP_MODE_IDLE_LOW_POWER == TMU_GetMode(Base));
    TMU_SetIntervalValue(Base, TmuMonitoringInterval);
}

/*FUNCTION**********************************************************************
 *
 * Function Name :  Tmu_Ip_GetMode
 * Description   :  Retrieves the current mode.
 *                  (TMU_IP_MODE_MONITORING after a call to Tmu_Ip_StartMonitoring, otherwise TMU_IP_MODE_IDLE_LOW_POWER)
 *
 * @implements Tmu_Ip_GetMode_Activity
 *END**************************************************************************/
Tmu_Ip_ModeType Tmu_Ip_GetMode(const uint32 Instance)
{
    const TMU_Type * const Base = Tmu_Ip_pBase[Instance];

    return TMU_GetMode(Base);
}

#if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_SetUserAccessAllowed
 * Description   : Sets the UAA bit in REG_PROT to make the instance accessible in user mode.
 *
 *END**************************************************************************/
void Tmu_SetUserAccessAllowed(uint32 TmuBaseAddr)
{
    SET_USER_ACCESS_ALLOWED(TmuBaseAddr, TMU_PROT_MEM_U32);
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Tmu_ClearUserAccessAllowed
 * Description   : Clears the UAA bit in REG_PROT to make the instance inaccessible in user mode.
 *
 *END**************************************************************************/
void Tmu_ClearUserAccessAllowed(uint32 TmuBaseAddr)
{
    CLR_USER_ACCESS_ALLOWED(TmuBaseAddr, TMU_PROT_MEM_U32);
}
#endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */

#define THERMAL_STOP_SEC_CODE
#include "Thermal_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
