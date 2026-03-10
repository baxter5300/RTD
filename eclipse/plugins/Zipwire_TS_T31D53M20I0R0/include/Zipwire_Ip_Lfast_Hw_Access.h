/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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

#ifndef ZIPWIRE_IP_LFAST_HW_ACCESS_H
#define ZIPWIRE_IP_LFAST_HW_ACCESS_H

/**
*   @file Zipwire_Ip_Lfast_Hw_Access.h
*
*   @addtogroup ZIPWIRE_IP_DRIVER ZIPWIRE IP LFAST Configure Register
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcal.h"
#include "Zipwire_Ip_Private.h"
#include "Zipwire_Ip_CfgDefines.h"
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @brief Parameters that shall be published within the driver header file and also in the
* module's description file
*/
#define ZIPWIRE_IP_LFAST_HW_ACCESS_VENDOR_ID                   43
#define ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MAJOR_VERSION    4
#define ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MINOR_VERSION    7
#define ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_REVISION_VERSION 0
#define ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MAJOR_VERSION            2
#define ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MINOR_VERSION            0
#define ZIPWIRE_IP_LFAST_HW_ACCESS_SW_PATCH_VERSION            0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Zipwire_Lfast_Ip_Hw_Access.h file and Mcal.h header file are of the same Autosar version */
#if ((ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION))
#error "AutoSar Version Numbers of Zipwire_Lfast_Ip_Hw_Access.h and Mcal.h are different"
#endif
#endif

/* Check if source file and Zipwire_Ip_CfgDefines.h file are of the same vendor */
#if (ZIPWIRE_IP_LFAST_HW_ACCESS_VENDOR_ID != ZIPWIRE_IP_CFG_DEFINES_VENDOR_ID)
#error "Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if source file and Zipwire_Ip_CfgDefines.h file are of the same Autosar version */
#if ((ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MAJOR_VERSION != ZIPWIRE_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MINOR_VERSION != ZIPWIRE_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_REVISION_VERSION != ZIPWIRE_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_CfgDefines.h are different"
#endif

/* Check if source file and Zipwire_Ip_CfgDefines.h header file are of the same Software version */
#if ((ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MAJOR_VERSION != ZIPWIRE_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MINOR_VERSION != ZIPWIRE_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_SW_PATCH_VERSION != ZIPWIRE_IP_CFG_DEFINES_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_CfgDefines.h are different"
#endif

/* Check if source file and Zipwire_Ip_Private.h file are of the same vendor */
#if (ZIPWIRE_IP_LFAST_HW_ACCESS_VENDOR_ID != ZIPWIRE_IP_PRIVATE_VENDOR_ID)
#error "Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_Private.h have different vendor ids"
#endif

/* Check if source file and Zipwire_Ip_Private.h file are of the same Autosar version */
#if ((ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MAJOR_VERSION != ZIPWIRE_IP_PRIVATE_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_MINOR_VERSION != ZIPWIRE_IP_PRIVATE_AR_RELEASE_MINOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_AR_RELEASE_REVISION_VERSION != ZIPWIRE_IP_PRIVATE_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_Private.h are different"
#endif

/* Check if source file and Zipwire_Ip_Private.h header file are of the same Software version */
#if ((ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MAJOR_VERSION != ZIPWIRE_IP_PRIVATE_SW_MAJOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_SW_MINOR_VERSION != ZIPWIRE_IP_PRIVATE_SW_MINOR_VERSION) || \
    (ZIPWIRE_IP_LFAST_HW_ACCESS_SW_PATCH_VERSION != ZIPWIRE_IP_PRIVATE_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of Zipwire_Lfast_Ip_Hw_Access.h and Zipwire_Ip_Private.h are different"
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
/**
 * @brief    LFAST Soft reset.
 * @details  Performs a soft reset of the LFAST module; causes a reset of the LFAST module,
 *           all the registers are reset to their default values and all the FIFOs are flushed.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer
 * @return   void
 **/
static inline void hwAccZipwireLfast_Reset(LFAST_Type * pxLfastBase)
{
    uint32 StartTime, ElapsedTime, TimeoutTicks;

    pxLfastBase->MCR |= LFAST_MCR_DRFRST_MASK;
    /* Wait for the reset prcedure to be completed.
    The DRFRST bit is being automatically reset when the process is finished. */
    Zipwire_Ip_StartTimeout(&StartTime, &ElapsedTime, &TimeoutTicks, ZIPWIRE_IP_HARDWARE_RESET_TIMEOUT_U32);
    while ((!Zipwire_Ip_TimeoutExpired(&StartTime, &ElapsedTime, TimeoutTicks)) && ((pxLfastBase->MCR & LFAST_MCR_DRFRST_MASK) > 0U))
    {
    }
}

/**
 * @brief    LFAST Configures data rate change delay.
 * @details  Defines the number of cycles of needed by the Tx interface data rate change
 *           controller to switch from one speed mode to another.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer
 * @param[in]  cyclesCount            - Data rate change delay (number of cycles).
 * @return   void
 **/
static inline void hwAccZipwireLfast_SetRateChangeDelay(LFAST_Type * pxLfastBase,
                                                        uint8 CyclesCount)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->RCDCR;
    regValTemp &= ~(LFAST_RCDCR_DRCNT_MASK);
    regValTemp |= LFAST_RCDCR_DRCNT(CyclesCount);
    pxLfastBase->RCDCR = regValTemp;
}

/**
 * @brief    LFAST Configures the role: MASTER/SLAVE.
 * @details  Enables either master or slave functionality.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  Role                 - LFAST role (master/slave).
 * @return   void
 **/
static inline void hwAccZipwireLfast_SetRole(LFAST_Type * pxLfastBase,
                                             const Zipwire_Ip_LfastRole Role)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_MSEN_MASK);
    regValTemp |= LFAST_MCR_MSEN(Role);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief
 * @details
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  Value                - CTSEN Value
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableCtsen(LFAST_Type * pxLfastBase,
                                                 boolean EnableCtsen)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_CTSEN_MASK);
    regValTemp |= LFAST_MCR_CTSEN(EnableCtsen ? 1UL : 0UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    LFAST Low speed mode clock configuration.
 * @details  Selects the fraction of LFAST clock in Low Speed Select mode.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  DivClk                 - clock division factor (lfast_clk/2 or lfast_clk/4).
 * @return   void
 **/
static inline void hwAccZipwireLfast_SetLowSpeedClk(LFAST_Type * pxLfastBase,
                                                    Zipwire_Ip_LfastLowSpeedClk DivClk)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_LSSEL_MASK);
    regValTemp |= LFAST_MCR_LSSEL(DivClk);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    LFAST Enables/Disables data frames.
 * @details  Enables/Disables LFAST data frame transmission and reception.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableData             - clock division factor (lfast_clk/2 or lfast_clk/4).
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableData(LFAST_Type * pxLfastBase,
                                                boolean EnableData)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_DATAEN_MASK);
    regValTemp |= LFAST_MCR_DATAEN(EnableData ? 1UL : 0UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    LFAST Enables/Disables LFAST transfers.
 * @details  Enables/Disables LFAST operation
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableLFAST            - TRUE: Enable LFAST.
 *                                    - FALSE: Disable LFAST.
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableLfast(LFAST_Type * pxLfastBase,
                                                 boolean EnableLFAST)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_DRFEN_MASK);
    regValTemp |= LFAST_MCR_DRFEN(EnableLFAST ? 1UL : 0UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    LFAST Enables/disables LFAST transmitter (TX).
 * @details  Enables/disables LFAST TX operation.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableTX               - TRUE: Enable TX.
 *                                    - FALSE: Disable TX.
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableTx(LFAST_Type * pxLfastBase,
                                              boolean EnableTX)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_TXEN_MASK);
    regValTemp |= LFAST_MCR_TXEN(EnableTX ? 1UL : 0UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    LFAST Enables/disables LFAST receiver (RX).
 * @details  Enables/disables LFAST RX operation.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableRX               - TRUE: Enable RX.
 *                                    - FALSE: Disable RX.
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableRx(LFAST_Type * pxLfastBase,
                                              boolean EnableRX)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_RXEN_MASK);
    regValTemp |= LFAST_MCR_RXEN(EnableRX ? 1UL : 0UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    Enables/disables ICLC frame sequence.
 * @details  This function should be called whenever the software is performing
 *           a series of ICLC frame transfers.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableICLC             - TRUE: Enable ICLC sequence.
 *                                    - FALSE: Disable ICLC sequence.
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableIclcSequence(LFAST_Type * pxLfastBase,
                                                        boolean EnableICLC)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->ICR;
    regValTemp &= ~(LFAST_ICR_ICLCSEQ_MASK);
    regValTemp |= LFAST_ICR_ICLCSEQ(EnableICLC ? 1UL : 0UL);
    pxLfastBase->ICR = regValTemp;
}

/**
 * @brief    Enables/disables LFAST tx arbiter.
 * @details  Enables/disables LFAST the tx block arbiter and framer.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  EnableArbiter          - TRUE: Enable TX arbiter
 *                                    - FALSE: Disable TX arbiter
 *
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableTxArbitrer(LFAST_Type * pxLfastBase,
                                                      boolean EnableArbiter)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->MCR;
    regValTemp &= ~(LFAST_MCR_TXARBD_MASK);
    regValTemp |= LFAST_MCR_TXARBD(EnableArbiter ? 0UL : 1UL);
    pxLfastBase->MCR = regValTemp;
}

/**
 * @brief    Configures ICLC payload.
 * @details  This function sets the ICLC frame payload.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @param[in]  IclcPayload            - ICLC frame payload.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_SetIclcPayload(LFAST_Type * pxLfastBase,
                                                    uint8 IclcPayload)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->ICR;
    regValTemp &= ~(LFAST_ICR_ICLCPLD_MASK);
    regValTemp |= LFAST_ICR_ICLCPLD(IclcPayload);
    pxLfastBase->ICR = regValTemp;
}

/**
 * @brief    Requests an ICLC frame.
 * @details  This function initiates the transfer of ICLC frame by the LFAST master.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_IclcFrameRequest(LFAST_Type * pxLfastBase)
{
    pxLfastBase->ICR |= LFAST_ICR_SNDICLC_MASK;
}

/**
 * @brief    Checks whether the PLL is locked.
 * @details  This function returns whether the PLL is locked.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 *
 * @return     boolean             - TRUE: Flag is set. TXICLCF is set to 1.
 *                                    - FALSE: Flag not set. TXICLCF is set to 0.
 **/
static inline boolean hwAccZipwireLfast_IclcFrameTransmittedFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->TISR & LFAST_TISR_TXICLCF_MASK) > 0U;
}

/*!
 * @brief   Checks ICLC ping frame response successful flag.
 * @details This function returns the value of the 'ICLC frame response successful' interrupt flag.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 *
 * @return     boolean             - TRUE: Flag is set. ICPSF is set to 1.
 *                                    - FALSE: Flag not set. ICPSF is set to 0.
 */
static inline boolean hwAccZipwireLfast_IclcPingFrameResponseSuccessfulFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->RIISR & LFAST_RIISR_ICPSF_MASK) > 0U;
}

/**
 * @brief    Checks ICLC frame transmitted flag.
 * @details  This function returns the value of the 'ICLC frame transmitted' interrupt flag.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_ClearIclcFrameTransmittedFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->TISR = LFAST_TISR_TXICLCF_MASK;
}

/**
 * @brief    Turns on the PLL.
 * @details  This function sets the sw signal to turn on the PLL.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_TurnOnPll(LFAST_Type * pxLfastBase)
{
    pxLfastBase->PLLCR |= LFAST_PLLCR_SWPON_MASK;
}


/*!
 * @brief Configures feedback division factor for VCO output clock.
 * @details This function sets the feedback division factor for VCO output clock.
 *
 * @param[in] pxLfastBase - LFAST pxLfastBase pointer.
 * @param[in] DivisionFactor - division factor (accepted range: 0xB-0x1F).
 */
static inline void hwAccZipwireLfast_SetPllFeedbackDivisionFactor(LFAST_Type *pxLfastBase, uint8 DivisionFactor)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->PLLCR;
    regValTemp &= ~(LFAST_PLLCR_FBDIV_MASK);
    regValTemp |= LFAST_PLLCR_FBDIV(DivisionFactor);
    pxLfastBase->PLLCR = regValTemp;
}


/*!
 * @brief Configures division factor for PLL Reference Clock input.
 * @details This function sets the division factor for PLL Reference Clock input.
 *
 * @param[in] pxLfastBase    - LFAST pxLfastBase pointer.
 * @param[in] DivisionFactor - division factor (accepted range: 0x0-0x3).
 */
static inline void hwAccZipwireLfast_SetPllReferenceDivisionFactor(LFAST_Type *pxLfastBase, Zipwire_Ip_LfastPllRefClkDiv DivisionFactor)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->PLLCR;
    regValTemp &= ~(LFAST_PLLCR_PREDIV_MASK);
    regValTemp |= LFAST_PLLCR_PREDIV(DivisionFactor);
    pxLfastBase->PLLCR = regValTemp;
}

/**
 * @brief    Enables data rate changes through ICLC frames.
 * @details  Selects whether speed mode is controlled by sw or through ICLC frames.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @param[in]  EnableSpeedChange        - TRUE: Data rate controlled by ICLC.
 *                                      - FALSE: Data rate controlled by Software.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_EnableIclcSpeedModeChange(LFAST_Type * pxLfastBase,
                                                               boolean EnableSpeedChange)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->SCR;
    regValTemp &= ~(LFAST_SCR_DRMD_MASK);
    regValTemp |= LFAST_SCR_DRMD(EnableSpeedChange ? 1UL : 0UL);
    pxLfastBase->SCR = regValTemp;
}

/**
 * @brief    Enables automatic ping response.
 * @details  Selects whether an automatic response should be sent to a ping frame.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @param[in]  EnableAutomaticPing      - TRUE: Ping response automatically sent.
 *                                      - FALSE: Ping response not automatically sent.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_EnableAutomaticPingResponse(LFAST_Type * pxLfastBase,
                                                                 boolean EnableAutomaticPing)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->PICR;
    regValTemp &= ~(LFAST_PICR_PNGAUTO_MASK);
    regValTemp |= LFAST_PICR_PNGAUTO(EnableAutomaticPing ? 1UL : 0UL);
    pxLfastBase->PICR = regValTemp;
}

/**
 * @brief    RX speed mode configuration.
 * @details  Selects the speed mode for the master RX interface.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @param[in]  SpeedMode                - speed mode: low/high.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_SetRxSpeedMode(LFAST_Type * pxLfastBase,
                                                    Zipwire_Ip_LfastSpeedMode SpeedMode)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->SCR;
    regValTemp &= ~(LFAST_SCR_RDR_MASK);
    regValTemp |= LFAST_SCR_RDR(((uint8)SpeedMode));
    pxLfastBase->SCR = regValTemp;
}

/**
 * @brief    TX speed mode configuration.
 * @details  Selects the speed mode for the master TX interface.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @param[in]  SpeedMode                - speed mode: low/high.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_SetTxSpeedMode(LFAST_Type * pxLfastBase,
                                                    Zipwire_Ip_LfastSpeedMode SpeedMode)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->SCR;
    regValTemp &= ~(LFAST_SCR_TDR_MASK);
    regValTemp |= LFAST_SCR_TDR(((uint8)SpeedMode));
    pxLfastBase->SCR = regValTemp;
}

/**
 * @brief    Returns RX speed mode configuration.
 * @details  Returns the speed mode for the master RX interface.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: High speed. DRSM is set to 1.
 *                                      - FALSE: Low speed. DRSM is set to 0.
 **/
static inline boolean hwAccZipwireLfast_GetRxSpeedMode(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->GSR & LFAST_GSR_DRSM_MASK) > 0U;
}

/**
 * @brief    Returns TX speed mode configuration.
 * @details  Returns the speed mode for the master TX interface.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: High speed. LDSM is set to 1.
 *                                      - FALSE: Low speed. LDSM is set to 0.
 **/
static inline boolean hwAccZipwireLfast_GetTxSpeedMode(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->GSR & LFAST_GSR_LDSM_MASK) > 0U;
}

/**
 * @brief    Clears ICLC ping frame response successful flag.
 * @details  This function clears the 'ICLC frame response successful' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_ClearIclcPingFrameResponseSuccessfulFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->RIISR = LFAST_RIISR_ICPSF_MASK;
}

/**
 * @brief    Checks whether LFAST transmitter is enabled.
 * @details  Returns whether the TX interface has been enabled (used for slave interface
 *           enabled by ICLC frames).
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: TX interface enabled.
 *                                      - FALSE: TX interface disabled.
 **/
static inline boolean hwAccZipwireLfast_IsTxEnabled(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->MCR & LFAST_MCR_TXEN_MASK) > 0U;
}

/**
 * @brief    Clears ICLC ping frame request flag.
 * @details  This function clears the 'ICLC ping frame request received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     void.
 **/
static inline void hwAccZipwireLfast_ClearIclcPingFrameRequestReceivedFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->RIISR = LFAST_RIISR_ICPRF_MASK;
}

/**
 * @brief    Checks ICLC ping frame request flag.
 * @details  This function returns the value of the 'ICLC ping frame request received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: Flag is set.
 *                                      - FALSE: Flag is not set.
 **/
static inline boolean hwAccZipwireLfast_IclcPingFrameRequestReceivedFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->RIISR & LFAST_RIISR_ICPRF_MASK) > 0U;
}

/**
 * @brief    Checks ICLC ping frame request flag.
 * @details  This function returns the value of the 'ICLC ping frame request received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                - TRUE: Flag is set.
 *                                    - FALSE: Flag is not set.
 **/
static inline boolean hwAccZipwireLfast_IclcPllOnReceivedFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->RIISR & LFAST_RIISR_ICPONF_MASK) > 0U;
}

/**
 * @brief    Clears ICLC frame PLL on flag.
 * @details  This function clears the 'ICLC frame for PLL on received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     void
 **/
static inline void hwAccZipwireLfast_ClearIclcPllOnReceivedFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->RIISR = LFAST_RIISR_ICPONF_MASK;
}

/**
 * @brief    Checks whether the PLL is active.
 * @details  This function returns whether the PLL is enabled or disabled.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: PLL active.
 *                                      - FALSE: PLL inactive.
 **/
static inline boolean hwAccZipwireLfast_PllActive(const LFAST_Type * pxLfastBase)
{
    return !((pxLfastBase->PLLLSR & LFAST_PLLLSR_PLLDIS_MASK) > 0U);
}

/**
 * @brief    Checks whether the PLL is locked.
 * @details  This function returns whether the PLL is locked.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: PLL locked.
 *                                      - FALSE: PLL unlocked.
 **/
static inline boolean hwAccZipwireLfast_PllLocked(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->PLLLSR & LFAST_PLLLSR_PLDCR_MASK) > 0U;
}

/**
 * @brief    Checks ICLC frame for slaves tx fast mode switch flag.
 * @details  This function returns the value of the 'ICLC frame for LFAST Slaves Tx Interface fast
 *           mode switch received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: Flag is set.
 *                                      - FALSE: Flag is not set.
 **/
static inline boolean hwAccZipwireLfast_IclcSlaveTxFastModeReceivedFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->RIISR & LFAST_RIISR_ICTFF_MASK) > 0U;
}

/**
 * @brief    Clears ICLC frame for slaves tx fast mode switch flag
 * @details  This function clears  the 'ICLC frame for LFAST Slaves Tx Interface fast
 *           mode switch received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     void
 **/
static inline void hwAccZipwireLfast_ClearIclcSlaveTxFastModeReceivedFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->RIISR = LFAST_RIISR_ICTFF_MASK;
}

/**
 * @brief    Checks ICLC frame for slaves rx fast mode switch flag.
 * @details  This function returns the value of the 'ICLC frame for LFAST Slaves rx Interface fast
 *           mode switch received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     boolean                     - TRUE: Flag is set.
 *                                      - FALSE: Flag is not set.
 **/
static inline boolean hwAccZipwireLfast_IclcSlaveRxFastModeReceivedFlag(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->RIISR & LFAST_RIISR_ICRFF_MASK) > 0U;
}

/**
 * @brief    Clears ICLC frame for slaves rx fast mode switch flag.
 * @details  This function clears the 'ICLC frame for LFAST Slaves rx Interface fast
 *           mode switch received' interrupt flag.
 *
 * @param[in]  pxLfastBase            - LFAST base pointer.
 * @return     void
 **/
static inline void hwAccZipwireLfast_ClearIclcSlaveRxFastModeReceivedFlag(LFAST_Type * pxLfastBase)
{
    pxLfastBase->RIISR = LFAST_RIISR_ICRFF_MASK;
}

/**
 * @brief    Configures loopback mode.
 * @details  Configures loopback mode.
 *
 * @param[in]  pxLfastBase          - SIPI base pointer.
 * @return   void
 **/
static inline void hwAccZipwireLfast_LoopbackMode(LFAST_Type * pxLfastBase,
                                                  uint8 Mode)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->TMCR;
    regValTemp &= ~(LFAST_TMCR_LPMOD_MASK);
    regValTemp |= LFAST_TMCR_LPMOD(Mode);
    pxLfastBase->TMCR = regValTemp;
}

/**
 * @brief    Configures loopback mode transfer counter.
 * @details  Configures loopback mode transfer counter.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @return   void
 **/
static inline void hwAccZipwireLfast_LoopbackCounter(LFAST_Type * pxLfastBase,
                                                     uint32 Value)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->TMCR;
    regValTemp &= ~(LFAST_TMCR_LPFRMTH_MASK);
    regValTemp |= LFAST_TMCR_LPFRMTH(Value);
    pxLfastBase->TMCR = regValTemp;
}

/**
 * @brief    Enable loopback mode.
 * @details  Enable loopback mode.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 * @return   void
 **/
static inline void hwAccZipwireLfast_EnableLoopback(LFAST_Type * pxLfastBase,
                                                    boolean EnableLoopback)
{
    uint32 regValTemp;

    regValTemp = pxLfastBase->TMCR;
    regValTemp &= ~(LFAST_TMCR_LPON_MASK);
    regValTemp |= LFAST_TMCR_LPON(EnableLoopback ? 1UL : 0UL);
    pxLfastBase->TMCR = regValTemp;
}

/**
 * @brief    Checks whether the loopback frame pass threshold was reached.
 * @details  Checks whether the loopback frame pass threshold was reached.
 *
 * @param[in]  pxLfastBase          - LFAST base pointer.
 *
 * @return     boolean             - TRUE
 *                                 - FALSE
 **/
static inline boolean hwAccZipwireLfast_CheckLoopbackTransfer(const LFAST_Type * pxLfastBase)
{
    return (pxLfastBase->GSR & LFAST_GSR_LPFPDV_MASK) > 0U;
}

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* #ifndef ZIPWIRE_IP_LFAST_HW_ACCESS_H */
