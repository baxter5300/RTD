/*==================================================================================================
* Project              : RTD AUTOSAR 4.7
* Platform             : CORTEXM
* Peripheral           : eMios
* Dependencies         : none
*
* Autosar Version      : 4.7.0
* Autosar Revision     : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version           : 2.0.0
* Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

#ifndef ETIMER_OCU_IP_HWACCESS_H
#define ETIMER_OCU_IP_HWACCESS_H

/**
*   @file       Etimer_Ocu_Ip_HwAccess.h
*
*   @internal
*   @addtogroup     ocu_ip Ocu IPL
*   @brief
*
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/

#include "Etimer_Ocu_Ip_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_HWACCESS_VENDOR_ID                    43
#define ETIMER_OCU_IP_HWACCESS_MODULE_ID                    125
#define ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_OCU_IP_HWACCESS_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_OCU_IP_HWACCESS_SW_MAJOR_VERSION             2
#define ETIMER_OCU_IP_HWACCESS_SW_MINOR_VERSION             0
#define ETIMER_OCU_IP_HWACCESS_SW_PATCH_VERSION             0


/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_HWACCESS_VENDOR_ID != ETIMER_OCU_IP_TYPES_VENDOR_ID)
    #error "Etimer_Ocu_Ip_HwAccess.h and Etimer_Ocu_Ip_Types.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_Types.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_HWACCESS_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_HwAccess.h and Etimer_Ocu_Ip_Types.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_Types.h file are of the same Software version */
#if ((ETIMER_OCU_IP_HWACCESS_SW_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_HWACCESS_SW_MINOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_HWACCESS_SW_PATCH_VERSION != ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_HwAccess.h and Etimer_Ocu_Ip_Types.h are different"
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        DEFINES AND MACROS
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
#define OCU_START_SEC_CONST_UNSPECIFIED
#include "Ocu_MemMap.h"

/** @brief  Array of eTimer peripheral base pointers */
extern Etimer_Ocu_Ip_xRegLayoutType * const Etimer_Ocu_Ip_gapcxBase[];

#define OCU_STOP_SEC_CONST_UNSPECIFIED
#include "Ocu_MemMap.h"
/*==================================================================================================
*                                  LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*================================================================================================================
*                                      LOCAL FUNCTIONS
==================================================================================================================*/

#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"

/**
 * @brief Write 1 to Timer Compare Flags - TCF2, TCF1 & TCF to clear them
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 */
static inline void Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_xRegLayoutType * const pcxBase, uint8 Channel)
{
    /* Clear Timer Compare Interrupt Flags
     * TCF2, TCF1 & TCF bits can be cleared when write 1 to them */
    uint16 TmpMask = (pcxBase->CH[Channel].STS & ~(ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK)) | (ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK);
    pcxBase->CH[Channel].STS = TmpMask;
}

/**
 * @brief Clear the Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 */
static inline void Etimer_Ocu_Ip_DisableTimerCompareInterrupts(Etimer_Ocu_Ip_xRegLayoutType * const pcxBase, uint8 Channel)
{
    /* Clear the Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE */
     pcxBase->CH[Channel].INTDMA &= ~(ETIMER_INTDMA_TCF2IE_MASK | ETIMER_INTDMA_TCF1IE_MASK | ETIMER_INTDMA_TCFIE_MASK);
}

#if (OCU_NOTIFICATION_SUPPORTED == STD_ON)
/**
 * @brief Get the state of Timer Compare Flags - TCF2, TCF1 & TCF
 * @param[in] cpcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @return True if a match event in the comparators occurred, False otherwise
 */
static inline boolean Etimer_Ocu_Ip_HasTimerCompareEventOccurred(const Etimer_Ocu_Ip_xRegLayoutType * const cpcxBase, uint8 Channel)
{
    return (0U != (cpcxBase->CH[Channel].STS & (ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK))) ? TRUE : FALSE;
}

/**
 * @brief Set the Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 */
static inline void Etimer_Ocu_Ip_EnableTimerCompareInterrupts(Etimer_Ocu_Ip_xRegLayoutType * const pcxBase, uint8 Channel)
{
    /* Set the Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE */
     pcxBase->CH[Channel].INTDMA |= ETIMER_INTDMA_TCF2IE_MASK | ETIMER_INTDMA_TCF1IE_MASK | ETIMER_INTDMA_TCFIE_MASK;
}

/**
 * @brief Get the state of Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE
 * @param[in] cpcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @return True if Sn[FLAG] is enabled to generate an interrupt signal or a DMA request signal, False otherwise
 */
static inline boolean Etimer_Ocu_Ip_IsTimerCompareEventEnabled(const Etimer_Ocu_Ip_xRegLayoutType * const cpcxBase, uint8 Channel)
{
    return (0U != (cpcxBase->CH[Channel].INTDMA & (ETIMER_INTDMA_TCF2IE_MASK | ETIMER_INTDMA_TCF1IE_MASK | ETIMER_INTDMA_TCFIE_MASK))) ? TRUE : FALSE;
}
#endif

#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API) || (STD_ON == OCU_GET_COUNTER_API))
/**
 * @brief   Get CNTR register's value
 *
 * @param[in]   cpcxBase - eTimer peripheral base pointer
 * @param[in]   Channel - channel number in the current instance
 * @return      Value of the counter for this channel of eTimer module
 */
static inline Etimer_Ocu_Ip_ValueType Etimer_Ocu_Ip_GetCntVal(const Etimer_Ocu_Ip_xRegLayoutType * const cpcxBase, uint8 Channel)
{
    return (Etimer_Ocu_Ip_ValueType)((cpcxBase->CH[Channel].CNTR & ETIMER_CNTR_CNTR_MASK) >> ETIMER_CNTR_CNTR_SHIFT);
}

/**
 * @brief   Set CNTR register's value
 *
 * @param[in]   pcxBase - eTimer peripheral base pointer
 * @param[in]   Channel - channel number in the current instance
 * @return      Value of the counter for this channel of eTimer module
 */
static inline void Etimer_Ocu_Ip_SetCntVal( Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                            uint8 Channel,
                                            uint8 aVal )
{
     uint16 TmpMask = (pcxBase->CH[Channel].CNTR & ~(ETIMER_CNTR_CNTR_MASK)) | ETIMER_CNTR_CNTR(aVal);
    pcxBase->CH[Channel].CNTR = TmpMask;
}
#endif

/*!
 * brief Set COMP1, CMPLD1, maximum value is 0xFFFFU
 * param[in] pcxBase - eTimer peripheral base pointer
 * param[in] Channel - channel number in the current instance
 * param[in] au16CmpMatchVal - The COMP1 Value to set
 */
static inline void Etimer_Ocu_Ip_SetComp1Reg(   Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint16 au16CmpMatchVal )
{
    pcxBase->CH[Channel].COMP1 = ETIMER_COMP1_COMP1(au16CmpMatchVal);
    pcxBase->CH[Channel].CMPLD1 = ETIMER_CMPLD1_CMPLD1(au16CmpMatchVal);
}


/*!
 * brief Set COMP2, CMPLD2, maximum value is 0xFFFFU
 * param[in] pcxBase - eTimer peripheral base pointer
 * param[in] Channel - channel number in the current instance
 * param[in] au16CmpMatchVal - The COMP2 Value to set
 */
static inline void Etimer_Ocu_Ip_SetComp2Reg(   Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint16 au16CmpMatchVal )
{
    pcxBase->CH[Channel].COMP2 = ETIMER_COMP2_COMP2(au16CmpMatchVal);
    pcxBase->CH[Channel].CMPLD2 = ETIMER_CMPLD2_CMPLD2(au16CmpMatchVal);
}

/**
 * @brief Set the Prescaler (CHn_CTRL1[PRISRC])
 * @details PRISRC: 12-8 bits select the primary count source:
 *              1_1000b - IP bus clock divide by 1 prescaler
 *              1_1001b - IP Bus clock divide by 2 prescaler
 *              1_1010b - IP bus clock divide by 4 prescaler
 *              1_1011b - IP bus clock divide by 8 prescaler
 *              1_1100b - IP bus clock divide by 16 prescaler
 *              1_1101b - IP bus clock divide by 32 prescaler
 *              1_1110b - IP bus clock divide by 64 prescaler
 *              1_1111b - IP bus clock divide by 128 prescaler
 * @note    A timer selecting its own output as its primary count source is not a legal choice.
 *          The result is that no counting is performed.
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aVal - the value to set
 */
static inline void Etimer_Ocu_Ip_SetPrescaler(  Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint8 aVal )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL1 & ~(ETIMER_CTRL1_PRISRC_MASK)) | ETIMER_CTRL1_PRISRC(aVal);
    pcxBase->CH[Channel].CTRL1 = TmpMask;
}

/**
 * @brief Set Count Mode (CHn_CTRL1[CNTMODE])
 * @details CNTMODE (15-13 bits) controls the basic counting and behavior of the counter:
 *      000b - No operation
 *      001b - Count rising edges of primary sourceRising edges counted only when CHn_CTRL2[PIPS] = 0.
 *          Falling edges counted when CHn_CTRL2[PIPS] = 1. If primary count source is IP bus clock, only rising edges are counted regardless of CHn_CTRL2[PIPS] value.
 *      010b - Count rising and falling edges of primary source (IP bus clock divided by 1 cannot be used as a primary count source in Edge Count mode)
 *      011b - Count rising edges of primary source while secondary input high active
 *      100b - Quadrature Count mode—uses primary and secondary sources
 *      101b - Count primary source rising edges, secondary source specifies direction (1 = minus)
 *          Rising edges counted only when CHn_CTRL2[PIPS] = 0. Falling edges counted when CHn_CTRL2[PIPS] = 1.
 *      110b - Edge of secondary source triggers primary count until compare
 *      111b - Cascade Count mode, up/downPrimary count source must be set to one of the counter outputs.
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aVal - the value to set
 */
static inline void Etimer_Ocu_Ip_SetCountMode(  Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint8 aVal )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL1 & ~(ETIMER_CTRL1_CNTMODE_MASK)) | ETIMER_CTRL1_CNTMODE(aVal);
    pcxBase->CH[Channel].CTRL1 = TmpMask;
}

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
/**
 * @brief Set Count Direction (CHn_CTRL1[DIR])
 * @details DIR (bit 5) selects either the normal count direction (up) or the reverse direction (down):
 *      0b - Count up
 *      1b - Count down
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aboEn - the value to set
 */
static inline void Etimer_Ocu_Ip_SetCountDirection( Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                    uint8 Channel,
                                                    boolean aboEn )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL1 & ~(ETIMER_CTRL1_DIR_MASK)) | ETIMER_CTRL1_DIR(aboEn ? 1U : 0U);
    pcxBase->CH[Channel].CTRL1 = TmpMask;
}
#endif

/**
 * @brief Set Forced OFLAG Value (CHn_CTRL2[VAL])
 * @details VAL (bit 12) determines the value of the OFLAG output signal when software triggers a FORCE command:
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aboEn - the value to set
 */
static inline void Etimer_Ocu_Ip_SetForceValue( Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                boolean aboEn )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL2 & ~(ETIMER_CTRL2_VAL_MASK)) | ETIMER_CTRL2_VAL(aboEn ? 0U : 1U);
    pcxBase->CH[Channel].CTRL2 = TmpMask;
}

/**
 * @brief Set Output Enable bit (CHn_CTRL2[OEN])
 * @details OEN (bit 15) determines the direction of the external pin.
 *          If external, other timer channels using this external pin as their input see the driven value.
 *          The polarity of the signal is determined by CHn_CTRL2[OPS]:
 *          0b - External pin configured as input
 *          1b - OFLAG output signal drives external pin
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aboEn - the value to set
 */
static inline void Etimer_Ocu_Ip_SetOutputEnable(   Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                    uint8 Channel,
                                                    boolean aboEn )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL2 & ~(ETIMER_CTRL2_OEN_MASK)) | ETIMER_CTRL2_OEN(aboEn ? 1U : 0U);
    pcxBase->CH[Channel].CTRL2 = TmpMask;
}

/**
 * @brief Set Force OFLAG Output (CHn_CTRL2[FORCE])
 * @details FORCE (bit 11);
 *              This write-only field forces the current value of the VAL field to be written to the OFLAG output.
 *              FORCE always reads as zero. VAL and FORCE can be written simultaneously in a single write operation.
 *              Write to FORCE only if CHn_CTRL2[OUTMODE] is 0000 (software controlled).
 *              Setting FORCE while CHn_CTRL2[OUTMODE] has a different value may yield unpredictable results.
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aboEn - the value to set
 */
static inline void Etimer_Ocu_Ip_SetForceOFlagOutput(   Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                        uint8 Channel,
                                                        boolean aboEn )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL2 & ~(ETIMER_CTRL2_FORCE_MASK)) | ETIMER_CTRL2_FORCE(aboEn ? 1U : 0U);
    pcxBase->CH[Channel].CTRL2 = TmpMask;
}

/**
 * @brief Set Output Mode (CHn_CTRL2[OUTMODE])
 * @details OUTMODE (3-0 bits) allows the counter channel to perform certain actions in response to the chip entering Debug mode:
 *      0000b - Software controlled
 *      0001b - Clear OFLAG output on successful compare (COMP1 or COMP2)
 *      0010b - Set OFLAG output on successful compare (COMP1 or COMP2)
 *      0011b - Toggle OFLAG output on successful compare (COMP1 or COMP2)
 *      0100b - Toggle OFLAG output using alternating compare registers
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aVal - the value to set
 */
static inline void Etimer_Ocu_Ip_SetOutputMode( Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint8 aVal )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL2 & ~(ETIMER_CTRL2_OUTMODE_MASK)) | ETIMER_CTRL2_OUTMODE(aVal);
    pcxBase->CH[Channel].CTRL2 = TmpMask;
}

/**
 * @brief Set Debug Actions (CHn_CTRL3[DBGEN])
 * @details DBGEN (1-0 bits) allows the counter channel to perform certain actions in response to the chip entering Debug mode:
 *      00b - Continue with normal operation during Debug mode (default)
 *      01b - Halt channel counter during Debug mode
 *      10b - Force OFLAG to logic 0 (prior to consideration of the OPS bit) during Debug mode
 *      11b - Halt counter and force OFLAG to 0 during Debug mode
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aVal - the value to set
 */
static inline void Etimer_Ocu_Ip_SetDebugMode(  Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                uint8 Channel,
                                                uint8 aVal )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CTRL3 & ~(ETIMER_CTRL3_DBGEN_MASK)) | ETIMER_CTRL3_DBGEN(aVal);
    pcxBase->CH[Channel].CTRL3 = TmpMask;
}

/**
 * @brief Set Compare Mode (CHn_CCCTRL[CMPMODE])
 * @details CMPMODE (9-8 bits) controls when the COMP1 and COMP2 registers are used in regards to the counting direction:
 *      00b - COMP1 register is used when counter is counting up; COMP2 register is used when counter is counting up
 *      01b - COMP1 register is used when counter is counting down; COMP2 register is used when counter is counting up
 *      10b - COMP1 register is used when counter is counting up. COMP2 register is used when counter is counting down
 *      11b - COMP1 register is used when counter is counting down; COMP2 register is used when counter is counting down
 *
 * @param[in] pcxBase - eTimer peripheral base pointer
 * @param[in] Channel - channel number in the current instance
 * @param[in] aVal - the value to set
 */
static inline void Etimer_Ocu_Ip_SetCompareMode(    Etimer_Ocu_Ip_xRegLayoutType * const pcxBase,
                                                    uint8 Channel,
                                                    uint8 aVal )
{
    uint16 TmpMask = (pcxBase->CH[Channel].CCCTRL & ~(ETIMER_CCCTRL_CMPMODE_MASK)) | ETIMER_CCCTRL_CMPMODE(aVal);
    pcxBase->CH[Channel].CCCTRL = TmpMask;
}

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/*! @}*/

#endif /* ETIMER_OCU_IP_HWACCESS_H */
