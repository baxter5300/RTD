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

#ifndef DMA_IP_CFG_H
#define DMA_IP_CFG_H

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Dma_Ip_Types.h"
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
#include "Dma_Ip_[!"."!]_PBcfg.h"
[!ENDLOOP!][!//
[!ELSE!][!//
#include "Dma_Ip_PBcfg.h"
[!ENDIF!][!//

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define DMA_IP_CFG_VENDOR_ID                       43
#define DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION        4
#define DMA_IP_CFG_AR_RELEASE_MINOR_VERSION        7
#define DMA_IP_CFG_AR_RELEASE_REVISION_VERSION     0
#define DMA_IP_CFG_SW_MAJOR_VERSION                2
#define DMA_IP_CFG_SW_MINOR_VERSION                0
#define DMA_IP_CFG_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Dma_Ip_Types.h file are of the same vendor */
#if (DMA_IP_CFG_VENDOR_ID != DMA_IP_TYPES_VENDOR_ID)
    #error "Dma_Ip_Cfg.h and Dma_Ip_Types.h have different vendor ids"
#endif

/* Check if header file and Dma_Ip_Types.h file are of the same Autosar version */
#if ((DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION != DMA_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_MINOR_VERSION != DMA_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_REVISION_VERSION != DMA_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_Types.h are different"
#endif

/* Check if header file and Dma_Ip_Types.h file are of the same Software version */
#if ((DMA_IP_CFG_SW_MAJOR_VERSION != DMA_IP_TYPES_SW_MAJOR_VERSION) || \
     (DMA_IP_CFG_SW_MINOR_VERSION != DMA_IP_TYPES_SW_MINOR_VERSION) || \
     (DMA_IP_CFG_SW_PATCH_VERSION != DMA_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_Types.h are different"
#endif

[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
/* Check if header file and Dma_Ip_[!"."!]_PBcfg.h file are of the same vendor */
#if (DMA_IP_CFG_VENDOR_ID != DMA_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Dma_Ip_Cfg.h and Dma_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif

/* Check if header file and Dma_Ip_[!"."!]_PBcfg.h file are of the same Autosar version */
#if ((DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_MINOR_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_REVISION_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_[!"."!]_PBcfg.h are different"
#endif

/* Check if header file and Dma_Ip_[!"."!]_PBcfg.h file are of the same Software version */
#if ((DMA_IP_CFG_SW_MAJOR_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (DMA_IP_CFG_SW_MINOR_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (DMA_IP_CFG_SW_PATCH_VERSION != DMA_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDLOOP!][!//
[!ELSE!][!//
/* Check if header file and Dma_Ip_PBcfg.h file are of the same vendor */
#if (DMA_IP_CFG_VENDOR_ID != DMA_IP_PBCFG_VENDOR_ID)
    #error "Dma_Ip_Cfg.h and Dma_Ip_PBcfg.h have different vendor ids"
#endif

/* Check if header file and Dma_Ip_PBcfg.h file are of the same Autosar version */
#if ((DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION != DMA_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_MINOR_VERSION != DMA_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (DMA_IP_CFG_AR_RELEASE_REVISION_VERSION != DMA_IP_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_PBcfg.h are different"
#endif

/* Check if header file and Dma_Ip_PBcfg.h file are of the same Software version */
#if ((DMA_IP_CFG_SW_MAJOR_VERSION != DMA_IP_PBCFG_SW_MAJOR_VERSION) || \
     (DMA_IP_CFG_SW_MINOR_VERSION != DMA_IP_PBCFG_SW_MINOR_VERSION) || \
     (DMA_IP_CFG_SW_PATCH_VERSION != DMA_IP_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Dma_Ip_Cfg.h and Dma_Ip_PBcfg.h are different"
#endif
[!ENDIF!][!//

[!IF "node:value(./MclGeneral/MclDma/MclEnableDma)"!][!//

[!INCLUDE "Dma_Ip_RegOperations.m"!]
/*******************************************************************************
 * Definitions
 ******************************************************************************/
/* Number Of Configured Logic Instances */
[!IF "node:value(./MclGeneral/MclEnableUserModeSupport)"!][!//
#define MCL_ENABLE_USER_MODE_SUPPORT    STD_ON
[!ELSE!][!//
#define MCL_ENABLE_USER_MODE_SUPPORT    STD_OFF
[!ENDIF!][!//

#if (STD_ON == MCL_ENABLE_USER_MODE_SUPPORT)
#define MCL_DMA_REG_PROT_AVAILABLE
#endif

#define DMA_IP_NOF_CFG_LOGIC_INSTANCES   ((uint32)[!CALL "Dma_Ip_GetNrOfLogicInstances"!]U)

[!LOOP "./MclConfig/dmaLogicInstance_ConfigType/*"!]
/* Logic Instance [!"@index"!] */
#define [!"node:value(dmaLogicInstance_IdName)"!]    ((uint32)[!"@index"!]U)
[!ENDLOOP!][!//

/* Number Of Configured Logic Channels */
#define DMA_IP_NOF_CFG_LOGIC_CHANNELS   ((uint32)[!CALL "Dma_Ip_GetNrOfLogicChannels"!]U)
[!LOOP "./MclConfig/dmaLogicChannel_Type/*"!][!//
[!VAR "LogicChannelName"="node:value(dmaLogicChannel_LogicName)"!]
/* Logic Channel [!"@index"!] */
#define [!"$LogicChannelName"!]      ((uint8)[!"@index"!]U)

[!ENDLOOP!][!//


#define MCL_START_SEC_CONFIG_DATA_UNSPECIFIED
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

/* DMA Initialization Structure */
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
extern const Dma_Ip_InitType Dma_Ip_xDmaInitPB_[!"."!];
[!ENDLOOP!][!//
[!ELSE!][!//
extern const Dma_Ip_InitType Dma_Ip_xDmaInitPB;
[!ENDIF!][!//

extern const Dma_Ip_LogicChannelConfigType Dma_Ip_xLogicChannelResetConfig;

extern const Dma_Ip_LogicInstanceConfigType Dma_Ip_xLogicInstanceResetConfig;

#define MCL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

#define MCL_START_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

/* DMA IRQ Handlers */
ISR(Dma0_Ch0_Ch15_IrqHandler);
ISR(Dma0_Ch16_Ch31_IrqHandler);
ISR(Dma0_Ch0_IRQHandler);
ISR(Dma0_Ch1_IRQHandler);
ISR(Dma0_Ch2_IRQHandler);
ISR(Dma0_Ch3_IRQHandler);
ISR(Dma0_Ch4_IRQHandler);
ISR(Dma0_Ch5_IRQHandler);
ISR(Dma0_Ch6_IRQHandler);
ISR(Dma0_Ch7_IRQHandler);
ISR(Dma0_Ch8_IRQHandler);
ISR(Dma0_Ch9_IRQHandler);
ISR(Dma0_Ch10_IRQHandler);
ISR(Dma0_Ch11_IRQHandler);
ISR(Dma0_Ch12_IRQHandler);
ISR(Dma0_Ch13_IRQHandler);
ISR(Dma0_Ch14_IRQHandler);
ISR(Dma0_Ch15_IRQHandler);
ISR(Dma0_Ch16_IRQHandler);
ISR(Dma0_Ch17_IRQHandler);
ISR(Dma0_Ch18_IRQHandler);
ISR(Dma0_Ch19_IRQHandler);
ISR(Dma0_Ch20_IRQHandler);
ISR(Dma0_Ch21_IRQHandler);
ISR(Dma0_Ch22_IRQHandler);
ISR(Dma0_Ch23_IRQHandler);
ISR(Dma0_Ch24_IRQHandler);
ISR(Dma0_Ch25_IRQHandler);
ISR(Dma0_Ch26_IRQHandler);
ISR(Dma0_Ch27_IRQHandler);
ISR(Dma0_Ch28_IRQHandler);
ISR(Dma0_Ch29_IRQHandler);
ISR(Dma0_Ch30_IRQHandler);
ISR(Dma0_Ch31_IRQHandler);

ISR(Dma1_Ch0_Ch15_IrqHandler);
ISR(Dma1_Ch0_IRQHandler);
ISR(Dma1_Ch1_IRQHandler);
ISR(Dma1_Ch2_IRQHandler);
ISR(Dma1_Ch3_IRQHandler);
ISR(Dma1_Ch4_IRQHandler);
ISR(Dma1_Ch5_IRQHandler);
ISR(Dma1_Ch6_IRQHandler);
ISR(Dma1_Ch7_IRQHandler);
ISR(Dma1_Ch8_IRQHandler);
ISR(Dma1_Ch9_IRQHandler);
ISR(Dma1_Ch10_IRQHandler);
ISR(Dma1_Ch11_IRQHandler);
ISR(Dma1_Ch12_IRQHandler);
ISR(Dma1_Ch13_IRQHandler);
ISR(Dma1_Ch14_IRQHandler);
ISR(Dma1_Ch15_IRQHandler);

ISR(Dma2_Ch0_IRQHandler);
ISR(Dma2_Ch1_IRQHandler);
ISR(Dma2_Ch2_IRQHandler);
ISR(Dma2_Ch3_IRQHandler);
ISR(Dma2_Ch4_IRQHandler);
ISR(Dma2_Ch5_IRQHandler);
ISR(Dma2_Ch6_IRQHandler);
ISR(Dma2_Ch7_IRQHandler);
ISR(Dma2_Ch8_IRQHandler);
ISR(Dma2_Ch9_IRQHandler);
ISR(Dma2_Ch10_IRQHandler);
ISR(Dma2_Ch11_IRQHandler);
ISR(Dma2_Ch12_IRQHandler);
ISR(Dma2_Ch13_IRQHandler);
ISR(Dma2_Ch14_IRQHandler);
ISR(Dma2_Ch15_IRQHandler);

ISR(Dma3_Ch0_Ch15_IrqHandler);
ISR(Dma3_Ch16_Ch31_IrqHandler);
ISR(Dma3_Ch0_IRQHandler);
ISR(Dma3_Ch1_IRQHandler);
ISR(Dma3_Ch2_IRQHandler);
ISR(Dma3_Ch3_IRQHandler);
ISR(Dma3_Ch4_IRQHandler);
ISR(Dma3_Ch5_IRQHandler);
ISR(Dma3_Ch6_IRQHandler);
ISR(Dma3_Ch7_IRQHandler);
ISR(Dma3_Ch8_IRQHandler);
ISR(Dma3_Ch9_IRQHandler);
ISR(Dma3_Ch10_IRQHandler);
ISR(Dma3_Ch11_IRQHandler);
ISR(Dma3_Ch12_IRQHandler);
ISR(Dma3_Ch13_IRQHandler);
ISR(Dma3_Ch14_IRQHandler);
ISR(Dma3_Ch15_IRQHandler);
ISR(Dma3_Ch16_IRQHandler);
ISR(Dma3_Ch17_IRQHandler);
ISR(Dma3_Ch18_IRQHandler);
ISR(Dma3_Ch19_IRQHandler);
ISR(Dma3_Ch20_IRQHandler);
ISR(Dma3_Ch21_IRQHandler);
ISR(Dma3_Ch22_IRQHandler);
ISR(Dma3_Ch23_IRQHandler);
ISR(Dma3_Ch24_IRQHandler);
ISR(Dma3_Ch25_IRQHandler);
ISR(Dma3_Ch26_IRQHandler);
ISR(Dma3_Ch27_IRQHandler);
ISR(Dma3_Ch28_IRQHandler);
ISR(Dma3_Ch29_IRQHandler);
ISR(Dma3_Ch30_IRQHandler);
ISR(Dma3_Ch31_IRQHandler);

ISR(Dma4_Ch0_Ch15_IrqHandler);
ISR(Dma4_Ch0_IRQHandler);
ISR(Dma4_Ch1_IRQHandler);
ISR(Dma4_Ch2_IRQHandler);
ISR(Dma4_Ch3_IRQHandler);
ISR(Dma4_Ch4_IRQHandler);
ISR(Dma4_Ch5_IRQHandler);
ISR(Dma4_Ch6_IRQHandler);
ISR(Dma4_Ch7_IRQHandler);
ISR(Dma4_Ch8_IRQHandler);
ISR(Dma4_Ch9_IRQHandler);
ISR(Dma4_Ch10_IRQHandler);
ISR(Dma4_Ch11_IRQHandler);
ISR(Dma4_Ch12_IRQHandler);
ISR(Dma4_Ch13_IRQHandler);
ISR(Dma4_Ch14_IRQHandler);
ISR(Dma4_Ch15_IRQHandler);

ISR(Dma5_Ch0_Ch15_IrqHandler);
ISR(Dma5_Ch0_IRQHandler);
ISR(Dma5_Ch1_IRQHandler);
ISR(Dma5_Ch2_IRQHandler);
ISR(Dma5_Ch3_IRQHandler);
ISR(Dma5_Ch4_IRQHandler);
ISR(Dma5_Ch5_IRQHandler);
ISR(Dma5_Ch6_IRQHandler);
ISR(Dma5_Ch7_IRQHandler);
ISR(Dma5_Ch8_IRQHandler);
ISR(Dma5_Ch9_IRQHandler);
ISR(Dma5_Ch10_IRQHandler);
ISR(Dma5_Ch11_IRQHandler);
ISR(Dma5_Ch12_IRQHandler);
ISR(Dma5_Ch13_IRQHandler);
ISR(Dma5_Ch14_IRQHandler);
ISR(Dma5_Ch15_IRQHandler);

ISR(Dma6_Ch0_Ch15_IrqHandler);
ISR(Dma6_Ch16_Ch31_IrqHandler);
ISR(Dma6_Ch0_IRQHandler);
ISR(Dma6_Ch1_IRQHandler);
ISR(Dma6_Ch2_IRQHandler);
ISR(Dma6_Ch3_IRQHandler);
ISR(Dma6_Ch4_IRQHandler);
ISR(Dma6_Ch5_IRQHandler);
ISR(Dma6_Ch6_IRQHandler);
ISR(Dma6_Ch7_IRQHandler);
ISR(Dma6_Ch8_IRQHandler);
ISR(Dma6_Ch9_IRQHandler);
ISR(Dma6_Ch10_IRQHandler);
ISR(Dma6_Ch11_IRQHandler);
ISR(Dma6_Ch12_IRQHandler);
ISR(Dma6_Ch13_IRQHandler);
ISR(Dma6_Ch14_IRQHandler);
ISR(Dma6_Ch15_IRQHandler);
ISR(Dma6_Ch16_IRQHandler);
ISR(Dma6_Ch17_IRQHandler);
ISR(Dma6_Ch18_IRQHandler);
ISR(Dma6_Ch19_IRQHandler);
ISR(Dma6_Ch20_IRQHandler);
ISR(Dma6_Ch21_IRQHandler);
ISR(Dma6_Ch22_IRQHandler);
ISR(Dma6_Ch23_IRQHandler);
ISR(Dma6_Ch24_IRQHandler);
ISR(Dma6_Ch25_IRQHandler);
ISR(Dma6_Ch26_IRQHandler);
ISR(Dma6_Ch27_IRQHandler);
ISR(Dma6_Ch28_IRQHandler);
ISR(Dma6_Ch29_IRQHandler);
ISR(Dma6_Ch30_IRQHandler);
ISR(Dma6_Ch31_IRQHandler);

/* DMA Error IRQ Handlers */
ISR(Dma0_Error_IrqHandler);
ISR(Dma1_Error_IrqHandler);
ISR(Dma2_Error_IrqHandler);
ISR(Dma3_Error_IrqHandler);
ISR(Dma4_Error_IrqHandler);
ISR(Dma5_Error_IrqHandler);
ISR(Dma6_Error_IrqHandler);

#define MCL_STOP_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

[!ENDIF!][!//

#ifdef __cplusplus
}
#endif

#endif /* DMA_IP_CFG_H_ */
