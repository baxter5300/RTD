/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Etimer FlexPwm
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
*   @file       Etimer_Pwm_Ip.c
*
*   @addtogroup etimer_pwm_ip Etimer Pwm IPL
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
#include "Etimer_Pwm_Ip.h"
#include "Etimer_Pwm_Ip_HwAccess.h"
#include "SchM_Pwm.h"

#if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
    #define USER_MODE_REG_PROT_ENABLED      (STD_ON)
    #include "RegLockMacros.h"
#endif /* (ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE) */
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_VENDOR_ID_C                      43
#define ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION_C       7
#define ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION_C    0
#define ETIMER_PWM_IP_SW_MAJOR_VERSION_C               2
#define ETIMER_PWM_IP_SW_MINOR_VERSION_C               0
#define ETIMER_PWM_IP_SW_PATCH_VERSION_C               0

#if (ETIMER_PWM_IP_AVAILABLE == STD_ON)

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this source file and SchM_Pwm.h file are of the same Autosar version */
    #if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_PWM_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_PWM_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Pwm_Ip.c and SchM_Pwm.h are different"
    #endif

#if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
    /* Check if this source file and RegLockMacros.h file are of the same Autosar version */
    #if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION_C  != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Pwm_Ip.c and RegLockMacros.h are different"
    #endif
#endif
#endif

/* Check if source file and Etimer_Pwm_Ip.h file are of the same vendor */
#if (ETIMER_PWM_IP_VENDOR_ID_C != ETIMER_PWM_IP_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip.h file are of the same Software version */
#if ((ETIMER_PWM_IP_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP_SW_MINOR_VERSION_C != ETIMER_PWM_IP_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP_SW_PATCH_VERSION_C != ETIMER_PWM_IP_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same vendor */
#if (ETIMER_PWM_IP_VENDOR_ID_C != ETIMER_PWM_IP_HWACCESS_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same Software version */
#if ((ETIMER_PWM_IP_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP_SW_MINOR_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP_SW_PATCH_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define PWM_START_SEC_CONST_UNSPECIFIED
#include "Pwm_MemMap.h"

/** @brief Array with Base addresses for Etimer instances available on platform */
Etimer_Pwm_Ip_HwAddrType *const Etimer_Pwm_Ip_aBasePtr[ETIMER_PWM_IP_INSTANCE_COUNT] = IP_ETIMER_BASE_PTRS;

#define PWM_STOP_SEC_CONST_UNSPECIFIED
#include "Pwm_MemMap.h"

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define PWM_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Pwm_MemMap.h"

/** @brief Array with notification handlers for all configurable channels */
Etimer_Pwm_Ip_NotificationType const *Etimer_Pwm_Ip_aNotificationPtr[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define PWM_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Pwm_MemMap.h"

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_START_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define PWM_START_SEC_VAR_CLEARED_16
#endif
#include "Pwm_MemMap.h"

/** @brief Array with period for each channels */
static uint16 Etimer_Pwm_Ip_aPeriod[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

/** @brief Array with duty cycle for all channels */
static uint16 Etimer_Pwm_Ip_aDutyCycle[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_STOP_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define PWM_STOP_SEC_VAR_CLEARED_16
#endif
#include "Pwm_MemMap.h"

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_START_SEC_VAR_CLEARED_8_NO_CACHEABLE
#else
    #define PWM_START_SEC_VAR_CLEARED_8
#endif
#include "Pwm_MemMap.h"

/** @brief Arrays to check the condition whether Channel can be enale notification or not */
static uint8 Etimer_Pwm_Ip_aNotif[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

/** @brief Arrays to check the state of Channel in the notification or not */
static uint8 Etimer_Pwm_Ip_aCheckEnableNotif[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

/** @brief Arrays with the polarity of channels */
static Etimer_Pwm_Ip_PolarityType Etimer_Pwm_Ip_aPolarity[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

/** @brief Arrays to check the state of Channel is initial state or uninitialized state or idle state */
uint8 Etimer_Pwm_Ip_aCheckState[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_STOP_SEC_VAR_CLEARED_8_NO_CACHEABLE
#else
    #define PWM_STOP_SEC_VAR_CLEARED_8
#endif
#include "Pwm_MemMap.h"

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

 /**
 *
 * Function Name : Etimer_Pwm_Ip_InitPeriodDutyCycle
 * Description   : Initial period, duty cycle
 **/
static void Etimer_Pwm_Ip_InitPeriodDutyCycle(uint8 Instance,
                                              Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                                             );

/**
 *
 * Function Name : Etimer_Pwm_Ip_InitOutputAndIrq
 * Description   : Configure output and interrupt
 **/
static inline void Etimer_Pwm_Ip_InitOutputAndIrq(uint8 Instance,
                                                  Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                                                 );

#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
#if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
/*FUNCTION**********************************************************************
 *
 * Function Name : Etimer_Pwm_Ip_SetUserAccessAllowed
 * Description   : Sets the UAA bit in REG_PROT to make the Instance accessible in user mode.
 *
 *END**************************************************************************/
void Etimer_Pwm_Ip_SetUserAccessAllowed(uint8 Instance);

/*FUNCTION**********************************************************************
 *
 * Function Name : Etimer_Pwm_Ip_ClrUserAccessAllowed
 * Description   : Clears the UAA bit in REG_PROT to make the Instance not accessible in user mode.
 *
 *END**************************************************************************/
void Etimer_Pwm_Ip_ClrUserAccessAllowed(uint8 Instance);
#endif /* MCAL_ENABLE_USER_MODE_SUPPORT */
#endif /* (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE) */

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
 /**
 *
 * Function Name : Etimer_Pwm_Ip_InitPeriodDutyCycle
 * Description   : Initial period, duty cycle
 **/
static void Etimer_Pwm_Ip_InitPeriodDutyCycle(uint8 Instance,
                                              Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                                             )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(NULL_PTR != UserChCfg);
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > UserChCfg->ChannelId);
    DevAssert(UserChCfg->DutyCycle <= UserChCfg->PeriodCount);
#endif

    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    /* Stores the duty cycle, period, output polarity */
    Etimer_Pwm_Ip_aPeriod[Instance][UserChCfg->ChannelId] = UserChCfg->PeriodCount;
    Etimer_Pwm_Ip_aDutyCycle[Instance][UserChCfg->ChannelId] = UserChCfg->DutyCycle;
    Etimer_Pwm_Ip_aPolarity[Instance][UserChCfg->ChannelId] = UserChCfg->OutputPolarity;

    /* Configure output pin polarity */
    Etimer_Pwm_Ip_SetEdgePolarity(Base, UserChCfg->ChannelId,(UserChCfg->OutputPolarity == ETIMER_PWM_IP_ACTIVE_HIGH) ? ETIMER_PWM_IP_ACTIVE_HIGH : ETIMER_PWM_IP_ACTIVE_LOW);

    /* Configure duty cycle, period */
    Etimer_Pwm_Ip_SetDutyCycle(Instance, UserChCfg->ChannelId, UserChCfg->DutyCycle);
    Etimer_Pwm_Ip_SetPeriod(Instance, UserChCfg->ChannelId, UserChCfg->PeriodCount);

    if (UserChCfg->PeriodCount == UserChCfg->DutyCycle)
    {   
        /* 100% DutyCycle is desired. */
        Etimer_Pwm_Ip_aNotif[Instance][UserChCfg->ChannelId] = (uint8)1U;
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, UserChCfg->ChannelId, 0U);
        /* Clear OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, UserChCfg->ChannelId, 1U);
        /* Raw value 0, output inverted by CTRL2_OPS if output mode is PWM_HIGH (1 output) */
        Etimer_Pwm_Ip_SetForceValue(Base, UserChCfg->ChannelId, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_LOW);
        /* Set Force OFLAG Output*/
        Etimer_Pwm_Ip_SetForceOutput(Base, UserChCfg->ChannelId, TRUE);
    }
    else if(0U == UserChCfg->DutyCycle)
    {
        /* 0% DutyCycle is desired. */
        Etimer_Pwm_Ip_aNotif[Instance][UserChCfg->ChannelId] = (uint8)1U;
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, UserChCfg->ChannelId, 0U);
        /* Set OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, UserChCfg->ChannelId, 2U);
        /* Raw value 1, output inverted by CTRL2_OPS if output mode is PWM_HIGH (0 output) */
        Etimer_Pwm_Ip_SetForceValue(Base, UserChCfg->ChannelId, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_HIGH);
        /* Set Force OFLAG Output*/
        Etimer_Pwm_Ip_SetForceOutput(Base, UserChCfg->ChannelId, TRUE);
    }
    else
    {
        Etimer_Pwm_Ip_aNotif[Instance][UserChCfg->ChannelId] = (uint8)0U;
        /* Update output mode to PWM generating */
        Etimer_Pwm_Ip_SetOutmode(Base, UserChCfg->ChannelId, 4U);
    }
}
 
/**
 *
 * Function Name : Etimer_Pwm_Ip_InitOutputAndIrq
 * Description   : Configure output and interrupt
 **/
static inline void Etimer_Pwm_Ip_InitOutputAndIrq(uint8 Instance,
                                                  Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                                                 )
{
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    /* Configure Interrupt/DMA request */
    if (ETIMER_PWM_IP_NOTIFICATION_DISABLED != UserChCfg->IrqMode)
    {
        if (ETIMER_PWM_IP_INTERRUPT_REQUEST == UserChCfg->IrqMode)
        {
            /* Register the notification structure */
            Etimer_Pwm_Ip_aNotificationPtr[Instance][UserChCfg->ChannelId] = &(UserChCfg->UserCallback);
        }
        else
        {
            Etimer_Pwm_Ip_SetDMARequest(Base, UserChCfg->ChannelId, TRUE);
        }
    }
    /* Configure duty cycle, period */
    Etimer_Pwm_Ip_InitPeriodDutyCycle(Instance, UserChCfg);
}

#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
#if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
/*FUNCTION**********************************************************************
 *
 * Function Name : Etimer_Pwm_Ip_SetUserAccessAllowed
 * Description   : Sets the UAA bit in REG_PROT to make the Instance accessible in user mode.
 *
 *END**************************************************************************/
void Etimer_Pwm_Ip_SetUserAccessAllowed(uint8 Instance)
{
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];
    SET_USER_ACCESS_ALLOWED((uint32)Base, ETIMER_AE_PROT_MEM_U32);
}

/*FUNCTION**********************************************************************
 *
 * Function Name : Etimer_Pwm_Ip_ClrUserAccessAllowed
 * Description   : Clears the UAA bit in REG_PROT to make the Instance not accessible in user mode.
 *
 *END**************************************************************************/
void Etimer_Pwm_Ip_ClrUserAccessAllowed(uint8 Instance)
{
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];
    CLR_USER_ACCESS_ALLOWED((uint32)Base, ETIMER_AE_PROT_MEM_U32);
}
#endif /* MCAL_ENABLE_USER_MODE_SUPPORT */
#endif /* (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE) */

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

/**
 *
 * Function Name : Etimer_Pwm_Ip_InitChannel
 * Description   : Initialize PWM Mode.
 * @implements Etimer_Pwm_Ip_InitChannel_Activity
 **/
void Etimer_Pwm_Ip_InitChannel(uint8 Instance,
                               Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                              )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(NULL_PTR != UserChCfg);
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);

    /* Check that a valid notification structure is defined for interrupt Mode */
    if (ETIMER_PWM_IP_INTERRUPT_REQUEST == UserChCfg->IrqMode)
    {
        DevAssert(NULL_PTR != UserChCfg->UserCallback.CbFunction);
    }
#endif
#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
#if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
    /* Set the UAA bit in REG_PROT to make the Instance accessible in user mode */
    OsIf_Trusted_Call1param(Etimer_Pwm_Ip_SetUserAccessAllowed, Instance);
#endif
#endif

    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    /* Stop eTimer channel - clear ENBL register */
    Etimer_Pwm_Ip_StopChannel(Base, UserChCfg->ChannelId);
    
    /* Set channel count repeatedly, count until compare then re-initialize, count up in CTRL1 register */
    Etimer_Pwm_Ip_SetCtrl1Reg(Base, UserChCfg->ChannelId);

    /* Set counter load value to 0 */
    Etimer_Pwm_Ip_SetCounterLoad(Base, UserChCfg->ChannelId, 0U);

    /* Set counter value to 0 */
    Etimer_Pwm_Ip_SetCounter(Base, UserChCfg->ChannelId, 0U);

    /* Configure dutyCycle, period, irq */
    Etimer_Pwm_Ip_InitOutputAndIrq(Instance, UserChCfg);

    /* Set the debug actions */
    Etimer_Pwm_Ip_DebugActionsEnable(Base, UserChCfg->ChannelId, UserChCfg->DebugActionsEnable);

    /* Set the Compare Load and Compare Mode events */
    Etimer_Pwm_Ip_SetCcctrlReg(Base, UserChCfg->ChannelId);

    /* Set channel count mode for counting rising edges on the primary source */
    Etimer_Pwm_Ip_SetCountMode(Base, UserChCfg->ChannelId, 1U);

    /* Configure prescaler */
    Etimer_Pwm_Ip_SetPrescaler(Base, UserChCfg->ChannelId, UserChCfg->InternalPs);

    /* Enable eTimer channel output */
    Etimer_Pwm_Ip_EnableOutput(Base, UserChCfg->ChannelId);
    /* Start eTimer channel */
    Etimer_Pwm_Ip_StartChannel(Base, UserChCfg->ChannelId);

    /* Confirm the Channel is active*/
    Etimer_Pwm_Ip_aCheckState[Instance][UserChCfg->ChannelId] = (uint8)1U;
}

/**
 *
 * Function Name : Etimer_Pwm_Ip_DeInitChannel
 * Description   : Reset eTimer Channel to GPIO Mode (reset default)
 * @implements Etimer_Pwm_Ip_DeInitChannel_Activity
 **/
void Etimer_Pwm_Ip_DeInitChannel(uint8 Instance,
                                 uint8 Channel
                                )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    /* Disable and clear interrupt flag */
    Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
    Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
    Etimer_Pwm_Ip_ClearFlagEvent(Base, Channel);

    /* Stop eTimer channel - clear ENBL register */            
    Etimer_Pwm_Ip_StopChannel(Base, Channel);
    /* Reset all registers used for this channel */
    Etimer_Pwm_Ip_ResetHw(Base, Channel);

    Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] = (uint8)0U;
    /* Confirm the Channel is inactive*/
    Etimer_Pwm_Ip_aCheckState[Instance][Channel] = (uint8)0U;
}

/**
 *
 * Function Name : Etimer_Pwm_Ip_SetPeriod
 * Description   : Setup period of waveforms.
 * @implements Etimer_Pwm_Ip_SetPeriod_Activity
 **/
void Etimer_Pwm_Ip_SetPeriod(uint8 Instance,
                             uint8 Channel,
                             uint16 NewPeriod
                            )
{
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];
    uint16 DutyCycleValue = Etimer_Pwm_Ip_aDutyCycle[Instance][Channel];
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif

    SchM_Enter_Pwm_PWM_EXCLUSIVE_AREA_40();

    if((uint16)0U == NewPeriod)
    {
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 0U);
        /* Set OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 2U);
    }
    else if(NewPeriod == DutyCycleValue)
    {
        /* Set new period */
        Etimer_Pwm_Ip_SetComp2Reg(Base, Channel, 0U);
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 0U);
        /* Clear OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 1U);
    }
    else
    {
        /* Set new period */
        Etimer_Pwm_Ip_SetComp2Reg(Base, Channel, NewPeriod - DutyCycleValue - 1U);
        Etimer_Pwm_Ip_SetComp1Reg(Base, Channel, DutyCycleValue - 1U);
        /* Update output mode to PWM generating */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 4U);
    }
    /* Store new period */
    Etimer_Pwm_Ip_aPeriod[Instance][Channel] = NewPeriod;

    SchM_Exit_Pwm_PWM_EXCLUSIVE_AREA_40();
}

/**
 *
 * Function Name : Etimer_Pwm_Ip_GetPeriod
 * Description   : Get period of waveforms.
 * @implements Etimer_Pwm_Ip_GetPeriod_Activity
 **/
uint16 Etimer_Pwm_Ip_GetPeriod(uint8 Instance,
                               uint8 Channel
                              )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    uint16 PeriodValue = Etimer_Pwm_Ip_aPeriod[Instance][Channel];
    
    return PeriodValue;
}

/**
 *
 * Function Name : Etimer_Pwm_Ip_GetDutyCycle
 * Description   : Get DutyCycle of waveforms.
 * @implements Etimer_Pwm_Ip_GetDutyCycle_Activity
 **/
uint16 Etimer_Pwm_Ip_GetDutyCycle(uint8 Instance,
                                  uint8 Channel
                                 )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    uint16 DutyCycleValue = Etimer_Pwm_Ip_aDutyCycle[Instance][Channel];
    
    return DutyCycleValue;
}

 /**
 *
 * Function Name : Etimer_Pwm_Ip_SetDutyCycle
 * Description   : Set new duty cycle for the Channel
 * @implements Etimer_Pwm_Ip_SetDutyCycle_Activity
 **/
void Etimer_Pwm_Ip_SetDutyCycle(uint8  Instance,
                                uint8  Channel,
                                uint16 NewDutyCycle
                               )
{
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];
    uint16 PeriodValue = Etimer_Pwm_Ip_aPeriod[Instance][Channel];
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
    DevAssert(NewDutyCycle <= PeriodValue);
#endif

    SchM_Enter_Pwm_PWM_EXCLUSIVE_AREA_41();

    Etimer_Pwm_Ip_SetComp2Reg(Base, Channel, PeriodValue - NewDutyCycle - 1U);
    Etimer_Pwm_Ip_SetComp1Reg(Base, Channel, NewDutyCycle - 1U);

    if(NewDutyCycle == 0U)
    {
        /* Disable and clear interrupt flag */
        Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
        Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
        Etimer_Pwm_Ip_ClearFlagEvent(Base, Channel);
        Etimer_Pwm_Ip_aNotif[Instance][Channel] = (uint8)1U;
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 0U);
        /* Set OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 2U);
    }
    else if (NewDutyCycle == Etimer_Pwm_Ip_aPeriod[Instance][Channel])
    {
        /* Disable and clear interrupt flag */
        Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
        Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
        Etimer_Pwm_Ip_ClearFlagEvent(Base, Channel);
        Etimer_Pwm_Ip_aNotif[Instance][Channel] = (uint8)1U;
        /* Output mode to software */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 0U);
        /* Clear OFLAG output on successful compare */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 1U);
    }
    else
    {
        Etimer_Pwm_Ip_aNotif[Instance][Channel] = (uint8)0U;
        Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, (Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] == 0U)? FALSE : TRUE);
        Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, (Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] == 0U)? FALSE : TRUE);
        /* Update output mode to PWM generating */
        Etimer_Pwm_Ip_SetOutmode(Base, Channel, 4U);
    }

    SchM_Exit_Pwm_PWM_EXCLUSIVE_AREA_41();

    /* Stores the new duty cycle in ticks */
    Etimer_Pwm_Ip_aDutyCycle[Instance][Channel] = NewDutyCycle;
}

/**
*
* Function Name : Etimer_Pwm_Ip_SetFlagRequest
* Description   : Configure what the FLAG event should do. Generate Interrupt request,
*       Generate DMA request or do nothing.
 * @implements Etimer_Pwm_Ip_SetFlagRequest_Activity
**/
void Etimer_Pwm_Ip_SetFlagRequest(uint8 Instance,
                                  uint8 Channel,
                                  Etimer_Pwm_Ip_InterruptType Event,
                                  Etimer_Pwm_Ip_FlagGenerationType FlagGeneration
                                 )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    SchM_Enter_Pwm_PWM_EXCLUSIVE_AREA_42();

    /* Clear Interrupt flag */
    Etimer_Pwm_Ip_ClearFlagEvent(Base, Channel);

    switch (Event)
    {
        case ETIMER_PWM_IP_INTERRUPT_REQUEST:
            if ((uint8)0U == Etimer_Pwm_Ip_aNotif[Instance][Channel])
            {
                Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] = (uint8)1U;

                if(ETIMER_PWM_IP_FLAG_ON_BOTH_EDGES == FlagGeneration)
                {
                    Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, TRUE);
                    Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, TRUE);
                }
                else if (((ETIMER_PWM_IP_FLAG_ON_RISING_EDGE  == FlagGeneration) && (ETIMER_PWM_IP_ACTIVE_LOW  == Etimer_Pwm_Ip_aPolarity[Instance][Channel])) ||
                         ((ETIMER_PWM_IP_FLAG_ON_FALLING_EDGE == FlagGeneration) && (ETIMER_PWM_IP_ACTIVE_HIGH == Etimer_Pwm_Ip_aPolarity[Instance][Channel])))
                {
                    Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, TRUE);
                    Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
                }
                else
                {
                    Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
                    Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, TRUE);
                }
            }
            break;
        case ETIMER_PWM_IP_DMA_REQUEST:
            Etimer_Pwm_Ip_SetDMARequest(Base, Channel, TRUE);
            Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] = (uint8)1U;
            break;
        case ETIMER_PWM_IP_NOTIFICATION_DISABLED:
            Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
            Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
            Etimer_Pwm_Ip_SetDMARequest(Base, Channel, FALSE);
            Etimer_Pwm_Ip_aCheckEnableNotif[Instance][Channel] = (uint8)0U;
            break;
        default:
            /* Nothig to do. All cases are treated.*/
            break;
    }

    SchM_Exit_Pwm_PWM_EXCLUSIVE_AREA_42();
}
/**
*
* Function Name : Etimer_Pwm_Ip_ForceOutputLevel
* Description   : Set the state of output pin
 * @implements Etimer_Pwm_Ip_ForceOutputLevel_Activity
**/
void Etimer_Pwm_Ip_ForceOutputLevel(uint8 Instance,
                                    uint8 Channel,
                                    Etimer_Pwm_Ip_OutputStateType OutputState
                                   )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    SchM_Enter_Pwm_PWM_EXCLUSIVE_AREA_43();

    /* Software controlled */
    Etimer_Pwm_Ip_SetOutmode(Base, Channel, 0U);

    if(ETIMER_PWM_IP_ACTIVE_HIGH == Etimer_Pwm_Ip_aPolarity[Instance][Channel])
    {
        /* Set Forced OFLAG Value */
        if (ETIMER_PWM_IP_OUTPUT_STATE_LOW == OutputState)
        {
            Etimer_Pwm_Ip_SetForceValue(Base, Channel, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_HIGH);
        }
        else
        {
            Etimer_Pwm_Ip_SetForceValue(Base, Channel, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_LOW);
        }
    }
    else
    {
        /* Set Forced OFLAG Value */
        if (ETIMER_PWM_IP_OUTPUT_STATE_LOW == OutputState)
        {
            Etimer_Pwm_Ip_SetForceValue(Base, Channel, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_LOW);
        }
        else
        {
            Etimer_Pwm_Ip_SetForceValue(Base, Channel, (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_HIGH);
        }
    }
    /* Set Force OFLAG Output*/
    Etimer_Pwm_Ip_SetForceOutput(Base, Channel, TRUE);
    /* Enable eTimer channel output */
    Etimer_Pwm_Ip_EnableOutput(Base, Channel);
    /* Disable Channel interrupts */
    Etimer_Pwm_Ip_SetCompare1InterruptEnable(Base, Channel, FALSE);
    Etimer_Pwm_Ip_SetCompare2InterruptEnable(Base, Channel, FALSE);
    /* Clear pending interrupt flag for the Channel */
    Etimer_Pwm_Ip_ClearFlagEvent(Base, Channel);
    /* Confirm the Channel is idle state */
    Etimer_Pwm_Ip_aCheckState[Instance][Channel] = (uint8)2U;

    SchM_Exit_Pwm_PWM_EXCLUSIVE_AREA_43();
}

/**
 *
 * Function Name : Etimer_Pwm_Ip_SetClockPs
 * Description   : This function set the value of the prescaler on Etimer channels.
 * @implements Etimer_Pwm_Ip_SetClockPs_Activity
 **/
void Etimer_Pwm_Ip_SetClockPs(uint8 Instance,
                              uint8 Channel,
                              Etimer_Pwm_Ip_InternalClkPsType Value
                             )
{
#if (ETIMER_PWM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(ETIMER_PWM_IP_INSTANCE_COUNT > Instance);
    DevAssert(ETIMER_PWM_IP_CHANNEL_COUNT > Channel);
#endif
    Etimer_Pwm_Ip_HwAddrType *const Base = Etimer_Pwm_Ip_aBasePtr[Instance];

    SchM_Enter_Pwm_PWM_EXCLUSIVE_AREA_44();

    /* Stop Etimer Channel - this will stop the counter */
    Etimer_Pwm_Ip_StopChannel(Base, Channel);
    /* Selects the prescaler of the PWM clock frequency. */
    Etimer_Pwm_Ip_SetPrescaler(Base, Channel, Value);
    /* Re-start Etimer Channel */
    Etimer_Pwm_Ip_StartChannel(Base, Channel);

    SchM_Exit_Pwm_PWM_EXCLUSIVE_AREA_44();
}
#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

#endif /* ETIMER_PWM_IP_AVAILABLE */
#ifdef __cplusplus
}
#endif

/** @} */
