/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : FLEXCAN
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

#ifndef FLEXCAN_IP_DEVICEREG_H_
#define FLEXCAN_IP_DEVICEREG_H_

/**
*   @file FlexCAN_Ip_DeviceReg.h
*
*   @addtogroup FlexCAN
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
#include "Std_Types.h"
#include "FlexCAN_Ip_CfgDefines.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define FLEXCAN_IP_DEVICEREG_VENDOR_ID_H                      43
#define FLEXCAN_IP_DEVICEREG_AR_RELEASE_MAJOR_VERSION_H       4
#define FLEXCAN_IP_DEVICEREG_AR_RELEASE_MINOR_VERSION_H       7
#define FLEXCAN_IP_DEVICEREG_AR_RELEASE_REVISION_VERSION_H    0
#define FLEXCAN_IP_DEVICEREG_SW_MAJOR_VERSION_H               2
#define FLEXCAN_IP_DEVICEREG_SW_MINOR_VERSION_H               0
#define FLEXCAN_IP_DEVICEREG_SW_PATCH_VERSION_H               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and FlexCAN_Ip_CfgDefines header file are of the same vendor */
#if (FLEXCAN_IP_DEVICEREG_VENDOR_ID_H != FLEXCAN_IP_CFGDEFINES_VENDOR_ID_H)
    #error "FlexCAN_Ip_DeviceReg.h and FlexCAN_Ip_CfgDefines.h have different vendor ids"
#endif
/* Check if current file and FlexCAN_Ip_CfgDefines header file are of the same Autosar version */
#if ((FLEXCAN_IP_DEVICEREG_AR_RELEASE_MAJOR_VERSION_H    != FLEXCAN_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_DEVICEREG_AR_RELEASE_MINOR_VERSION_H    != FLEXCAN_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION_H) || \
     (FLEXCAN_IP_DEVICEREG_AR_RELEASE_REVISION_VERSION_H != FLEXCAN_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of FlexCAN_Ip_DeviceReg.h and FlexCAN_Ip_CfgDefines.h are different"
#endif
/* Check if current file and FlexCAN_Ip_CfgDefines header file are of the same Software version */
#if ((FLEXCAN_IP_DEVICEREG_SW_MAJOR_VERSION_H != FLEXCAN_IP_CFGDEFINES_SW_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_DEVICEREG_SW_MINOR_VERSION_H != FLEXCAN_IP_CFGDEFINES_SW_MINOR_VERSION_H) || \
     (FLEXCAN_IP_DEVICEREG_SW_PATCH_VERSION_H != FLEXCAN_IP_CFGDEFINES_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of FlexCAN_Ip_DeviceReg.h and FlexCAN_Ip_CfgDefines.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Std_Types header file are of the same Autosar version */
    #if ((FLEXCAN_IP_DEVICEREG_AR_RELEASE_MAJOR_VERSION_H    != STD_AR_RELEASE_MAJOR_VERSION) || \
         (FLEXCAN_IP_DEVICEREG_AR_RELEASE_MINOR_VERSION_H    != STD_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of FlexCAN_Ip_DeviceReg.h and Std_Types.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/* Default value for register */
/**
* @brief Default value for the MCR register
*/
#define FLEXCAN_IP_MCR_DEFAULT_VALUE_U32               ((uint32)0xD890000FU)

/**
* @brief Default value for the CTRL1 register
*/
#define FLEXCAN_IP_CTRL1_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the TIMER register
*/
#define FLEXCAN_IP_TIMER_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the ECR register
*/
#define FLEXCAN_IP_ECR_DEFAULT_VALUE_U32               ((uint32)0x00000000U)

/**
* @brief Default value for the ESR1 register
*/
#define FLEXCAN_IP_ESR1_DEFAULT_VALUE_U32              ((uint32)0x003B0006U)

/**
* @brief Default value for the IMASKx register
*/
#define FLEXCAN_IP_IMASK_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the IFLAG4 register
*/
#define FLEXCAN_IP_IFLAG_DEFAULT_VALUE_U32             ((uint32)0xFFFFFFFFU)

/**
* @brief Default value for the CTRL2 register
*/
#define FLEXCAN_IP_CTRL2_DEFAULT_VALUE_U32             ((uint32)0x00100000U)

/**
* @brief Default value for the CTRL2 register
*/
#define FLEXCAN_IP_CBT_DEFAULT_VALUE_U32               ((uint32)0x00000000U)

/**
* @brief Default value for the MECR register
*/
#define FLEXCAN_IP_MECR_DEFAULT_VALUE_U32              ((uint32)0x000C0080U)

/**
* @brief Default value for the ERRIAR register
*/
#define FLEXCAN_IP_ERRIAR_DEFAULT_VALUE_U32            ((uint32)0x00000000U)

/**
* @brief Default value for the ERRIDPR register
*/
#define FLEXCAN_IP_ERRIDPR_DEFAULT_VALUE_U32           ((uint32)0x00000000U)

/**
* @brief Default value for the ERRIPPR register
*/
#define FLEXCAN_IP_ERRIPPR_DEFAULT_VALUE_U32           ((uint32)0x00000000U)

/**
* @brief Default value for the ERRSR register
*/
#define FLEXCAN_IP_ERRSR_DEFAULT_VALUE_U32             ((uint32)0x000D000DU)

/**
* @brief Default value for the FDCTRL register
*/
#define FLEXCAN_IP_FDCTRL_DEFAULT_VALUE_U32            ((uint32)0x80004100U)

/**
* @brief Default value for the FDCBT register
*/
#define FLEXCAN_IP_FDCBT_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the ERFCR register
*/
#define FLEXCAN_IP_ERFCR_DEFAULT_VALUE_U32            ((uint32)0x00000000U)

/**
* @brief Default value for the ERFIER register
*/
#define FLEXCAN_IP_ERFIER_DEFAULT_VALUE_U32            ((uint32)0x00000000U)

/**
* @brief Default value for the ERFSR register
*/
#define FLEXCAN_IP_ERFSR_DEFAULT_VALUE_U32             ((uint32)0xF8000000U)

/**
* @brief Default value for the EPRS register
*/
#define FLEXCAN_IP_EPRS_DEFAULT_VALUE_U32              ((uint32)0x00000000U)

/**
* @brief Default value for the ENCBT register
*/
#define FLEXCAN_IP_ENCBT_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the EDCBT register
*/
#define FLEXCAN_IP_EDCBT_DEFAULT_VALUE_U32             ((uint32)0x00000000U)

/**
* @brief Default value for the ETDC register
*/
#define FLEXCAN_IP_ETDC_DEFAULT_VALUE_U32              ((uint32)0x00000000U)

/* Workaround for consistency of naming between platforms */
/** Number of FLEXCAN instance */
#define FLEXCAN_IP_INSTANCE_COUNT                      FLEXCAN_INSTANCE_COUNT
/** Array initializer of FLEXCAN peripheral base pointers */
#define FLEXCAN_IP_BASE_PTRS                           IP_FLEXCAN_BASE_PTRS

/* @brief number of CAN peripheral has Enhanced Rx FIFO mode */
#define FLEXCAN_IP_FEATURE_ENHANCED_RX_FIFO_NUM            (24U)
/** Array initializer of CAN peripheral base addresses has Enhanced Rx FIFO mode*/
#define FLEXCAN_IP_BASE_PTRS_HAS_ENHANCED_RX_FIFO       { IP_CE_CAN_0, IP_CE_CAN_1, IP_CE_CAN_2, IP_CE_CAN_3, IP_CE_CAN_4, IP_CE_CAN_5, IP_CE_CAN_6, \
                                                   IP_CE_CAN_7,  IP_CE_CAN_8,  IP_CE_CAN_9,  IP_CE_CAN_10, IP_CE_CAN_11, IP_CE_CAN_12, IP_CE_CAN_13,\
                                                   IP_CE_CAN_14, IP_CE_CAN_15, IP_CE_CAN_16, IP_CE_CAN_17, IP_CE_CAN_18, IP_CE_CAN_19, IP_CE_CAN_20, \
                                                   IP_CE_CAN_21, IP_CE_CAN_22, IP_CE_CAN_23 }
/* @brief number of CAN peripheral has expandable memory */
#define FLEXCAN_IP_FEATURE_EXPANDABLE_MEMORY_NUM           (24U)
/** Array initializer of CAN peripheral base addresses has expandable memory */
#define FLEXCAN_IP_BASE_PTRS_HAS_EXPANDABLE_MEMORY      { IP_CE_CAN_0,  IP_CE_CAN_1,  IP_CE_CAN_2,  IP_CE_CAN_3,  IP_CE_CAN_4,  IP_CE_CAN_5,  IP_CE_CAN_6, \
                                                   IP_CE_CAN_7,  IP_CE_CAN_8,  IP_CE_CAN_9,  IP_CE_CAN_10, IP_CE_CAN_11, IP_CE_CAN_12, IP_CE_CAN_13,\
                                                   IP_CE_CAN_14, IP_CE_CAN_15, IP_CE_CAN_16, IP_CE_CAN_17, IP_CE_CAN_18, IP_CE_CAN_19, IP_CE_CAN_20, \
                                                   IP_CE_CAN_21, IP_CE_CAN_22, IP_CE_CAN_23 }

#define FLEXCAN_IP_FEATURE_BUSOFF_ERROR_INTERRUPT_UNIFIED      (STD_ON)

/* specifies if the Enhanced Fifo has separated ISR */
#define FLEXCAN_IP_FEATURE_HAS_ENHANCED_RX_FIFO_INT_SEPARATED    (STD_ON)

/* Workaround for difference base address naming defined in BASE */
/** Peripheral FLEXCAN_0 base address */
#define FLEXCAN_0_BASE IP_CE_CAN_0_BASE
/** Peripheral FLEXCAN_1 base address */
#define FLEXCAN_1_BASE IP_CE_CAN_1_BASE
/** Peripheral FLEXCAN_2 base address */
#define FLEXCAN_2_BASE IP_CE_CAN_2_BASE
/** Peripheral FLEXCAN_3 base address */
#define FLEXCAN_3_BASE IP_CE_CAN_3_BASE
/** Peripheral FLEXCAN_4 base address */
#define FLEXCAN_4_BASE IP_CE_CAN_4_BASE
/** Peripheral FLEXCAN_5 base address */
#define FLEXCAN_5_BASE IP_CE_CAN_5_BASE
/** Peripheral FLEXCAN_6 base address */
#define FLEXCAN_6_BASE IP_CE_CAN_6_BASE
/** Peripheral FLEXCAN_7 base address */
#define FLEXCAN_7_BASE IP_CE_CAN_7_BASE
/** Peripheral FLEXCAN_8 base address */
#define FLEXCAN_8_BASE IP_CE_CAN_8_BASE
/** Peripheral FLEXCAN_9 base address */
#define FLEXCAN_9_BASE IP_CE_CAN_9_BASE
/** Peripheral FLEXCAN_10 base address */
#define FLEXCAN_10_BASE IP_CE_CAN_10_BASE
/** Peripheral FLEXCAN_11 base address */
#define FLEXCAN_11_BASE IP_CE_CAN_11_BASE
/** Peripheral FLEXCAN_12 base address */
#define FLEXCAN_12_BASE IP_CE_CAN_12_BASE
/** Peripheral FLEXCAN_13 base address */
#define FLEXCAN_13_BASE IP_CE_CAN_13_BASE
/** Peripheral FLEXCAN_14 base address */
#define FLEXCAN_14_BASE IP_CE_CAN_14_BASE
/** Peripheral FLEXCAN_15 base address */
#define FLEXCAN_15_BASE IP_CE_CAN_15_BASE
/** Peripheral FLEXCAN_16 base address */
#define FLEXCAN_16_BASE IP_CE_CAN_16_BASE
/** Peripheral FLEXCAN_17 base address */
#define FLEXCAN_17_BASE IP_CE_CAN_17_BASE
/** Peripheral FLEXCAN_18 base address */
#define FLEXCAN_18_BASE IP_CE_CAN_18_BASE
/** Peripheral FLEXCAN_19 base address */
#define FLEXCAN_19_BASE IP_CE_CAN_19_BASE
/** Peripheral FLEXCAN_20 base address */
#define FLEXCAN_20_BASE IP_CE_CAN_20_BASE
/** Peripheral FLEXCAN_21 base address */
#define FLEXCAN_21_BASE IP_CE_CAN_21_BASE
/** Peripheral FLEXCAN_22 base address */
#define FLEXCAN_22_BASE IP_CE_CAN_22_BASE
/** Peripheral FLEXCAN_23 base address */
#define FLEXCAN_23_BASE IP_CE_CAN_23_BASE

#define FLEXCAN_IP_RAM1n_COUNT                     (512U)

/* Workaround for difference TBS naming defined in BASE */
#define FLEXCAN_IP_TBS_Type                        CAN_TBS_Type
#define FLEXCAN_IP_TBS_BASE_PTRS                   IP_CAN_TBS_BASE_PTRS

/** Specifies support selection HR time source from TBS separately for each controllers */
#define FLEXCAN_IP_TIMESTAMP_HR_SOURCE_TBS_USED
/* The start index of FLEXCANs in IP_CAN_TBS_BASE_PTRS
   The index of TBS of FLEXCANs will start behind CANXLs */
#define FLEXCAN_IP_TIMESTAMP_TBS_START_INDEX       (2U)
/* Registers used By Timestamp HR source in FlexCAN_ConfigTimestampModule */
#define FLEXCAN_IP_TIMESTAMP_REG(x)                (pCanTBSBase[x]->CAN_TS_SEL)
#define FLEXCAN_IP_TIMESTAMP_SEL(x)                CAN_TBS_CAN_TS_SEL_TS_SEL(x)
/* CanTBS doesn't support enable bit */
#define FLEXCAN_IP_TIMESTAMP_EN_MASK               (0x00U)
#define FLEXCAN_IP_TIMESTAMP_SEL_MASK              CAN_TBS_CAN_TS_SEL_TS_SEL_MASK


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* FLEXCAN_IP_DEVICEREG_H_ */
