/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file    Dma_Ip_Irq.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Dma Ip driver source file.
*   @details
*
*   @addtogroup DMA_IP_DRIVER DMA IP Driver
*   @{
*/

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/
#include "Dma_Ip_Cfg.h"
#include "Dma_Ip_Irq.h"
#include "Dma_Ip_Hw_Access.h"
#include "Dma_Ip_Driver_State.h"

#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
#include "Dma_Ip_Multicore.h"
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

#if (STD_ON == DMA_IP_IS_AVAILABLE)
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define DMA_IP_IRQ_VENDOR_ID_C                       43
#define DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C        4
#define DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION_C        7
#define DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION_C     0
#define DMA_IP_IRQ_SW_MAJOR_VERSION_C                2
#define DMA_IP_IRQ_SW_MINOR_VERSION_C                0
#define DMA_IP_IRQ_SW_PATCH_VERSION_C                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Dma_Ip_Irq.c file and Dma_Ip_Cfg.h file are of the same vendor */
#if (DMA_IP_IRQ_VENDOR_ID_C != DMA_IP_CFG_VENDOR_ID)
    #error "Dma_Ip_Irq.c and Dma_Ip_Cfg.h have different vendor ids"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Cfg.h file are of the same Autosar version */
#if ((DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != DMA_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != DMA_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Cfg.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Cfg.h file are of the same Software version */
#if ((DMA_IP_IRQ_SW_MAJOR_VERSION_C != DMA_IP_CFG_SW_MAJOR_VERSION) || \
     (DMA_IP_IRQ_SW_MINOR_VERSION_C != DMA_IP_CFG_SW_MINOR_VERSION) || \
     (DMA_IP_IRQ_SW_PATCH_VERSION_C != DMA_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Cfg.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Irq.h file are of the same vendor */
#if (DMA_IP_IRQ_VENDOR_ID_C != DMA_IP_IRQ_VENDOR_ID)
    #error "Dma_Ip_Irq.c and Dma_Ip_Irq.h have different vendor ids"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Irq.h file are of the same Autosar version */
#if ((DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Irq.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Irq.h file are of the same Software version */
#if ((DMA_IP_IRQ_SW_MAJOR_VERSION_C != DMA_IP_IRQ_SW_MAJOR_VERSION) || \
     (DMA_IP_IRQ_SW_MINOR_VERSION_C != DMA_IP_IRQ_SW_MINOR_VERSION) || \
     (DMA_IP_IRQ_SW_PATCH_VERSION_C != DMA_IP_IRQ_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Irq.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Hw_Access.h file are of the same vendor */
#if (DMA_IP_IRQ_VENDOR_ID_C != DMA_IP_HW_ACCESS_VENDOR_ID)
    #error "Dma_Ip_Irq.c and Dma_Ip_Hw_Access.h have different vendor ids"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Hw_Access.h file are of the same Autosar version */
#if ((DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_HW_ACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != DMA_IP_HW_ACCESS_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != DMA_IP_HW_ACCESS_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Hw_Access.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Hw_Access.h file are of the same Software version */
#if ((DMA_IP_IRQ_SW_MAJOR_VERSION_C != DMA_IP_HW_ACCESS_SW_MAJOR_VERSION) || \
     (DMA_IP_IRQ_SW_MINOR_VERSION_C != DMA_IP_HW_ACCESS_SW_MINOR_VERSION) || \
     (DMA_IP_IRQ_SW_PATCH_VERSION_C != DMA_IP_HW_ACCESS_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Hw_Access.h are different"
#endif

#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
/* Check if Dma_Ip_Irq.c file and Dma_Ip_Multicore.h file are of the same vendor */
#if (DMA_IP_IRQ_VENDOR_ID_C != DMA_IP_MULTICORE_VENDOR_ID)
    #error "Dma_Ip_Irq.c and Dma_Ip_Multicore.h have different vendor ids"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Multicore.h file are of the same Autosar version */
#if ((DMA_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_MULTICORE_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != DMA_IP_MULTICORE_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != DMA_IP_MULTICORE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Multicore.h are different"
#endif

/* Check if Dma_Ip_Irq.c file and Dma_Ip_Multicore.h file are of the same Software version */
#if ((DMA_IP_IRQ_SW_MAJOR_VERSION_C != DMA_IP_MULTICORE_SW_MAJOR_VERSION) || \
     (DMA_IP_IRQ_SW_MINOR_VERSION_C != DMA_IP_MULTICORE_SW_MINOR_VERSION) || \
     (DMA_IP_IRQ_SW_PATCH_VERSION_C != DMA_IP_MULTICORE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Irq.c and Dma_Ip_Multicore.h are different"
#endif
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

/*==================================================================================================
 *                                       FUNCTION PROTOYPES
==================================================================================================*/


/*==================================================================================================
 *                                            FUNCTION
==================================================================================================*/
/**
 * @brief This function is the Dma Irq Dispatcher
 * @details This function shall Handle DMA interrupt.
 *
 * @param[in]  LocHwVers           Specifies the Logic Hw Version defined by the user.
 * @param[in]  LocHwInst           Specifies the Logic Hw Instance defined by the user.
 *
 * @return void
 *
 * @implements Dma_IrqDispatcher_Activity
 * */

static void Dma_Ch0_Ch15_IrqDispatcher(const uint32 LocHwVers, const uint32 LocHwInst)
{
    uint32 LocHwCh = 0U;
    uint32 chIntStatus = 0U;
    uint16 chIntEnable = 0U;
#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
    Dma_Ip_ReturnType MulticoreStatus;
    const Dma_Ip_HwChannelStateType * HwChannelStatePtr = NULL_PTR;
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

    switch(LocHwVers)
    {
        case DMA_IP_HARDWARE_VERSION_3:
            for(LocHwCh = 0U; LocHwCh < 16U; LocHwCh++)
            {
                chIntStatus = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
                chIntEnable = (uint16)(DMA_IP_HWV3_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & (DMA_IP_TCD_CSR_INTMAJOR_MASK | DMA_IP_TCD_CSR_INTHALF_MASK));
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chIntStatus)
                        {
                            if(0U != chIntEnable)
                            {
                                DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                                Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;

        case DMA_IP_HARDWARE_VERSION_4:
            for(LocHwCh = 0U; LocHwCh < 16U; LocHwCh++)
            {
                chIntStatus = (uint32)(DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
                chIntEnable = (uint16)(DMA_IP_HWV4_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & (DMA_IP_TCD_CSR_INTMAJOR_MASK | DMA_IP_TCD_CSR_INTHALF_MASK));
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chIntStatus)
                        {
                            if(0U != chIntEnable)
                            {
                                DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                                Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;

        default:
            DMA_IP_DEV_ASSERT(FALSE);
        break;
    }
}


/**
 * @brief This function is the Dma Irq Dispatcher
 * @details This function shall Handle DMA interrupt.
 *
 * @param[in]  LocHwVers           Specifies the Logic Hw Version defined by the user.
 * @param[in]  LocHwInst           Specifies the Logic Hw Instance defined by the user.
 *
 * @return void
 *
 * @implements Dma_IrqDispatcher_Activity
 * */
static void Dma_Ch16_Ch31_IrqDispatcher(const uint32 LocHwVers, const uint32 LocHwInst)
{
    uint32 LocHwCh = 0U;
    uint32 chIntStatus = 0U;
    uint16 chIntEnable = 0U;
#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
    Dma_Ip_ReturnType MulticoreStatus;
    const Dma_Ip_HwChannelStateType * HwChannelStatePtr = NULL_PTR;
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

    switch(LocHwVers)
    {
        case DMA_IP_HARDWARE_VERSION_3:
            for(LocHwCh = 16U; LocHwCh < 32U; LocHwCh++)
            {
                chIntStatus = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
                chIntEnable = (uint16)(DMA_IP_HWV3_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & (DMA_IP_TCD_CSR_INTMAJOR_MASK | DMA_IP_TCD_CSR_INTHALF_MASK));
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chIntStatus)
                        {
                            if(0U != chIntEnable)
                            {
                                DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                                Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;
        case DMA_IP_HARDWARE_VERSION_4:
            for(LocHwCh = 16U; LocHwCh < 32U; LocHwCh++)
            {
                chIntStatus = (uint32)(DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
                chIntEnable = (uint16)(DMA_IP_HWV4_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & (DMA_IP_TCD_CSR_INTMAJOR_MASK | DMA_IP_TCD_CSR_INTHALF_MASK));
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chIntStatus)
                        {
                            if(0U != chIntEnable)
                            {
                                DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                                Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;
        default:
            DMA_IP_DEV_ASSERT(FALSE);
        break;
    }
}

 /**
 * @brief This function Dma Irq 
 * @details This function that shall Handle DMA interrupt.
 *
 * @param[in]  LocHwVers           Specifies the Logic Hw Version defined by the user.
 * @param[in]  LocHwInst           Specifies the Logic Hw Instance defined by the user.
 * @param[in]  LocHwCh             Specifies the Logic Hw channel defined by the user.
 *
 * @return void
 *
 * @implements Dma_IrqDispatcher_Activity
 * */
static void Dma_IrqHandler(const uint32 LocHwVers, const uint32 LocHwInst, const uint32 LocHwCh)
{
    uint32 ChIntStatus = 0U;
    uint32 ChIntEnable = 0U;
#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
    Dma_Ip_ReturnType MulticoreStatus;
    const Dma_Ip_HwChannelStateType * HwChannelStatePtr = NULL_PTR;
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

    switch(LocHwVers)
    {
        case DMA_IP_HARDWARE_VERSION_3:
            ChIntStatus = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
            ChIntEnable = (uint32)(DMA_IP_HWV3_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & ((uint32)DMA_IP_TCD_CSR_INTMAJOR_MASK | (uint32)DMA_IP_TCD_CSR_INTHALF_MASK));
        #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
            HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
            if (NULL_PTR != HwChannelStatePtr)
            {
                MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                {
        #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                    if (0U != ChIntStatus)
                    {
                        if (0U != ChIntEnable)
                        {
                            DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                            Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                        }
                    }
        #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                }
            }
        #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
        break;
        case DMA_IP_HARDWARE_VERSION_4:
            ChIntStatus = (uint32)(DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT & DMA_IP_TCD_CH_INT_INT_MASK);
            ChIntEnable = (uint32)(DMA_IP_HWV4_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & ((uint32)DMA_IP_TCD_CSR_INTMAJOR_MASK | (uint32)DMA_IP_TCD_CSR_INTHALF_MASK));
        #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
            HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
            if (NULL_PTR != HwChannelStatePtr)
            {
                MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                {
        #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                    if (0U != ChIntStatus)
                    {
                        if (0U != ChIntEnable)
                        {
                            DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_INT = DMA_IP_TCD_CH_INT_INT_MASK;
                            Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                        }
                    }
        #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                }
            }
        #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
        break;
    #if (STD_ON == DMA_IP_HWV2_IS_AVAILABLE)
        case DMA_IP_HARDWARE_VERSION_2:
            ChIntStatus = (uint32)(DMA_IP_HWV2_TCD_CH_VALUE(LocHwInst)->reg_INT & ((uint32)1U << LocHwCh));
            ChIntEnable = (uint32)(DMA_IP_HWV2_TCD_TCD_VALUE(LocHwInst, LocHwCh).reg_CSR & ((uint32)DMA_TCD_CSR_INTMAJOR_MASK | (uint32)DMA_TCD_CSR_INTHALF_MASK));
            if(0U != ChIntStatus)
            {
                if(0U != ChIntEnable)
                {
                    DMA_IP_HWV2_TCD_CH_VALUE(LocHwInst)->reg_CINT = (uint8)LocHwCh;
                    Dma_Ip_IntIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                }
            }
        break;
    #endif /* DMA_IP_HWV2_IS_AVAILABLE */
        default:
            DMA_IP_DEV_ASSERT(FALSE);
        break;
    }
}

/* IrqHandler for Dma0 */
ISR(Dma0_Ch0_Ch15_IrqHandler)
{
    /* Dma 0 Channel 0 to 15 IRQHandler */
    Dma_Ch0_Ch15_IrqDispatcher(3U, DMA_IP_HW_INST_0);
}

ISR(Dma0_Ch16_Ch31_IrqHandler)
{
    /* Dma 0 Channel 16 to 31 IRQHandler */
    Dma_Ch16_Ch31_IrqDispatcher(3U, DMA_IP_HW_INST_0);
}

ISR(Dma0_Ch0_IRQHandler)
{
    /* Dma 0 Channel 0 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 0U);
}

ISR(Dma0_Ch1_IRQHandler)
{
    /* Dma 0 Channel 1 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 1U);
}

ISR(Dma0_Ch2_IRQHandler)
{
    /* Dma 0 Channel 2 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 2U);
}

ISR(Dma0_Ch3_IRQHandler)
{
    /* Dma 0 Channel 3 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 3U);
}

ISR(Dma0_Ch4_IRQHandler)
{
    /* Dma 0 Channel 4 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 4U);
}

ISR(Dma0_Ch5_IRQHandler)
{
    /* Dma 0 Channel 5 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 5U);
}

ISR(Dma0_Ch6_IRQHandler)
{
    /* Dma 0 Channel 6 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 6U);
}

ISR(Dma0_Ch7_IRQHandler)
{
    /* Dma 0 Channel 7 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 7U);
}

ISR(Dma0_Ch8_IRQHandler)
{
    /* Dma 0 Channel 8 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 8U);
}

ISR(Dma0_Ch9_IRQHandler)
{
    /* Dma 0 Channel 9 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 9U);
}

ISR(Dma0_Ch10_IRQHandler)
{
    /* Dma 0 Channel 10 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 10U);
}

ISR(Dma0_Ch11_IRQHandler)
{
    /* Dma 0 Channel 11 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 11U);
}

ISR(Dma0_Ch12_IRQHandler)
{
    /* Dma 0 Channel 12 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 12U);
}

ISR(Dma0_Ch13_IRQHandler)
{
    /* Dma 0 Channel 13 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 13U);
}

ISR(Dma0_Ch14_IRQHandler)
{
    /* Dma 0 Channel 14 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 14U);
}

ISR(Dma0_Ch15_IRQHandler)
{
    /* Dma 0 Channel 15 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 15U);
}

ISR(Dma0_Ch16_IRQHandler)
{
    /* Dma 0 Channel 16 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 16U);
}

ISR(Dma0_Ch17_IRQHandler)
{
    /* Dma 0 Channel 17 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 17U);
}

ISR(Dma0_Ch18_IRQHandler)
{
    /* Dma 0 Channel 18 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 18U);
}

ISR(Dma0_Ch19_IRQHandler)
{
    /* Dma 0 Channel 19 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 19U);
}

ISR(Dma0_Ch20_IRQHandler)
{
    /* Dma 0 Channel 20 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 20U);
}

ISR(Dma0_Ch21_IRQHandler)
{
    /* Dma 0 Channel 21 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 21U);
}

ISR(Dma0_Ch22_IRQHandler)
{
    /* Dma 0 Channel 22 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 22U);
}

ISR(Dma0_Ch23_IRQHandler)
{
    /* Dma 0 Channel 23 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 23U);
}

ISR(Dma0_Ch24_IRQHandler)
{
    /* Dma 0 Channel 24 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 24U);
}

ISR(Dma0_Ch25_IRQHandler)
{
    /* Dma 0 Channel 25 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 25U);
}

ISR(Dma0_Ch26_IRQHandler)
{
    /* Dma 0 Channel 26 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 26U);
}

ISR(Dma0_Ch27_IRQHandler)
{
    /* Dma 0 Channel 27 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 27U);
}

ISR(Dma0_Ch28_IRQHandler)
{
    /* Dma 0 Channel 28 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 28U);
}

ISR(Dma0_Ch29_IRQHandler)
{
    /* Dma 0 Channel 29 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 29U);
}

ISR(Dma0_Ch30_IRQHandler)
{
    /* Dma 0 Channel 30 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 30U);
}

ISR(Dma0_Ch31_IRQHandler)
{
    /* Dma 0 Channel 31 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_0, 31U);
}

/* IrqHandler for Dma1 */
ISR(Dma1_Ch0_Ch15_IrqHandler)
{
    /* Dma 1 Channel 0 to 15 IRQHandler */
    Dma_Ch0_Ch15_IrqDispatcher(3U, DMA_IP_HW_INST_1);
}

ISR(Dma1_Ch0_IRQHandler)
{
    /* Dma 1 Channel 0 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 0U);
}

ISR(Dma1_Ch1_IRQHandler)
{
    /* Dma 1 Channel 1 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 1U);
}

ISR(Dma1_Ch2_IRQHandler)
{
    /* Dma 1 Channel 2 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 2U);
}

ISR(Dma1_Ch3_IRQHandler)
{
    /* Dma 1 Channel 3 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 3U);
}

ISR(Dma1_Ch4_IRQHandler)
{
    /* Dma 1 Channel 4 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 4U);
}

ISR(Dma1_Ch5_IRQHandler)
{
    /* Dma 1 Channel 5 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 5U);
}

ISR(Dma1_Ch6_IRQHandler)
{
    /* Dma 1 Channel 6 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 6U);
}

ISR(Dma1_Ch7_IRQHandler)
{
    /* Dma 1 Channel 7 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 7U);
}

ISR(Dma1_Ch8_IRQHandler)
{
    /* Dma 1 Channel 8 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 8U);
}

ISR(Dma1_Ch9_IRQHandler)
{
    /* Dma 1 Channel 9 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 9U);
}

ISR(Dma1_Ch10_IRQHandler)
{
    /* Dma 1 Channel 10 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 10U);
}

ISR(Dma1_Ch11_IRQHandler)
{
    /* Dma 1 Channel 11 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 11U);
}

ISR(Dma1_Ch12_IRQHandler)
{
    /* Dma 1 Channel 12 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 12U);
}

ISR(Dma1_Ch13_IRQHandler)
{
    /* Dma 1 Channel 13 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 13U);
}

ISR(Dma1_Ch14_IRQHandler)
{
    /* Dma 1 Channel 14 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 14U);
}

ISR(Dma1_Ch15_IRQHandler)
{
    /* Dma 1 Channel 15 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_1, 15U);
}

/* IrqHandler for Dma2 */
ISR(Dma2_Ch0_IRQHandler)
{
    /* Dma 2 AE Channel 0 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 0U);
}

ISR(Dma2_Ch1_IRQHandler)
{
    /* Dma 2 AE Channel 1 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 1U);
}

ISR(Dma2_Ch2_IRQHandler)
{
    /* Dma 2 AE Channel 2 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 2U);
}

ISR(Dma2_Ch3_IRQHandler)
{
    /* Dma 2 AE Channel 3 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 3U);
}

ISR(Dma2_Ch4_IRQHandler)
{
    /* Dma 2 AE Channel 4 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 4U);
}

ISR(Dma2_Ch5_IRQHandler)
{
    /* Dma 2 AE Channel 5 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 5U);
}

ISR(Dma2_Ch6_IRQHandler)
{
    /* Dma 2 AE Channel 6 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 6U);
}

ISR(Dma2_Ch7_IRQHandler)
{
    /* Dma 2 AE Channel 7 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 7U);
}

ISR(Dma2_Ch8_IRQHandler)
{
    /* Dma 2 AE Channel 8 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 8U);
}

ISR(Dma2_Ch9_IRQHandler)
{
    /* Dma 2 AE Channel 9 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 9U);
}

ISR(Dma2_Ch10_IRQHandler)
{
    /* Dma 2 AE Channel 10 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 10U);
}

ISR(Dma2_Ch11_IRQHandler)
{
    /* Dma 2 AE Channel 11 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 11U);
}

ISR(Dma2_Ch12_IRQHandler)
{
    /* Dma 2 AE Channel 12 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 12U);
}

ISR(Dma2_Ch13_IRQHandler)
{
    /* Dma 2 AE Channel 13 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 13U);
}

ISR(Dma2_Ch14_IRQHandler)
{
    /* Dma 2 AE Channel 14 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 14U);
}

ISR(Dma2_Ch15_IRQHandler)
{
    /* Dma 2 AE Channel 15 IRQHandler */
    Dma_IrqHandler(2U, DMA_IP_HW_INST_2_AE, 15U);
}

/* IrqHandler for Dma3 */
ISR(Dma3_Ch0_Ch15_IrqHandler)
{
    /* Dma 3 Channel 0 to 15 IRQHandler */
    Dma_Ch0_Ch15_IrqDispatcher(4U, DMA_IP_HW_INST_3);
}

ISR(Dma3_Ch16_Ch31_IrqHandler)
{
    /* Dma 3 Channel 16 to 31 IRQHandler */
    Dma_Ch16_Ch31_IrqDispatcher(4U, DMA_IP_HW_INST_3);
}

ISR(Dma3_Ch0_IRQHandler)
{
    /* Dma 3 Channel 0 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 0U);
}

ISR(Dma3_Ch1_IRQHandler)
{
    /* Dma 3 Channel 1 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 1U);
}

ISR(Dma3_Ch2_IRQHandler)
{
    /* Dma 3 Channel 2 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 2U);
}

ISR(Dma3_Ch3_IRQHandler)
{
    /* Dma 3 Channel 3 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 3U);
}

ISR(Dma3_Ch4_IRQHandler)
{
    /* Dma 3 Channel 4 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 4U);
}

ISR(Dma3_Ch5_IRQHandler)
{
    /* Dma 3 Channel 5 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 5U);
}

ISR(Dma3_Ch6_IRQHandler)
{
    /* Dma 3 Channel 6 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 6U);
}

ISR(Dma3_Ch7_IRQHandler)
{
    /* Dma 3 Channel 7 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 7U);
}

ISR(Dma3_Ch8_IRQHandler)
{
    /* Dma 3 Channel 8 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 8U);
}

ISR(Dma3_Ch9_IRQHandler)
{
    /* Dma 3 Channel 9 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 9U);
}

ISR(Dma3_Ch10_IRQHandler)
{
    /* Dma 3 Channel 10 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 10U);
}

ISR(Dma3_Ch11_IRQHandler)
{
    /* Dma 3 Channel 11 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 11U);
}

ISR(Dma3_Ch12_IRQHandler)
{
    /* Dma 3 Channel 12 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 12U);
}

ISR(Dma3_Ch13_IRQHandler)
{
    /* Dma 3 Channel 13 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 13U);
}

ISR(Dma3_Ch14_IRQHandler)
{
    /* Dma 3 Channel 14 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 14U);
}

ISR(Dma3_Ch15_IRQHandler)
{
    /* Dma 3 Channel 15 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 15U);
}

ISR(Dma3_Ch16_IRQHandler)
{
    /* Dma 3 Channel 16 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 16U);
}

ISR(Dma3_Ch17_IRQHandler)
{
    /* Dma 3 Channel 17 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 17U);
}

ISR(Dma3_Ch18_IRQHandler)
{
    /* Dma 3 Channel 18 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 18U);
}

ISR(Dma3_Ch19_IRQHandler)
{
    /* Dma 3 Channel 19 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 19U);
}

ISR(Dma3_Ch20_IRQHandler)
{
    /* Dma 3 Channel 20 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 20U);
}

ISR(Dma3_Ch21_IRQHandler)
{
    /* Dma 3 Channel 21 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 21U);
}

ISR(Dma3_Ch22_IRQHandler)
{
    /* Dma 3 Channel 22 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 22U);
}

ISR(Dma3_Ch23_IRQHandler)
{
    /* Dma 3 Channel 23 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 23U);
}

ISR(Dma3_Ch24_IRQHandler)
{
    /* Dma 3 Channel 24 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 24U);
}

ISR(Dma3_Ch25_IRQHandler)
{
    /* Dma 3 Channel 25 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 25U);
}

ISR(Dma3_Ch26_IRQHandler)
{
    /* Dma 3 Channel 26 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 26U);
}

ISR(Dma3_Ch27_IRQHandler)
{
    /* Dma 3 Channel 27 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 27U);
}

ISR(Dma3_Ch28_IRQHandler)
{
    /* Dma 3 Channel 28 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 28U);
}

ISR(Dma3_Ch29_IRQHandler)
{
    /* Dma 3 Channel 29 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 29U);
}

ISR(Dma3_Ch30_IRQHandler)
{
    /* Dma 3 Channel 30 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 30U);
}

ISR(Dma3_Ch31_IRQHandler)
{
    /* Dma 3 Channel 31 IRQHandler */
    Dma_IrqHandler(4U, DMA_IP_HW_INST_3, 31U);
}

/* IrqHandler for Dma4 */
ISR(Dma4_Ch0_Ch15_IrqHandler)
{
    /* Dma 4 Channel 0 to 15 IRQHandler */
    Dma_Ch0_Ch15_IrqDispatcher(3U, DMA_IP_HW_INST_4);
}

ISR(Dma4_Ch0_IRQHandler)
{
    /* Dma 4 Channel 0 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 0U);
}

ISR(Dma4_Ch1_IRQHandler)
{
    /* Dma 4 Channel 1 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 1U);
}

ISR(Dma4_Ch2_IRQHandler)
{
    /* Dma 4 Channel 2 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 2U);
}

ISR(Dma4_Ch3_IRQHandler)
{
    /* Dma 4 Channel 3 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 3U);
}

ISR(Dma4_Ch4_IRQHandler)
{
    /* Dma 4 Channel 4 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 4U);
}

ISR(Dma4_Ch5_IRQHandler)
{
    /* Dma 4 Channel 5 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 5U);
}

ISR(Dma4_Ch6_IRQHandler)
{
    /* Dma 4 Channel 6 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 6U);
}

ISR(Dma4_Ch7_IRQHandler)
{
    /* Dma 4 Channel 7 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 7U);
}

ISR(Dma4_Ch8_IRQHandler)
{
    /* Dma 4 Channel 8 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 8U);
}

ISR(Dma4_Ch9_IRQHandler)
{
    /* Dma 4 Channel 9 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 9U);
}

ISR(Dma4_Ch10_IRQHandler)
{
    /* Dma 4 Channel 10 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 10U);
}

ISR(Dma4_Ch11_IRQHandler)
{
    /* Dma 4 Channel 11 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 11U);
}

ISR(Dma4_Ch12_IRQHandler)
{
    /* Dma 4 Channel 12 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 12U);
}

ISR(Dma4_Ch13_IRQHandler)
{
    /* Dma 4 Channel 13 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 13U);
}

ISR(Dma4_Ch14_IRQHandler)
{
    /* Dma 4 Channel 14 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 14U);
}

ISR(Dma4_Ch15_IRQHandler)
{
    /* Dma 4 Channel 15 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_4, 15U);
}

/* IrqHandler for Dma5 */
ISR(Dma5_Ch0_Ch15_IrqHandler)
{
    /* Dma 5 Channel 16 to 31 IRQHandler */
    Dma_Ch0_Ch15_IrqDispatcher(3U, DMA_IP_HW_INST_5);
}

ISR(Dma5_Ch0_IRQHandler)
{
    /* Dma 5 Channel 0 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 0U);
}

ISR(Dma5_Ch1_IRQHandler)
{
    /* Dma 5 Channel 1 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 1U);
}

ISR(Dma5_Ch2_IRQHandler)
{
    /* Dma 5 Channel 2 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 2U);
}

ISR(Dma5_Ch3_IRQHandler)
{
    /* Dma 5 Channel 3 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 3U);
}

ISR(Dma5_Ch4_IRQHandler)
{
    /* Dma 5 Channel 4 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 4U);
}

ISR(Dma5_Ch5_IRQHandler)
{
    /* Dma 5 Channel 5 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 5U);
}

ISR(Dma5_Ch6_IRQHandler)
{
    /* Dma 5 Channel 6 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 6U);
}

ISR(Dma5_Ch7_IRQHandler)
{
    /* Dma 5 Channel 7 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 7U);
}

ISR(Dma5_Ch8_IRQHandler)
{
    /* Dma 5 Channel 8 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 8U);
}

ISR(Dma5_Ch9_IRQHandler)
{
    /* Dma 5 Channel 9 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 9U);
}

ISR(Dma5_Ch10_IRQHandler)
{
    /* Dma 5 Channel 10 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 10U);
}

ISR(Dma5_Ch11_IRQHandler)
{
    /* Dma 5 Channel 11 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 11U);
}

ISR(Dma5_Ch12_IRQHandler)
{
    /* Dma 5 Channel 12 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 12U);
}

ISR(Dma5_Ch13_IRQHandler)
{
    /* Dma 5 Channel 13 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 13U);
}

ISR(Dma5_Ch14_IRQHandler)
{
    /* Dma 5 Channel 14 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 14U);
}

ISR(Dma5_Ch15_IRQHandler)
{
    /* Dma 5 Channel 15 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_5, 15U);
}

/* IrqHandler for Dma6 Ch0-Ch15 */
ISR(Dma6_Ch0_Ch15_IrqHandler)
{
    Dma_Ch0_Ch15_IrqDispatcher(3U, DMA_IP_HW_INST_6_CE);
}

/* IrqHandler for Dma6 Ch16-Ch31 */
ISR(Dma6_Ch16_Ch31_IrqHandler)
{
    Dma_Ch16_Ch31_IrqDispatcher(3U, DMA_IP_HW_INST_6_CE);
}

ISR(Dma6_Ch0_IRQHandler)
{
    /* Dma 6 CE Channel 0 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 0U);
}

ISR(Dma6_Ch1_IRQHandler)
{
    /* Dma 6 CE Channel 1 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 1U);
}

ISR(Dma6_Ch2_IRQHandler)
{
    /* Dma 6 CE Channel 2 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 2U);
}

ISR(Dma6_Ch3_IRQHandler)
{
    /* Dma 6 CE Channel 3 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 3U);
}

ISR(Dma6_Ch4_IRQHandler)
{
    /* Dma 6 CE Channel 4 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 4U);
}

ISR(Dma6_Ch5_IRQHandler)
{
    /* Dma 6 CE Channel 5 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 5U);
}

ISR(Dma6_Ch6_IRQHandler)
{
    /* Dma 6 CE Channel 6 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 6U);
}

ISR(Dma6_Ch7_IRQHandler)
{
    /* Dma 6 CE Channel 7 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 7U);
}

ISR(Dma6_Ch8_IRQHandler)
{
    /* Dma 6 CE Channel 8 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 8U);
}

ISR(Dma6_Ch9_IRQHandler)
{
    /* Dma 6 CE Channel 9 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 9U);
}

ISR(Dma6_Ch10_IRQHandler)
{
    /* Dma 6 CE Channel 10 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 10U);
}

ISR(Dma6_Ch11_IRQHandler)
{
    /* Dma 6 CE Channel 11 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 11U);
}

ISR(Dma6_Ch12_IRQHandler)
{
    /* Dma 6 CE Channel 12 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 12U);
}

ISR(Dma6_Ch13_IRQHandler)
{
    /* Dma 6 CE Channel 13 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 13U);
}

ISR(Dma6_Ch14_IRQHandler)
{
    /* Dma 6 CE Channel 14 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 14U);
}

ISR(Dma6_Ch15_IRQHandler)
{
    /* Dma 6 CE Channel 15 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 15U);
}

ISR(Dma6_Ch16_IRQHandler)
{
    /* Dma 6 CE Channel 16 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 16U);
}

ISR(Dma6_Ch17_IRQHandler)
{
    /* Dma 6 CE Channel 17 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 17U);
}

ISR(Dma6_Ch18_IRQHandler)
{
    /* Dma 6 CE Channel 18 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 18U);
}

ISR(Dma6_Ch19_IRQHandler)
{
    /* Dma 6 CE Channel 19 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 19U);
}

ISR(Dma6_Ch20_IRQHandler)
{
    /* Dma 6 CE Channel 20 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 20U);
}

ISR(Dma6_Ch21_IRQHandler)
{
    /* Dma 6 CE Channel 21 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 21U);
}

ISR(Dma6_Ch22_IRQHandler)
{
    /* Dma 6 CE Channel 22 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 22U);
}

ISR(Dma6_Ch23_IRQHandler)
{
    /* Dma 6 CE Channel 23 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 23U);
}

ISR(Dma6_Ch24_IRQHandler)
{
    /* Dma 6 CE Channel 24 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 24U);
}

ISR(Dma6_Ch25_IRQHandler)
{
    /* Dma 6 CE Channel 25 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 25U);
}

ISR(Dma6_Ch26_IRQHandler)
{
    /* Dma 6 CE Channel 26 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 26U);
}

ISR(Dma6_Ch27_IRQHandler)
{
    /* Dma 6 CE Channel 27 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 27U);
}

ISR(Dma6_Ch28_IRQHandler)
{
    /* Dma 6 CE Channel 28 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 28U);
}

ISR(Dma6_Ch29_IRQHandler)
{
    /* Dma 6 CE Channel 29 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 29U);
}

ISR(Dma6_Ch30_IRQHandler)
{
    /* Dma 6 CE Channel 30 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 30U);
}

ISR(Dma6_Ch31_IRQHandler)
{
    /* Dma 6 CE Channel 31 IRQHandler */
    Dma_IrqHandler(3U, DMA_IP_HW_INST_6_CE, 31U);
}


/* CHANNEL ERROR INTERRUPTS */


/**
 * @brief This function is the Dma Error Irq Dispatcher
 * @details This function shall Handle DMA interrupt.
 *
 * @param[in]  LocHwVers           Specifies the Logic Hw Version defined by the user.
 * @param[in]  LocHwInst           Specifies the Logic Hw Instance defined by the user.
 *
 * @return void
 * */
static void Dma_Ch0_Ch15_ErrorIrqDispatcher(const uint32 LocHwVers, const uint32 LocHwInst)
{
    uint32 LocHwCh = 0U;
#if (STD_ON == DMA_IP_HWV2_IS_AVAILABLE)
    uint32 TmpHwCh = 0U;
#endif /* DMA_IP_HWV2_IS_AVAILABLE */
    uint32 chErrStatus = 0U;
    uint32 chErrEnable = 0U;
#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
    Dma_Ip_ReturnType MulticoreStatus;
    const Dma_Ip_HwChannelStateType * HwChannelStatePtr = NULL_PTR;
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

    switch(LocHwVers)
    {
        case DMA_IP_HARDWARE_VERSION_3:
            for(LocHwCh = 0U; LocHwCh < 16U; LocHwCh++)
            {
                chErrStatus = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES & DMA_IP_TCD_CH_ES_ERR_MASK);
                chErrEnable = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_CSR & DMA_IP_TCD_CH_CSR_EEI_MASK);
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chErrStatus)
                        {
                            if(0U != chErrEnable)
                            {
                                    Dma_Ip_ErrorIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                                    /* The event status flag is cleared after execution of the irq handler sue to requirement exception. */
                                    DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES = DMA_IP_TCD_CH_ES_ERR_MASK;
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;
    #if (STD_ON == DMA_IP_HWV2_IS_AVAILABLE)
        case DMA_IP_HARDWARE_VERSION_2:
            for(LocHwCh = 0U; LocHwCh < 16U; LocHwCh++)
            {
                TmpHwCh = (uint32)1U << LocHwCh;
                chErrStatus = (uint32)(DMA_IP_HWV2_TCD_CH_VALUE(LocHwInst)->reg_ERR & TmpHwCh);
                chErrEnable = (uint32)(DMA_IP_HWV2_TCD_CH_VALUE(LocHwInst)->reg_EEI & TmpHwCh);
                if(0U != chErrStatus)
                {
                    if(0U != chErrEnable)
                    {
                        Dma_Ip_ErrorIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                        /* The event status flag is cleared after execution of the irq handler sue to requirement exception. */
                        DMA_IP_HWV2_TCD_CH_VALUE(LocHwInst)->reg_CERR = (uint8)LocHwCh;
                    }
                }
            }
        break;
    #endif /* DMA_IP_HWV2_IS_AVAILABLE */
        default:
            DMA_IP_DEV_ASSERT(FALSE);
        break;
    }
}

/**
 * @brief This function is the Dma Error Irq Dispatcher
 * @details This function shall Handle DMA interrupt.
 *
 * @param[in]  LocHwVers           Specifies the Logic Hw Version defined by the user.
 * @param[in]  LocHwInst           Specifies the Logic Hw Instance defined by the user.
 *
 * @return void
 * */
static void Dma_Ch0_Ch31_ErrorIrqDispatcher(const uint32 LocHwVers, const uint32 LocHwInst)
{
    uint32 LocHwCh = 0U;
    uint32 chErrStatus = 0U;
    uint32 chErrEnable = 0U;
#if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
    Dma_Ip_ReturnType MulticoreStatus;
    const Dma_Ip_HwChannelStateType * HwChannelStatePtr = NULL_PTR;
#endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */

    switch(LocHwVers)
    {
        case DMA_IP_HARDWARE_VERSION_3:
            for(LocHwCh = 0U; LocHwCh < 32U; LocHwCh++)
            {
                chErrStatus = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES & DMA_IP_TCD_CH_ES_ERR_MASK);
                chErrEnable = (uint32)(DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_CSR & DMA_IP_TCD_CH_CSR_EEI_MASK);
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chErrStatus)
                        {
                            if(0U != chErrEnable)
                            {
                                Dma_Ip_ErrorIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                                /* The event status flag is cleared after execution of the irq handler sue to requirement exception. */
                                DMA_IP_HWV3_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES = DMA_IP_TCD_CH_ES_ERR_MASK;
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;

        case DMA_IP_HARDWARE_VERSION_4:
            for(LocHwCh = 0U; LocHwCh < 32U; LocHwCh++)
            {
                chErrStatus = (uint32)(DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES & DMA_IP_TCD_CH_ES_ERR_MASK);
                chErrEnable = (uint32)(DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_CSR & DMA_IP_TCD_CH_CSR_EEI_MASK);
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                HwChannelStatePtr = Dma_Ip_GetHwChannelStatePointer(LocHwVers, LocHwInst, LocHwCh);
                if (NULL_PTR != HwChannelStatePtr)
                {
                    MulticoreStatus = Dma_Ip_ValidateMultiCoreChannelCall(HwChannelStatePtr->LogicChId->LogicChId);
                    if (DMA_IP_STATUS_SUCCESS == MulticoreStatus)
                    {
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
                        if(0U != chErrStatus)
                        {
                            if(0U != chErrEnable)
                            {
                                Dma_Ip_ErrorIrqHandler(LocHwVers, LocHwInst, LocHwCh);
                                /* The event status flag is cleared after execution of the irq handler sue to requirement exception. */
                                DMA_IP_HWV4_TCD_CH_VALUE(LocHwInst, LocHwCh).reg_CH_ES = DMA_IP_TCD_CH_ES_ERR_MASK;
                            }
                        }
            #if (STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE)
                    }
                }
            #endif /* STD_ON == DMA_IP_MULTICORE_IS_AVAILABLE */
            }
        break;

        default:
            DMA_IP_DEV_ASSERT(FALSE);
        break;
    }
}

ISR(Dma0_Error_IrqHandler)
{
    /* Dma 0 Channel 0 to 31 Error IRQHandler */
    Dma_Ch0_Ch31_ErrorIrqDispatcher(3U, DMA_IP_HW_INST_0);
}

ISR(Dma1_Error_IrqHandler)
{
    /* Dma 1 Channel 0 to 15 Error IRQHandler */
    Dma_Ch0_Ch15_ErrorIrqDispatcher(3U, DMA_IP_HW_INST_1);
}

ISR(Dma2_Error_IrqHandler)
{
    /* Dma 2 Channel 0 to 15 Error IRQHandler */
    Dma_Ch0_Ch15_ErrorIrqDispatcher(2U, DMA_IP_HW_INST_2_AE);
}

ISR(Dma3_Error_IrqHandler)
{
    /* Dma 3 Channel 0 to 31 Error IRQHandler */
    Dma_Ch0_Ch31_ErrorIrqDispatcher(4U, DMA_IP_HW_INST_3);
}

ISR(Dma4_Error_IrqHandler)
{
    /* Dma 4 Channel 0 to 15 Error IRQHandler */
    Dma_Ch0_Ch15_ErrorIrqDispatcher(3U, DMA_IP_HW_INST_4);
}

ISR(Dma5_Error_IrqHandler)
{
    /* Dma 5 Channel 0 to 15 Error IRQHandler */
    Dma_Ch0_Ch15_ErrorIrqDispatcher(3U, DMA_IP_HW_INST_5);
}

ISR(Dma6_Error_IrqHandler)
{
    /* Dma 6 Channel 0 to 31 Error IRQHandler */
    Dma_Ch0_Ch31_ErrorIrqDispatcher(3U, DMA_IP_HW_INST_6_CE);
}

#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* #if (STD_ON == DMA_IP_IS_AVAILABLE) */

/** @} */

/*******************************************************************************
 * EOF
 ******************************************************************************/
