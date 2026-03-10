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

#ifndef ETIMER_PWM_IP_HWACCESS_H
#define ETIMER_PWM_IP_HWACCESS_H

/**
*   @file       Etimer_Pwm_Ip_HwAccess.h
*   @implements Etimer_Pwm_Ip_HwAccess.h_Artifact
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
#include "Std_Types.h"
#include "Etimer_Pwm_Ip_Cfg.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_HWACCESS_VENDOR_ID                    43
#define ETIMER_PWM_IP_HWACCESS_MODULE_ID                    121
#define ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_PWM_IP_HWACCESS_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_PWM_IP_HWACCESS_SW_MAJOR_VERSION             2
#define ETIMER_PWM_IP_HWACCESS_SW_MINOR_VERSION             0
#define ETIMER_PWM_IP_HWACCESS_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and Std_Types.h are of the same AUTOSAR version */
    #if ((ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Etimer_Pwm_Ip_HwAccess.h and Std_Types.h are different"
    #endif
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same vendor */
#if (ETIMER_PWM_IP_HWACCESS_VENDOR_ID != ETIMER_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_HwAccess.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_HWACCESS_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_HwAccess.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same software version */
#if ((ETIMER_PWM_IP_HWACCESS_SW_MAJOR_VERSION != ETIMER_PWM_IP_CFG_SW_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_HWACCESS_SW_MINOR_VERSION != ETIMER_PWM_IP_CFG_SW_MINOR_VERSION) || \
     (ETIMER_PWM_IP_HWACCESS_SW_PATCH_VERSION != ETIMER_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_HwAccess.h and Etimer_Pwm_Ip_Cfg.h are different."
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

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#if (ETIMER_PWM_IP_AVAILABLE == STD_ON)
#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

/*!
 * brief Get Comparator 1 register's value
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * return Value of Comparator 1 register
 */
static inline uint16 Etimer_Pwm_Ip_GetComp1Reg(const Etimer_Pwm_Ip_HwAddrType *const Base,
                                               uint8 Channel
                                              )
{
    return (uint16)(Base->CH[Channel].COMP1);
}

/*!
 * brief Get Comparator 2 register's value
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * return Value of Comparator 2 register
 */
static inline uint16 Etimer_Pwm_Ip_GetComp2Reg(const Etimer_Pwm_Ip_HwAddrType *const Base,
                                               uint8 Channel
                                              )
{
    return (uint16)(Base->CH[Channel].COMP2);
}

/*!
 * brief Set COMP2, CMPLD2, maximum value is 0xFFFF
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 * param[in] Comp2Value     The COMP2 Value to set
 */
static inline void Etimer_Pwm_Ip_SetComp2Reg(Etimer_Pwm_Ip_HwAddrType *const Base,
                                             uint8 Channel,
                                             uint16 Comp2Value
                                            )
{
    Base->CH[Channel].COMP2 = ETIMER_COMP2_COMP2(Comp2Value);
    Base->CH[Channel].CMPLD2 = ETIMER_CMPLD2_CMPLD2(Comp2Value);
}

/*!
 * brief Set COMP1, CMPLD1, maximum value is 0xFFFF
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 * param[in] Comp1Value     The COMP1 Value to set
 */
static inline void Etimer_Pwm_Ip_SetComp1Reg(Etimer_Pwm_Ip_HwAddrType *const Base,
                                             uint8 Channel,
                                             uint16 Comp1Value
                                            )
{
    Base->CH[Channel].COMP1 = ETIMER_COMP1_COMP1(Comp1Value);
    Base->CH[Channel].CMPLD1 = ETIMER_CMPLD1_CMPLD1(Comp1Value);
}

/*!
 * brief Set CTRL1 register
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_SetCtrl1Reg(Etimer_Pwm_Ip_HwAddrType *const Base,
                                             uint8 Channel
                                            )
{
    uint16 Ctrl1RegValue = 0U;
    
    /* Set channel count repeatedly, count until compare then re-initialize, count up in CTRL1 register */
    Ctrl1RegValue = ETIMER_CTRL1_ONCE(0) | ETIMER_CTRL1_LENGTH(1) | ETIMER_CTRL1_DIR(0);
    
    Base->CH[Channel].CTRL1 = (uint16)((Base->CH[Channel].CTRL1 & (~(ETIMER_CTRL1_ONCE_MASK)) & (~(ETIMER_CTRL1_LENGTH_MASK)) & (~(ETIMER_CTRL1_DIR_MASK))) | Ctrl1RegValue);
}

/*!
 * brief Set CTRL1 register
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 * param[in]  Value         The Value to set 
 */
static inline void Etimer_Pwm_Ip_SetOutmode(Etimer_Pwm_Ip_HwAddrType *const Base,
                                            uint8 Channel,
                                            uint8 Value
                                           )
{ 
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_OUTMODE_MASK))) | ETIMER_CTRL2_OUTMODE(Value));
}


/*!
 * brief Set Count Mode
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 * param[in]  Value          The Value to set CNTMODE
 */
static inline void Etimer_Pwm_Ip_SetCountMode(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel,
                                              uint8 Value
                                             )
{
    Base->CH[Channel].CTRL1 = (uint16)((Base->CH[Channel].CTRL1 & (~(ETIMER_CTRL1_CNTMODE_MASK))) | ETIMER_CTRL1_CNTMODE(Value));
}

/*!
 * brief Set Count Once
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_SetCountOnce(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel
                                             )
{
    Base->CH[Channel].CTRL1 = (uint16)((Base->CH[Channel].CTRL1 & (~(ETIMER_CTRL1_ONCE_MASK))) | ETIMER_CTRL1_ONCE(0));
}

/*!
 * brief Set CTRL2 register
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_SetCtrl2Reg(Etimer_Pwm_Ip_HwAddrType *const Base,
                                             uint8 Channel
                                            )
{
    uint16 Ctrl2RegValue = 0U;

    Ctrl2RegValue = ETIMER_CTRL2_SIPS(0) | ETIMER_CTRL2_PIPS(0) | ETIMER_CTRL2_OUTMODE(0);
    
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_RDNT_MASK)) & (~(ETIMER_CTRL2_VAL_MASK)) & (~(ETIMER_CTRL2_FORCE_MASK)) & (~(ETIMER_CTRL2_COFRC_MASK))) | Ctrl2RegValue);
}


 /*!
 * brief Stop timer channel from counting.
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_StopChannel(Etimer_Pwm_Ip_HwAddrType *const Base,
                                             uint8 Channel
                                            )
{
    /* Stops timer channel from counting */
    Base->ENBL &= ~((uint16)1U << (uint16)Channel);
}

 /*!
 * brief Start timer channel.
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_StartChannel(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel
                                             )
{
    /* Start timer channel */
    Base->ENBL |= ((uint16)1U << (uint16)Channel);
}

 /*!
 * brief Output Enable.
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_EnableOutput(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel
                                             )
{
    /* Enable eTimer channel output */
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_OEN_MASK))) | ETIMER_CTRL2_OEN(1));
}

/*!
 * brief Set Freeze Enable bit
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * param[in] Value     The Value to set
 */
static inline void Etimer_Pwm_Ip_DebugActionsEnable(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                    uint8 Channel,
                                                    Etimer_Pwm_Ip_DebugActionsType Value
                                                   )
{
    Base->CH[Channel].CTRL3 = (uint16)((Base->CH[Channel].CTRL3 & (~(ETIMER_CTRL3_DBGEN_MASK))) | ETIMER_CTRL3_DBGEN(Value));
}

/*!
 * brief Set CCCTRL register
 * param[in] Base           The Etimer Base address pointer
 * param[in] Channel        The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_SetCcctrlReg(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel
                                             )
{
    uint16 CcctrlRegValue = 0U;
    
    /* Load COMP2 with CMPLD2 upon successful compare with value in COMP2 */
    CcctrlRegValue |= ETIMER_CCCTRL_CLC2(5U);
    /* Load COMP1 with CMPLD1 upon successful compare with value in COMP1 */
    CcctrlRegValue |= ETIMER_CCCTRL_CLC1(2U);
    /*COMP1 register is used when counter is counting up; COMP2 register is used when counter is counting up*/
    CcctrlRegValue |= ETIMER_CCCTRL_CMPMODE(0U);
    
    Base->CH[Channel].CCCTRL = (uint16)((Base->CH[Channel].CCCTRL & (~(ETIMER_CCCTRL_CLC2_MASK)) & (~(ETIMER_CCCTRL_CLC1_MASK)) & (~(ETIMER_CCCTRL_CMPMODE_MASK))) | CcctrlRegValue);
}

/*!
 * brief Set Extended Prescaler bits
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetPrescaler(Etimer_Pwm_Ip_HwAddrType *const Base,
                                              uint8 Channel,
                                              Etimer_Pwm_Ip_InternalClkPsType Value
                                             )
{
    Base->CH[Channel].CTRL1 = (uint16)((Base->CH[Channel].CTRL1 & (~(ETIMER_CTRL1_PRISRC_MASK))) | ETIMER_CTRL1_PRISRC(Value));
}

/*!
 * brief Set Counter for channel
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetCounter(Etimer_Pwm_Ip_HwAddrType *const Base,
                                            uint8 Channel,
                                            uint16 Value
                                           )
{
    Base->CH[Channel].CNTR = Value;
}

/*!
 * brief Set Counter load for channel
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetCounterLoad(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                uint8 Channel,
                                                uint16 Value
                                               )
{
    Base->CH[Channel].LOAD = Value;
}

/*!
 * brief Set Timer Compare 2 Interrupt Enable
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * param[in] Value      The Value to set
 */
static inline void Etimer_Pwm_Ip_SetCompare2InterruptEnable(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                            uint8 Channel,
                                                            boolean Value
                                                           )
{
    Base->CH[Channel].INTDMA = (uint16)((Base->CH[Channel].INTDMA & (~(ETIMER_INTDMA_TCF2IE_MASK))) | ETIMER_INTDMA_TCF2IE((Value == TRUE) ? 1U : 0U));
}

/*!
 * brief Set Timer Compare 1 Interrupt Enable
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * param[in] Value      The Value to set
 */
static inline void Etimer_Pwm_Ip_SetCompare1InterruptEnable(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                            uint8 Channel,
                                                            boolean Value
                                                           )
{
    Base->CH[Channel].INTDMA = (uint16)((Base->CH[Channel].INTDMA & (~(ETIMER_INTDMA_TCF1IE_MASK))) | ETIMER_INTDMA_TCF1IE((Value == TRUE) ? 1U : 0U));
}

/*!
 * brief Get Flag Interrupt Enable Bit
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * return Value of Flag Interrupt Enable Bit
 *            - FALSE Disable (FLAG does not generate an interrupt request)
 *            - TRUE Enable (FLAG generates an interrupt request)
 */
static inline boolean Etimer_Pwm_Ip_GetInterruptRequest(const Etimer_Pwm_Ip_HwAddrType *const Base,
                                                        uint8 Channel
                                                       )
{
    return ((1U == ((Base->CH[Channel].INTDMA & ETIMER_INTDMA_TCF1IE_MASK) >> ETIMER_INTDMA_TCF1IE_SHIFT)) ||
        (1U == ((Base->CH[Channel].INTDMA & ETIMER_INTDMA_TCF2IE_MASK) >> ETIMER_INTDMA_TCF2IE_SHIFT))) ? TRUE : FALSE;
}

/*!
 * brief Get Interrupt Flag
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * return Value of Interrupt Flag
 *            - FALSE (no flag set)
 *            - TRUE  (flag is set)
 */
static inline boolean Etimer_Pwm_Ip_GetInterruptFlag(const Etimer_Pwm_Ip_HwAddrType *const Base,
                                                     uint8 Channel
                                                    )
{
    return ((1U == ((Base->CH[Channel].STS & ETIMER_STS_TCF1_MASK) >> ETIMER_STS_TCF1_SHIFT)) ||
        (1U == ((Base->CH[Channel].STS & ETIMER_STS_TCF2_MASK) >> ETIMER_STS_TCF2_SHIFT))) ? TRUE : FALSE;
}

/*!
 * brief Comparator Load 1,2 Flag DMA bit
 * param[in] Base      The Etimer Base address pointer
 * param[in] Channel   The Channel id for the given instance
 * param[in] Value     The Value to set
 *            - 0      Disable (FLAG does not generate an DMA request)
 *            - 1      Enable (FLAG generates an DMA request)
 */
static inline void Etimer_Pwm_Ip_SetDMARequest(Etimer_Pwm_Ip_HwAddrType *const Base,
                                               uint8 Channel,
                                               boolean Value
                                              )
{
    Base->CH[Channel].INTDMA = (uint16)((Base->CH[Channel].INTDMA & (~(ETIMER_INTDMA_CMPLD2DE_MASK)) & (~(ETIMER_INTDMA_CMPLD1DE_MASK))) | ETIMER_INTDMA_CMPLD2DE((Value == TRUE) ? 1U : 0U) | ETIMER_INTDMA_CMPLD1DE((Value == TRUE) ? 1U : 0U));
}

/*!
 * brief Set Force OFLAG Output bit.
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetForceOutput(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                uint8 Channel,
                                                boolean Value
                                               )
{
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_FORCE_MASK))) | ETIMER_CTRL2_FORCE((Value == TRUE) ? 1U : 0U));
}

/*!
 * brief Set Force OFLAG Value bit.
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetForceValue(Etimer_Pwm_Ip_HwAddrType *const Base,
                                               uint8 Channel,
                                               Etimer_Pwm_Ip_PolarityType Value
                                              )
{
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_VAL_MASK))) | ETIMER_CTRL2_VAL(Value));
}

/*!
 * brief Set Edge Polarity bit.
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * param[in] Value    The Value to set
 */
static inline void Etimer_Pwm_Ip_SetEdgePolarity(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                 uint8 Channel,
                                                 Etimer_Pwm_Ip_PolarityType Value
                                                )
{
    Base->CH[Channel].CTRL2 = (uint16)((Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_OPS_MASK))) | ETIMER_CTRL2_OPS(Value));
}

/*!
 * brief Get Edge Polarity bit.
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 * return Value of Edge Polarity bit in Unified Channels Control register
 */
static inline Etimer_Pwm_Ip_PolarityType Etimer_Pwm_Ip_GetEdgePolarity(const Etimer_Pwm_Ip_HwAddrType *const Base,
                                                                       uint8 Channel
                                                                      )
{
    return ((((Base->CH[Channel].CTRL2 & ETIMER_CTRL2_OPS_MASK) >> ETIMER_CTRL2_OPS_SHIFT) == 0U) ? (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_HIGH : (Etimer_Pwm_Ip_PolarityType)ETIMER_PWM_IP_ACTIVE_LOW);
}

/*!
 * brief Write 1 to clear the FLAG bit
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_ClearFlagEvent(Etimer_Pwm_Ip_HwAddrType *const Base,
                                                uint8 Channel
                                               )
{
    /* TCF1 bit, TCF2 bit, TOF bit can be cleared when write 1 to them */
    Base->CH[Channel].STS = (uint16)((Base->CH[Channel].STS & (~(ETIMER_STS_TCF1_MASK)) & (~(ETIMER_STS_TCF2_MASK))) | ETIMER_STS_TCF1(1U) | ETIMER_STS_TCF2(1U));
}

/*!
 * brief Reset all registers used for this channel
 * param[in] Base     The Etimer Base address pointer
 * param[in] Channel  The Channel id for the given instance
 */
static inline void Etimer_Pwm_Ip_ResetHw(Etimer_Pwm_Ip_HwAddrType *const Base,
                                         uint8 Channel
                                        )
{
    Base->CH[Channel].COMP1 = 0U;
    Base->CH[Channel].COMP2 = 0U;
    Base->CH[Channel].CMPLD1 = 0U;
    Base->CH[Channel].CMPLD2 = 0U;
    Base->CH[Channel].LOAD = 0U;
    Base->CH[Channel].CNTR = 0U;
    Base->CH[Channel].CTRL1 = (uint16)(Base->CH[Channel].CTRL1 & (~(ETIMER_CTRL1_LENGTH_MASK)) & (~(ETIMER_CTRL1_CNTMODE_MASK)));
    Base->CH[Channel].CTRL2 = (uint16)(Base->CH[Channel].CTRL2 & (~(ETIMER_CTRL2_RDNT_MASK)) & (~(ETIMER_CTRL2_COFRC_MASK)) & (~(ETIMER_CTRL2_OUTMODE_MASK)) & (~(ETIMER_CTRL2_OEN_MASK)));
    Base->CH[Channel].CTRL3 = (uint16)(Base->CH[Channel].CTRL3 & (~(ETIMER_CTRL3_DBGEN_MASK)));
    Base->CH[Channel].CCCTRL = (uint16)(Base->CH[Channel].CCCTRL & (~(ETIMER_CCCTRL_CLC2_MASK)) & (~(ETIMER_CCCTRL_CLC1_MASK)) & (~(ETIMER_CCCTRL_CMPMODE_MASK)));
}
#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

#endif /* ETIMER_PWM_IP_AVAILABLE */
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETIMER_PWM_IP_HWACCESS_H */
