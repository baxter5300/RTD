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
*   @file    Can_IPW.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface
*   @details Interrupt routines for Can driver.
*
*   @addtogroup CAN_DRIVER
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
#include "Can_43_CANEXCEL.h"
#include "Can_43_CANEXCEL_Ipw_Types.h"
#include "Can_CanEXCEL_Types.h"
#include "Can_43_CANEXCEL_Ipw.h"
#include "CanXLTrcv.h"
#include "CanIf_Can.h"
#include "CanIf.h"
#include "EthIf.h"
#include "Det.h"
#include "Can_43_CANEXCEL_Externals.h"

#ifdef CAN_43_CANEXCEL_TS_STM_USED
    #include "Stm_Ip.h"
#endif

#ifdef CAN_43_CANEXCEL_TS_MAC_USED
    #include "Gmac_Ip.h"
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CAN_43_CANEXCEL_IPW_VENDOR_ID_C                    43
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C     4
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C     7
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_C  0
#define CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_C             2
#define CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_C             0
#define CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_C             0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Can_43_CANEXCEL_Ipw.h are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_C != CAN_43_CANEXCEL_IPW_VENDOR_ID_H)
#error "Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_IPW.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H) \
)
#error "AutoSar Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_IPW.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw.h are of the same software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H) \
)
#error "Software Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_IPW.h are different"
#endif

/* Check if current file and Can_CanEXCEL_Types.h are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_C != CAN_CANEXCEL_TYPES_VENDOR_ID_H)
#error "Can_43_CANEXCEL_IPW.c and Can_CanEXCEL_Types.h have different vendor ids"
#endif
/* Check if current file and Can_Flexcan_Types.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    != CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C    != CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_C != CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
#error "AutoSar Version Numbers of Can_43_CANEXCEL_IPW.c and Can_CanEXCEL_Types.h are different"
#endif
/* Check if current file and Can_CanEXCEL_Types.h are of the same software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_C != CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_C != CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_C != CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H) \
)
#error "Software Version Numbers of Can_43_CANEXCEL_IPW.c and Can_CanEXCEL_Types.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_C != CAN_43_CANEXCEL_IPW_TYPES_VENDOR_ID_H)
#error "Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Ipw_Types.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
#error "AutoSar Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_IPW_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_IPW_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_IPW_TYPES_SW_PATCH_VERSION_H) \
)
#error "Software Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL_Externals.h are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_C != CAN_43_CANEXCEL_EXTERNALS_VENDOR_ID_H)
#error "Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Externals.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Externals.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_EXTERNALS_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_EXTERNALS_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_EXTERNALS_AR_RELEASE_REVISION_VERSION_H) \
)
#error "AutoSar Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Externals.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Externals.h are of the same software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_EXTERNALS_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_EXTERNALS_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_EXTERNALS_SW_PATCH_VERSION_H) \
)
#error "Software Version Numbers of Can_43_CANEXCEL_IPW.c and Can_43_CANEXCEL_Externals.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and CanIf_Can.h header file are of the same version */
    #if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    !=  CANIF_CAN_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C     !=  CANIF_CAN_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of Can_43_CANEXCEL_IPW.c and CanIf_Can.h are different"
    #endif
    /* Check if current file and CanIf header file are of the same version */
    #if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    !=  CANIF_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C     !=  CANIF_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of Can_43_CANEXCEL_IPW.c and CanIf.h are different"
    #endif
    /* Check if current file and det.h header file are of the same version */
    #if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    !=  DET_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C     !=  DET_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of Can_43_CANEXCEL_IPW.c and det.h are different"
    #endif
        /* Check if current file and CanXL_Trcv header file are of the same version */
    #if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_C    !=  CANXL_TRCV_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_C     !=  CANXL_TRCV_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of Can_43_CANEXCEL_IPW.c and CanXL_Trcv.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
#define CAN_IPW_CS_IDE_MASK     ((uint32)0x40000000U)
#define CAN_IPW_RTR_MASK    ((uint32)0x80000000U)
#define CAN_IPW_DLC_MASK    ((uint32)0x0007FF00U)
#define CAN_IPW_DLC_SHIFT   (8U)
#define CAN_IPW_VCID_MASK   ((uint32)0x000000FFU)
#define CAN_IPW_SDT_MASK    ((uint32)0x0FF00000U)
#define CAN_IPW_SDT_SHIFT   (20U)
#define CAN_IPW_SEC_MASK    ((uint32)0x00080000U)
#define CAN_IPW_SEC_SHIFT   (19U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATA_EXT_SHIFT       (1U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATA_STD_SHIFT       (19U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATB_EXT_SHIFT1      (16U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATB_EXT_SHIFT2      (0U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATB_STD_SHIFT1      (19U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATB_STD_SHIFT2      (3U)
#define CAN_IPW_RX_FIFO_ID_FILTER_FORMATB_EXT_CMP_SHIFT     (15U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATC_STD_EXT_SHIFT1  (24U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATC_STD_EXT_SHIFT2  (16U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATC_STD_EXT_SHIFT3  (8U)
#define CAN_IPW_RX_FIFO_MASK_FILTER_FORMATC_STD_EXT_SHIFT4  (0U)
#define CAN_IPW_RX_FIFO_ID_FILTER_FORMATC_STD_CMP_SHIFT     (3U)
#define CAN_IPW_RX_FIFO_ID_FILTER_FORMATC_EXT_CMP_SHIFT     (21U)
#define CAN_IPW_RX_LEGACY_FIFO_MB_HANDLER                   (0U)
#define DLC_VALUE_12_BYTES              9U
#define DLC_VALUE_16_BYTES              10U
#define DLC_VALUE_20_BYTES              11U
#define DLC_VALUE_24_BYTES              12U
#define DLC_VALUE_32_BYTES              13U
#define DLC_VALUE_48_BYTES              14U
#define DLC_VALUE_64_BYTES              15U
#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
    #define CAN_IPW_STM_MAXCOUNTER_VALUE (0xFFFFFFFFU)
#endif
#define CAN_IPW_ID_STD_SHIFT             (18U)
#define CAN_IPW_ID_STD_MASK              ((uint32)0x1FFC0000U)

#define BCANXL_ST_FLTCONF_MASK           (0xCU)
#define BCANXL_ST_FLTCONF_SHIFT          (0x2U)
#define BCANXL_ST_STFERR_MASK            (0x10U)
#define BCANXL_ST_FRMERR_MASK            (0x20U)
#define BCANXL_ST_CRCERR_MASK            (0x40U)
#define BCANXL_ST_ACKERR_MASK            (0x80U)
#define BCANXL_ST_BIT0ERR_MASK           (0x100U)
#define BCANXL_ST_BIT1ERR_MASK           (0x200U)

#define CANEXCEL_CLEAR_ALL_ERRORS        (0x7FFF0F00U)
#define FIFOIDX_SHIFT                    (16U)
#define FIFOIDX_MASK                     (0x00FF0000U)
#define CTRL_SHIFT                       (24U)
#define CTRL_MASK                        (0xFF000000U)
/* Represents the Controller(x), EgressFifoIndex(y), InMessageDescriptorPosition(y) */
#define BUFFIDXMAPING(x, y, z)           (((0xFFU&(uint32)(x))<<CTRL_SHIFT)|((0xFFU&(uint32)(y))<<FIFOIDX_SHIFT)|(0xFFFFU&(uint32)(z)))
/* Little Endian - Convert to network order (Big Endian) */
#define Local_Macro_Htons(u16Value)      (((((uint16)(u16Value) & 0xFFU)) << 8U) | (((uint16)(u16Value) & 0xFF00U) >> 8U))
/* Definition of location of VID (VlanID) in CanXL frame payload  2x MAC_SIZE + TPID_SIZE + PCP&DEI_SIZE*/
#define VID_VCID_POSITION                ((2U*CANXL_43_CANEXCEL_MAC_LENGTH) + 3U)
#define TXFIFO_UNASSIGNED                (0xFFU)
/* This represents the retransmission Value Param for Tx frames, 7 - infinite retransmission*/
#define TX_RETR_VALUE                    (7u)
#define CANXL_43_CANEXCEL_ETH_FRAME_MACDST_OFFSET     (0U)
#define CANXL_43_CANEXCEL_ETH_FRAME_ETHTYPE_OFFSET    (12U)
#define CANXL_43_CANEXCEL_ETH_FRAME_PAYLOAD_OFFSET    (14U)
#define CANXL_43_CANEXCEL_ETH_FRAME_ETHTYPE_LENGTH    (2U)
/* ETH header length = macsrc(6) + macdest(6) + Type length(2) */
#define CANXL_43_CANEXCEL_ETH_FRAME_HEADER_LENGTH     (14U)

#define CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_MASK    (0xFC000000UL)
#define CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_SHIFT   (26UL)
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
/* CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE */
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"
/**
*   @brief      Initialize Controller
*/
#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 1U
    static Canexcel_Ip_StateType Can_Ipw_xStatus0;
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 1U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 2U
    static Canexcel_Ip_StateType Can_Ipw_xStatus0;
    static Canexcel_Ip_StateType Can_Ipw_xStatus1;
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 2U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 3U
    static Canexcel_Ip_StateType Can_Ipw_xStatus0;
    static Canexcel_Ip_StateType Can_Ipw_xStatus1;
    static Canexcel_Ip_StateType Can_Ipw_xStatus2;
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 3U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 4U
    static Canexcel_Ip_StateType Can_Ipw_xStatus0;
    static Canexcel_Ip_StateType Can_Ipw_xStatus1;
    static Canexcel_Ip_StateType Can_Ipw_xStatus2;
    static Canexcel_Ip_StateType Can_Ipw_xStatus3;
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 4U */

#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"
/* CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE */

#define CAN_43_CANEXCEL_START_SEC_CONST_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 1U
    static Canexcel_Ip_StateType * const Can_Ipw_apxStatus[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT] = {&Can_Ipw_xStatus0};
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 1U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 2U
    static Canexcel_Ip_StateType * const Can_Ipw_apxStatus[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT] = {&Can_Ipw_xStatus0, &Can_Ipw_xStatus1};
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 2U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 3U
    static Canexcel_Ip_StateType * const Can_Ipw_apxStatus[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT] = {&Can_Ipw_xStatus0, &Can_Ipw_xStatus1, &Can_Ipw_xStatus2};
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 3U */

#if CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 4U
    static Canexcel_Ip_StateType * const Can_Ipw_apxStatus[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT] = {&Can_Ipw_xStatus0, &Can_Ipw_xStatus1, &Can_Ipw_xStatus2, &Can_Ipw_xStatus3};
#endif /* CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT == 4U */

#define CAN_43_CANEXCEL_STOP_SEC_CONST_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"


/* CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE */
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"

/**
* @brief     Store the the swPduHandle that is given inside the parameter PduInfo
*/
static PduIdType Can_Ipw_au16TxPduId[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CAN_43_CANEXCEL_HW_MD_COUNT][CANEXCEL_IP_MSGDESC_MAX_DEPTH];

#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    /**
    * @brief     Mode clock that controller
    */
    static Can_43_CANEXCEL_ClockModeType Can_Ipw_eClockMode[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#endif

#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
    static Can_43_CANEXCEL_ListenOnlyType  Can_Ipw_eListenOnlyMode[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#endif /* #if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
    static Can_HwHandleType Can_Ipw_au16MbIdxToObjIDMap[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CAN_43_CANEXCEL_HW_MD_COUNT];
#endif

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
static Can_43_CANEXCEL_Ipw_axTxBufferIdxMapType CanXL_43_CANEXCEL_TxBuffLock[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT][CANXL_43_CANEXCEL_EGRESS_BUFFER_COUNT];
#endif

static Can_43_CANEXCEL_Ipw_QueueStatusType CanXL_43_CANEXCEL_Ipw_QueueStatus[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CAN_43_CANEXCEL_HW_MD_COUNT];

static Can_ErrorStateType CanXL_43_CANEXCEL_Ipw_u8CurrentErrorState[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
static Can_43_CANEXCEL_Ipw_CanXLEthSwFilterType CanXL_43_CANEXCEL_Ipw_SwFilter[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
/* CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE */

/* CAN_43_CANEXCEL_START_SEC_VAR_INIT_16_NO_CACHEABLE */
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_16
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"

#if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
static uint16 Can_au16ControllerBaudRateSel[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#endif /* (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON) */

#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_16
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
/* CAN_43_CANEXCEL_STOP_SEC_VAR_INIT_16_NO_CACHEABLE */


/* CAN_43_CANEXCEL_START_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE */
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_BOOLEAN
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"

static boolean Can_Ipw_abIsInterruptEnabled[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
static boolean Can_Ipw_abIsTimestampReadyToRead[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CAN_43_CANEXCEL_HW_MD_COUNT];
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */

#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_BOOLEAN
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
/* CAN_43_CANEXCEL_STOP_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE */

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_32
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"

static volatile uint32 Can_Ipw_u32Seconds;
static volatile uint16 Can_Ipw_u16SecondsHi;
static volatile uint32 Can_Ipw_u32PreviousCompareVal;

#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_32
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_INIT_32_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_INIT_32
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"

static volatile uint32 Can_Ipw_u32CurrentCompareVal = CAN_43_CANEXCEL_TS_STM_TARGETTIME;

#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_INIT_32_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_INIT_32
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
#endif /* (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON) */

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
/* CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_8_NO_CACHEABLE */
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_8_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_8
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
static uint8 Can_Ipw_u8FifoIdxtoMsgDescIdxMap[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CAN_43_CANEXCEL_HW_MD_COUNT];
#if (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON)
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_8_NO_CACHEABLE
#else
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_8
#endif /* (CAN_43_CANEXCEL_NO_CACHE_NEEDED == STD_ON) */
#include "Can_43_CANEXCEL_MemMap.h"
#endif /* #if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */

#define CAN_43_CANEXCEL_START_SEC_CODE
/* @violates @ref Can_43_CANEXCEL_Ipw_c_REF_1 MISRA 2012 Required Directive 4.10 */
#include "Can_43_CANEXCEL_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
static Eth_RxStatusType CanXL_43_CANEXCEL_Ipw_GetQueueStatus(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, uint8 MdIdx, uint8 QueueDepth);

static void CanXL_Ipw_ProcessMappedTunneledEthFrame(const Can_43_CANEXCEL_ControllerConfigType * Can_pController,  const Canexcel_RxXlMsg * pReceivedDataBuffer);

static uint8 Can_Ipw_ComputePayloadSize(uint8 dlcValue)
{
    uint8 ret = 8U;

    if (dlcValue <= 8U)
    {
        ret = dlcValue;
    }
    else
    {
        switch (dlcValue)
        {
            case DLC_VALUE_12_BYTES:
                ret = 12U;
                break;
            case DLC_VALUE_16_BYTES:
                ret = 16U;
                break;
            case DLC_VALUE_20_BYTES:
                ret = 20U;
                break;
            case DLC_VALUE_24_BYTES:
                ret = 24U;
                break;
            case DLC_VALUE_32_BYTES:
                ret = 32U;
                break;
            case DLC_VALUE_48_BYTES:
                ret = 48U;
                break;
            case DLC_VALUE_64_BYTES:
                ret = 64U;
                break;
            default:
                /* The argument is not a valid DLC size */
                break;
        }
    }
    return ret;
}

static uint8 Can_Ipw_ComputeDLCValue(uint8 payloadSize)
{
    uint32 ret = 0xFFU;                   /* 0,  1,  2,  3,  4,  5,  6,  7,  8, */
    static const uint8 payload_code[65] = {0U, 1U, 2U, 3U, 4U, 5U, 6U, 7U, 8U,
                                           /* 9 to 12 payload have DLC Code 12 Bytes */
                                           DLC_VALUE_12_BYTES, DLC_VALUE_12_BYTES, DLC_VALUE_12_BYTES, DLC_VALUE_12_BYTES,
                                           /* 13 to 16 payload have DLC Code 16 Bytes */
                                           DLC_VALUE_16_BYTES, DLC_VALUE_16_BYTES, DLC_VALUE_16_BYTES, DLC_VALUE_16_BYTES,
                                           /* 17 to 20 payload have DLC Code 20 Bytes */
                                           DLC_VALUE_20_BYTES, DLC_VALUE_20_BYTES, DLC_VALUE_20_BYTES, DLC_VALUE_20_BYTES,
                                           /* 21 to 24 payload have DLC Code 24 Bytes */
                                           DLC_VALUE_24_BYTES, DLC_VALUE_24_BYTES, DLC_VALUE_24_BYTES, DLC_VALUE_24_BYTES,
                                           /* 25 to 32 payload have DLC Code 32 Bytes */
                                           DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES,
                                           DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES, DLC_VALUE_32_BYTES,
                                           /* 33 to 48 payload have DLC Code 48 Bytes */
                                           DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES,
                                           DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES,
                                           DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES,
                                           DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES, DLC_VALUE_48_BYTES,
                                           /* 49 to 64 payload have DLC Code 64 Bytes */
                                           DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES,
                                           DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES,
                                           DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES,
                                           DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES, DLC_VALUE_64_BYTES
                                          };
    if (payloadSize <= 64U)
    {
        ret = payload_code[payloadSize];
    }
    else
    {
        /* The argument is not a valid payload size will return 0xFF*/
    }
    return (uint8)ret;
}

/* copy each bytes to source pointer */
static inline void Can_Ipw_CopyData(uint8 * srcDataPtr, const uint8 * dataPtr, uint16 length)
{
    for (uint16 i = 0U; i < length; i++)
    {
        srcDataPtr[i] = dataPtr[i];
    }
}

static void Can_Ipw_ParseData
(
    Can_HwType * CanIf_Mailbox,
    PduInfoType * CanIf_PduInfo,
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    uint16 MdPosIdx
);

static void Can_Ipw_ParseDataXL
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig,
    uint16 MdPosIdx
);

static Std_ReturnType Can_43_CANEXCEL_Ipw_SetControlerErrorInit(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Init all Rx objects */
static void CanXL_Init_Locals(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);
static Canexcel_Ip_StatusType CanXL_Ipw_InitRxXlObject(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXlObject);
static Canexcel_Ip_StatusType CanXL_Ipw_InitAllRxXlObjects(const Can_43_CANEXCEL_ControllerConfigType * Can_pController);
static Canexcel_Ip_StatusType Can_Ipw_InitRxFDObject(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDHwObject);
static Canexcel_Ip_StatusType Can_Ipw_InitRx(const Can_43_CANEXCEL_ControllerConfigType * Can_pController);

#if ((CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) || (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON))
#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
static void Can_Ipw_GetTimestampEth(Eth_TimeStampType * TimestampPtr, uint32 Value);
#endif /* CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON */

#ifdef CAN_43_CANEXCEL_TS_STM_USED
static uint32 Can_Ipw_GetTimeElapsed(uint32 counterValue, uint32 compareValue);
#endif /* CAN_43_CANEXCEL_TS_STM_USED */

static void Can_Ipw_GetTimestamp(Can_TimeStampType * const TimestampPtr, uint32 Value);

#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON || CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */

static void Can_Ipw_ProcessRxXLObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject,
    uint8 MdIdx
);

static void Can_Ipw_ProcessRxFDObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDHwObject,
    uint8 MdIdx
);

/**
*   @brief     Process Tx XL Object
*/
static void Can_Ipw_ProcessTxXLObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLObject,
    uint8 u8MbIdx
);

/**
*   @brief     Process Tx FD Object
*/
static void Can_Ipw_ProcessTxFDObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDObject,
    uint8 u8MdIdx
);

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
    /**
    *   @brief     Process Tx Interrupt
    */
    static void Can_43_CANEXCEL_Ipw_ProcessTxMesgBuffer
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx
);

    /**
    *   @brief     Process Rx Interrupt
    */
    static void Can_43_CANEXCEL_Ipw_ProcessRxMesgBuffer
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx
);
#endif /* (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON) */

static uint32 CanXL_Ipw_ComputeCRC32(const uint8 *Mac, uint8 Size);

static boolean CanXL_Ipw_IsSwHashTableMatched(uint64 HashTable, const uint8 *Mac);

static boolean CanXL_Ipw_IsSwFilterMacAddrMatched(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const uint8 *Mac);
/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/* Check whether address is a broadcast */
static inline boolean CanXL_Ipw_Local_IsBroadcastFrame(const uint8 *PhyAddr)
{
    return ((PhyAddr[0U] == 0xFFU) && (PhyAddr[1U] == 0xFFU) && (PhyAddr[2U] == 0xFFU) && (PhyAddr[3U] == 0xFFU) && (PhyAddr[4U] == 0xFFU) && (PhyAddr[5U] == 0xFFU));
}

/* Check whether address is a multicast */
static inline boolean CanXL_Local_IsMulticastAddress(const uint8 *PhyAddr)
{
    /* Check if I/G bit is set (indicates a multicast address) */
    return (1U == (PhyAddr[0] & 1U));
}

/* Check whether address is an unicast */
static inline boolean CanXL_Local_IsUnicastAddress(const uint8 *PhyAddr)
{
    /* Check if I/G bit is set (indicates a multicast address) */
    return (0U == (PhyAddr[0] & 1U));
}

/* Check whether the unicast destination address matched with current Source address */
static inline boolean CanXL_Local_IsUnicastAddressMacthed(const uint8 *SrcAddr, const uint8 *DstAddr)
{
    /* Ignore bit 0 of destination mac address which always is 0 */
    return (((SrcAddr[0U] & (~1U)) == (DstAddr[0U] & (~1U))) && (SrcAddr[1U] == DstAddr[1U]) && (SrcAddr[2U] == DstAddr[2U]) && (SrcAddr[3U] == DstAddr[3U]) && (SrcAddr[4U] == DstAddr[4U]) && (SrcAddr[5U] == DstAddr[5U]));
}

/* Check whether address filtering is totally close or not */
static inline boolean CanXL_Ipw_Local_IsCloseFilterPattern(const uint8 *PhyAddr)
{
    /* Compare each address byte with 0 if all bytes have value of 0 then filter close */
    return ((PhyAddr[0U] == 0U) && (PhyAddr[1U] == 0U) && (PhyAddr[2U] == 0U) && (PhyAddr[3U] == 0U) && (PhyAddr[4U] == 0U) && (PhyAddr[5U] == 0U));
}

/* Driver assumes that each time this function called, the buffer index must be processed */
/*  Eth_RxStatusType is used for both tx and rx for optimization purpose */
static Eth_RxStatusType CanXL_43_CANEXCEL_Ipw_GetQueueStatus(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, uint8 MdIdx, uint8 QueueDepth)
{
    Eth_RxStatusType RxStatus = ETH_NOT_RECEIVED;
    uint8 SysIndx, HwIndx;
    Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pController->Can_u8ControllerID][MdIdx];
    Canexcel_Ip_DescState state = Canexcel_Ip_GetDescriptorStatus(Can_pController->Can_u8ControllerOffset, MdIdx, &SysIndx, &HwIndx);

    if ((state < CANEXCEL_DESC_STATE_OVERRUN) && (state > CANEXCEL_DESC_STATE_INACTIVE))
    {
        CurrentQueueStatus->NumOfBuffersRemaining += Can_Ipw_apxStatus[Can_pController->Can_u8ControllerID]->msgDesc[MdIdx].noPointers;
        Can_Ipw_apxStatus[Can_pController->Can_u8ControllerID]->msgDesc[MdIdx].noPointers = 0U;

        CurrentQueueStatus->LastHwIndx = HwIndx;
        CurrentQueueStatus->LastSysIndx = SysIndx;

        if (CurrentQueueStatus->NumOfBuffersRemaining > 0U)
        {
            CurrentQueueStatus->CurrentBufferIndex = CurrentQueueStatus->NextBufferIndex;
            CurrentQueueStatus->NextBufferIndex++;
            if (CurrentQueueStatus->NextBufferIndex >= QueueDepth)
            {
                CurrentQueueStatus->NextBufferIndex = 0U;
            }
            /* Check if any frames remaining */
            CurrentQueueStatus->NumOfBuffersRemaining--;
            if (CurrentQueueStatus->NumOfBuffersRemaining > 0U)
            {
                RxStatus = ETH_RECEIVED_MORE_DATA_AVAILABLE;
            }
            else
            {
                RxStatus = ETH_RECEIVED;
            }
        }
    }
    return RxStatus;
}
/* 
 * This function will calculate the hash table index based on the given MAC address
 * to check if it was added by the user by calling CanXL_UpdatePhysAddrFilter or not.
*/
static boolean CanXL_Ipw_IsSwHashTableMatched(uint64 HashTable, const uint8 *Mac)
{
    boolean RetVal;
    /* Calculate CRC based on given Mac address */
    uint32 CRC = CanXL_Ipw_ComputeCRC32(Mac, 6U);
    /* Calculate Hash Table index */
    uint8 HashTableIndex = (uint8)((CRC &CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_MASK) >> CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_SHIFT);

    if (0U != (HashTable & ((uint64)1UL << HashTableIndex)))
    {
        /* The MAC address was added by calling CanXL_UpdatePhysAddrFilter by the user */
        RetVal = TRUE;
    }
    else
    {
        /* The MAC address wasn't added by calling CanXL_UpdatePhysAddrFilter by the user */
        RetVal = FALSE;
    }

    return RetVal;
}

static boolean CanXL_Ipw_IsSwFilterMacAddrMatched(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const uint8 *Mac)
{
    boolean RetVal;
    const uint8 * SrcAddr = NULL_PTR;

    if (TRUE == CanXL_Ipw_Local_IsBroadcastFrame(Mac)) /* broadcast frame */
    {
        RetVal = TRUE; /* always accept a broadcast frame */
    }
    else if (TRUE == CanXL_Local_IsUnicastAddress(Mac)) /* unicast frame */
    {
        SrcAddr = CanXL_43_CANEXCEL_GetCurrentPhyAddr(Can_pControllerConfig);
        RetVal = CanXL_Local_IsUnicastAddressMacthed(SrcAddr, Mac);
    }
    else /* multicast frame */
    {
        if (CAN_43_CANEXCEL_IPW_SWFILTER_OPEN_COMPLETELY == CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus)
        {
            RetVal = TRUE; /* All multicast frames are accepted because CanXL_UpdatePhysAddrFilter was called with MAC addres = FF:FF:FF:FF:FF:FF */
        }
        else if (CAN_43_CANEXCEL_IPW_SWFILTER_CLOSE_COMPLETELY == CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus)
        {
            RetVal = FALSE; /* All multicast frames are discarded because CanXL_UpdatePhysAddrFilter was called with MAC addres = 00:00:00:00:00:00 */
        }
        else  /* some multicast addresses were adding to this filter */
        {
            RetVal = CanXL_Ipw_IsSwHashTableMatched(CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].HashTable, Mac);
        }
    }

    return RetVal;
}

static void CanXL_Ipw_ProcessMappedTunneledEthFrame(const Can_43_CANEXCEL_ControllerConfigType * Can_pController,  const Canexcel_RxXlMsg * pReceivedDataBuffer)
{
    Eth_FrameType FrameType;
    boolean IsBroadcast;
    const uint8 *MacSrcAddr;
    const Eth_DataType *Payload;
    uint16 PayloadLength;
    const uint8 *FrameData;
    uint16 FrameLength;

    FrameData   = pReceivedDataBuffer->data;

    if (CanXL_Ipw_IsSwFilterMacAddrMatched(Can_pController, &FrameData[CANXL_43_CANEXCEL_ETH_FRAME_MACDST_OFFSET]))
    {
        FrameLength = (uint16)(((pReceivedDataBuffer->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT) + 1U);

        /* Get Frame Type */
        FrameType  = FrameData[(2U*CANXL_43_CANEXCEL_MAC_LENGTH) + 1U];
        FrameType |= ((uint16)FrameData[2U*CANXL_43_CANEXCEL_MAC_LENGTH] << 8U);

        /* Check Broadcast */
        IsBroadcast = (TRUE == CanXL_Ipw_Local_IsBroadcastFrame(&FrameData[CANXL_43_CANEXCEL_ETH_FRAME_MACDST_OFFSET])) ? TRUE : FALSE;

        /* Get MAC Source Address */
        MacSrcAddr = &FrameData[CANXL_43_CANEXCEL_MAC_LENGTH];

        /* Get Payload */
        Payload = (const Eth_DataType*)&FrameData[CANXL_43_CANEXCEL_ETH_FRAME_PAYLOAD_OFFSET];

        /* Get Payload Length */
        /* We assume CRC and padding have been stripped so that FrameLength = DST + SRC + (VLAN_TAG) + ETHTYPE + PAYLOAD */
        PayloadLength = FrameLength - CANXL_43_CANEXCEL_ETH_FRAME_HEADER_LENGTH;

        EthIf_RxIndication(Can_pController->Can_pXLController->Can_u8AbstEthIfControllerID, FrameType, IsBroadcast, MacSrcAddr, Payload, PayloadLength);
    }
}

static void Can_Ipw_ParseData
(
    Can_HwType * CanIf_Mailbox,
    PduInfoType * CanIf_PduInfo,
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    uint16 MdPosIdx
)
{
    Canexcel_RxFdMsg * pReceivedDataBuffer = &((Canexcel_RxFdMsg *)Can_pHwObjectConfig->Can_pHwBufferAddr)[MdPosIdx];

    /* Remove control bits */
    CanIf_Mailbox->CanId = (pReceivedDataBuffer->Header.Id) & 0x1FFFFFFFU;

    uint8 dataLen = Can_Ipw_ComputePayloadSize((uint8)((pReceivedDataBuffer->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT));

    if (0U == ((pReceivedDataBuffer->Header.Id) & CAN_IPW_CS_IDE_MASK))
    {
        /* Get the exact Id */
        CanIf_Mailbox->CanId >>= 18U;
    }
    else
    {
        /*
        * [SWS_Can_00423] ⌈ In case of an Extended CAN frame, the Can module shall
        * convert the ID to a standardized format since the Upper layer (CANIF) does not know
        * whether the received CAN frame is a Standard CAN frame or Extended CAN frame.
        * In case of an Extended CAN frame, MSB of a received CAN frame ID needs to be
        * made as ‘1’ to mark the received CAN frame as Extended.⌋
        */
        CanIf_Mailbox->CanId |= 0x80000000U;
    }

    /*
    * [SWS_Can_00501] ⌈ CanDrv shall indicate whether the received message is a
    * conventional CAN frame or a CAN FD frame as described in Can_IdType.⌋
    */
    if (((pReceivedDataBuffer->Header.Control) & 0x80000000U) != 0U)
    {
        CanIf_Mailbox->CanId |= 0x40000000U;
    }

    if (CAN_43_CANEXCEL_RX_NORMAL == Can_pHwObjectConfig->Can_eReceiveType)
    {
        /* Check if Descriptor Overrun, TODO: for polling mode, Canexcel_Ip_GetTransferStatus always return SUCCESS here => the condition is never occurred */
        if (CANEXCEL_STATUS_ERROR == Canexcel_Ip_GetTransferStatus(Can_pControllerConfig->Can_u8ControllerOffset, Can_pHwObjectConfig->Can_u8HwDcIndex))
        {
            (void)Det_ReportRuntimeError((uint16)CAN_43_CANEXCEL_IPW_MODULE_ID, (uint8)CAN_43_CANEXCEL_INSTANCE, (uint8)CAN_43_CANEXCEL_SID_MAIN_FUNCTION_READ, (uint8)CAN_43_CANEXCEL_E_DATALOST);
        }
    }

#if (CAN_43_CANEXCEL_LPDU_CALLOUT_SUPPORT == STD_ON)
    #if (CAN_43_CANEXCEL_LPDU_HRH_EXTEND_SUPPORT == STD_ON)
    if (TRUE == CAN_43_CANEXCEL_LPDU_CALLOUT_FUNC_CALLED((uint16)Can_pHwObjectConfig->Can_HwObjectID, \
                                                      CanIf_Mailbox->CanId, \
                                                      dataLen, \
                                                      &pReceivedDataBuffer->data[0]) \
                                            )
    #else
    if (TRUE == CAN_43_CANEXCEL_LPDU_CALLOUT_FUNC_CALLED((uint8)Can_pHwObjectConfig->Can_HwObjectID, \
                                                      CanIf_Mailbox->CanId, \
                                                      dataLen, \
                                                      &pReceivedDataBuffer->data[0]) \
                                            )
    #endif /* (CAN_43_CANEXCEL_LPDU_HRH_EXTEND_SUPPORT == STD_ON) */
#endif                            
    {
        CanIf_Mailbox->Hoh = Can_pHwObjectConfig->Can_HwObjectID;
        CanIf_Mailbox->ControllerId = Can_pControllerConfig->Can_u8AbstControllerID;
        CanIf_PduInfo->SduLength = dataLen;
        CanIf_PduInfo->SduDataPtr = (uint8 *)&pReceivedDataBuffer->data[0];
        CanIf_RxIndication(CanIf_Mailbox, CanIf_PduInfo);
    }
}

/* 
 * This function check if a received SDU type 03h is valid or not.
*/
static boolean CanXL_Ipw_IsValidSDT3(const Canexcel_RxXlMsg * pReceivedDataBuffer)
{
    boolean Valid;
    uint8 IDE = (uint8)((pReceivedDataBuffer->AF >> 29U) & 0x01U);
    uint8 RTR = (uint8)((pReceivedDataBuffer->AF >> 30U) & 0x01U);
    uint8 FDF = (uint8)((pReceivedDataBuffer->AF >> 31U) & 0x01U);
    uint8 XL_Byte0 = pReceivedDataBuffer->data[0];
    uint8 CanFDlen = Can_Ipw_ComputePayloadSize(XL_Byte0 & 0xFU);
    uint16 XLFrameLen = (uint16)(((pReceivedDataBuffer->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT) + 1u);

    /* check 1: do not support Remote frame */
    if (RTR != 0U)
    {
        Valid = FALSE;
    }
    /* check 2:  The maximum value of CAN STD ID is 0x7FF(11 bits) */
    else if ((0U == IDE) && ((pReceivedDataBuffer->AF & 0x1FFFFFFFU) > 0x7FFU))
    {
        Valid = FALSE;
    }
    /* check 3: res, ESI, BRS bits must be 0 */
    else if ((XL_Byte0 & 0xF0U) != 0U)
    {
        Valid = FALSE;
    }
    /* check 4: The total bytes received(CANXL DLC) = CAN/CANFD DLC + 1 */
    else if ((CanFDlen != (XLFrameLen - 1U)) || ((0U == FDF) && (CanFDlen  > 8U)))
    {
        Valid = FALSE;
    }
    else
    {
        Valid = TRUE;
    }

    return Valid;
}

/* 
 * This function check if a received SDU type 05h is valid or not.
*/
static boolean CanXL_Ipw_IsValidSDT5(const Canexcel_RxXlMsg * pReceivedDataBuffer)
{
    boolean Valid;
    Eth_FrameType FrameType;
    const uint8 * FrameData = pReceivedDataBuffer->data;
    uint8 VcidExpected = 0U;
    /* Destination MAC address in IEEE 802.3 mapping into AF:
     * 31                 24 | 23                 16 | 15                  8 | 7                   0
     * 1st octet of dst addr | 4th octet of dst addr | 5th octet of dst addr | 6th octet of dst addr
     * MSB                                                                                       LSB
    */
    uint32 AFExpected = ((uint32)FrameData[0U] << 24U) | ((uint32)FrameData[3U] << 16U) | ((uint32)FrameData[4U] << 8U) | (uint32)FrameData[5U];

    /* if the first EtherType value (closest to the source address field) indicates a C-VLAN tag (identifier 8100h) or an S-VLAN tag (identifier 88A8h),
     * then the lower 8 bit of the VID of this VLAN tag is mapped to the VCID of the CAN XL LLC frame. Otherwise, the VCID is set to 0h.
    */
    /* Get Frame Type */
    FrameType  = FrameData[(2U*CANXL_43_CANEXCEL_MAC_LENGTH) + 1U];
    FrameType |= ((uint16)FrameData[2U*CANXL_43_CANEXCEL_MAC_LENGTH] << 8U);
    if ((0x8100U == FrameType) || (0x88A8U == FrameType))
    {
        VcidExpected = FrameData[VID_VCID_POSITION];
    }
    
    if ((uint8)(pReceivedDataBuffer->Header.Control & CAN_IPW_VCID_MASK) != VcidExpected)
    {
        Valid = FALSE;
    }
    else if (pReceivedDataBuffer->AF != AFExpected)
    {
        Valid = FALSE;
    }
    else
    {
        Valid = TRUE;
    }

    return Valid;
}

static void Can_Ipw_ParseDataXL
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig,
    uint16 MdPosIdx
)
{
    Canexcel_RxXlMsg * pReceivedDataBuffer = &((Canexcel_RxXlMsg *)Can_pHwObjectConfig->Can_pHwBufferAddr)[MdPosIdx];
    uint8 SDT = (uint8)((pReceivedDataBuffer->Header.Control & CAN_IPW_SDT_MASK) >> CAN_IPW_SDT_SHIFT);
    boolean IsValid;

    switch (SDT)
    {
        case 3U:
        {
            IsValid = CanXL_Ipw_IsValidSDT3(pReceivedDataBuffer);
            break;
        }
        case 5U:
        {
            IsValid = CanXL_Ipw_IsValidSDT5(pReceivedDataBuffer);
            break;
        }
        default:
        {
            IsValid = TRUE;
            break;
        }
    }

    if (TRUE == IsValid)
    {
        /*  On L-PDU reception of XLFF, if SDU Type equals 05h(mapped tunneled 802.3 Ethernet frames)
        *  the CAN XL Driver shall extract payload and addressing information from the received frame
        *  and pass them to EthIf_RxIndication(); otherwise it shall pass the received frame directly to CanIf_XLRxIndication().
        */
        if (5U == SDT)
        {
            CanXL_Ipw_ProcessMappedTunneledEthFrame(Can_pControllerConfig, pReceivedDataBuffer);
        }
        else
        {
            CanXL_HwType CanIf_Mailbox;
            PduInfoType CanIf_PduInfo;
            uint16 dataLen = (uint16)(((pReceivedDataBuffer->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT)+1u);

            CanXL_Params ParamsXL;
            CanIf_Mailbox.Hoh = Can_pHwObjectConfig->Can_HwObjectID;
            CanIf_Mailbox.ControllerId = Can_pControllerConfig->Can_u8AbstControllerID;
            CanIf_PduInfo.SduLength = dataLen;
            CanIf_PduInfo.SduDataPtr = (uint8 *)&pReceivedDataBuffer->data[0];

            /* Is not used in reception */
            ParamsXL.PriorityId = (uint16)((pReceivedDataBuffer->Header.Id & CAN_IPW_ID_STD_MASK) >> CAN_IPW_ID_STD_SHIFT);
            ParamsXL.Vcid =  (uint16)(pReceivedDataBuffer->Header.Control & CAN_IPW_VCID_MASK);
            ParamsXL.SduType = (uint8)((pReceivedDataBuffer->Header.Control & CAN_IPW_SDT_MASK) >> CAN_IPW_SDT_SHIFT);
            ParamsXL.Sec = (uint8)((pReceivedDataBuffer->Header.Control & CAN_IPW_SEC_MASK) >> CAN_IPW_SEC_SHIFT);
            ParamsXL.AcceptanceField = pReceivedDataBuffer->AF;
            CanIf_Mailbox.XLParams = &ParamsXL;
            CanIf_XLRxIndication(&CanIf_Mailbox, &CanIf_PduInfo);
        }
    }
    else
    {
        /*
         * [CP_SWS_CanXL_00117] On L-PDU reception of XLFF, the frame shall be checked
         * for consistency with CiA 611-1 chapter 5 SDU types specification
         * [CP_SWS_CanXL_00118] If the consistency check fails the received frame shall be
         * discarded and a runtime error CANXL_E_INV_DATA shall be reported
        */
        (void)Det_ReportRuntimeError((uint16)CANXL_43_CANEXCEL_IPW_MODULE_ID, (uint8)CAN_43_CANEXCEL_INSTANCE, (uint8)CAN_43_CANEXCEL_SID_MAIN_FUNCTION_READ, (uint8)CANXL_43_CANEXCEL_E_INV_DATA);
    }
}

#if ((CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) || (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON))
#ifdef CAN_43_CANEXCEL_TS_STM_USED
static uint32 Can_Ipw_GetTimeElapsed(uint32 counterValue, uint32 compareValue)
{
    uint32 returnValue = 0U;
    uint32 tempValue = 0U;

    /* Calculate the elapsed time */
    if (counterValue > compareValue)
    {
        tempValue = ((CAN_IPW_STM_MAXCOUNTER_VALUE - counterValue) + compareValue) + 1U;
    }
    else
    {
        tempValue = compareValue - counterValue;
    }

    if (tempValue > CAN_43_CANEXCEL_TS_STM_TARGETTIME)
    {
        /* the timestamp captured was not in current compare period */
        returnValue = CAN_43_CANEXCEL_TS_STM_TARGETTIME + (uint32)1U;
    }
    else
    {
        returnValue = CAN_43_CANEXCEL_TS_STM_TARGETTIME - tempValue;
    }

    return returnValue;
}
#endif /* CAN_43_CANEXCEL_TS_STM_USED */
#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
static void Can_Ipw_GetTimestampEth(Eth_TimeStampType * TimestampPtr, uint32 Value)
{
    #ifdef CAN_43_CANEXCEL_TS_STM_USED
    uint32 CurrCompareValTemp = 0U;
    uint32 PreCompareValTemp = 0U;
    uint32 CompareTemp = 0U;
    CurrCompareValTemp = Can_Ipw_u32CurrentCompareVal;
    PreCompareValTemp = Can_Ipw_u32PreviousCompareVal;
    CompareTemp = Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL);

    if (CompareTemp != CurrCompareValTemp)
    {
        PreCompareValTemp = CurrCompareValTemp;
        CurrCompareValTemp = CompareTemp;
    }
    TimestampPtr->secondsHi = Can_Ipw_u16SecondsHi;
    TimestampPtr->seconds = Can_Ipw_u32Seconds;
    /* Get nanosecond part captured */
    TimestampPtr->nanoseconds = Can_Ipw_GetTimeElapsed(Value, CurrCompareValTemp);

    /* The timestamp was not captured in current period */
    if ((TimestampPtr->nanoseconds) > CAN_43_CANEXCEL_TS_STM_TARGETTIME)
    {
        if (Value > CurrCompareValTemp)
        {
            /* timestamp captured > compare value can happen if have many pending frames while driver was processing inside CAN's interrupt
             * stm interrupt can not be handled during CAN interrupt processing
             */
            TimestampPtr->nanoseconds = 0U;
            if (TimestampPtr->seconds == 0xFFFFFFFFU)
            {
                TimestampPtr->secondsHi++;
            }
            (TimestampPtr->seconds)++;
        }
        else
        {
            TimestampPtr->nanoseconds = Can_Ipw_GetTimeElapsed(Value, PreCompareValTemp);
            if ((TimestampPtr->nanoseconds) >= CAN_43_CANEXCEL_TS_STM_TARGETTIME)
            {
                TimestampPtr->nanoseconds = 0U;
            }
            else
            {
                /* The timestamp was captured at previous stm channel compare value (previous second) */
                if ((TimestampPtr->seconds == 0U) && (TimestampPtr->secondsHi != 0U))
                {
                    TimestampPtr->seconds = 0xFFFFFFFFU;
                    (TimestampPtr->secondsHi)--;
                }
                else
                {
                    (TimestampPtr->seconds)--;
                }
            }
        }
    }
    /* The flexcan's ts captured at compare value but the flexcan's isr processed prior to stm isr */
    else if ((TimestampPtr->nanoseconds) == CAN_43_CANEXCEL_TS_STM_TARGETTIME)
    {
        TimestampPtr->nanoseconds = 0U;
        if (0xFFFFFFFFU == TimestampPtr->seconds)
        {
            TimestampPtr->secondsHi++;
        }
        (TimestampPtr->seconds)++;
    }
    else
    {
        /* The timestamp was captured in current period */
    }
    TimestampPtr->nanoseconds = (uint32)(((uint64)(TimestampPtr->nanoseconds) * (uint64)CAN_43_CANEXCEL_TS_ACCURACY) / (uint64)1000UL);
#endif /* CAN_43_CANEXCEL_TS_STM_USED */
}
#endif /* End of CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON */
static void Can_Ipw_GetTimestamp(Can_TimeStampType * const TimestampPtr, uint32 Value)
{
#ifdef CAN_43_CANEXCEL_TS_STM_USED
    uint32 CurrCompareValTemp = 0U;
    uint32 PreCompareValTemp = 0U;
    uint32 CompareTemp = 0U;

    CurrCompareValTemp = Can_Ipw_u32CurrentCompareVal;
    PreCompareValTemp = Can_Ipw_u32PreviousCompareVal;
    CompareTemp = Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL);

    if (CompareTemp != CurrCompareValTemp)
    {
        PreCompareValTemp = CurrCompareValTemp;
        CurrCompareValTemp = CompareTemp;
    }

    TimestampPtr->seconds = Can_Ipw_u32Seconds;
    /* Get nanosecond part captured */
    TimestampPtr->nanoseconds = Can_Ipw_GetTimeElapsed(Value, CurrCompareValTemp);

    /* The timestamp was not captured in current period */
    if ((TimestampPtr->nanoseconds) > CAN_43_CANEXCEL_TS_STM_TARGETTIME)
    {
        if (Value > CurrCompareValTemp)
        {
            /* timestamp captured > compare value can happen if have many pending frames while driver was processing inside CAN's interrupt
             * stm interrupt can not be handled during CAN interrupt processing
             */
            TimestampPtr->nanoseconds = 0U;
            (TimestampPtr->seconds)++;
        }
        else
        {
            TimestampPtr->nanoseconds = Can_Ipw_GetTimeElapsed(Value, PreCompareValTemp);

            if ((TimestampPtr->nanoseconds) >= CAN_43_CANEXCEL_TS_STM_TARGETTIME)
            {
                /* case 1: The MB's timestamp has been captured(received/transmitted) but not been processed more than 1s so the second and nanosecond can't be calcutated correctly */
                /* case 2: For each second elapsed, a STM interrupt will be triggered and STM driver will update next compare value (= current timebase value + CAN_43_CANEXCEL_TS_STM_TARGETTIME) but the timebase will be increased automatically even if STM interrupt triggered,
                it means that CurrCompareValTemp - PreCompareValTemp > CAN_43_CANEXCEL_TS_STM_TARGETTIME because it depends on stm's performence for processing its ISR, Then if a flexcan timestamp was captured in that time, the nanosecond will be 0 */
                /* Example:
                *          10s                          11s
                *-|---------------------|-----|----------------------|---------------------------->
                *     previous_compare     x      current compare
                *
                * note: x is the time stm isr updates current channel compare since it's triggerred.
                * so if a flexcan ts captured in this time =>
                * second part = 11 (because the ts captured after 10s)
                * nanosecond part = 0 (to let the user know that it was captured before messages captured in 11s)
                */
                TimestampPtr->nanoseconds = 0U;
            }
            else
            {
                /* The timestamp was captured at previous stm channel compare value (previous second) */
                (TimestampPtr->seconds)--;
            }
        }
    }
    /* The flexcan's ts captured at compare value but the flexcan's isr processed prior to stm isr */
    else if (CAN_43_CANEXCEL_TS_STM_TARGETTIME == (TimestampPtr->nanoseconds))
    {
        TimestampPtr->nanoseconds = 0U;
        (TimestampPtr->seconds)++;
    }
    else
    {
        /* The timestamp was captured in current period */
    }
    TimestampPtr->nanoseconds = (uint32)(((uint64)(TimestampPtr->nanoseconds) * (uint64)CAN_43_CANEXCEL_TS_ACCURACY) / (uint64)1000UL);
#endif /* CAN_43_CANEXCEL_TS_STM_USED */
}

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/*FUNCTION**********************************************************************
 *
 * Function Name : Can_TimestampTimerOverflowCallback
 * Description   : Process timer-wrap event when using external clock for timestamp.
 * The function will be invoked each seconds.
 *
 *END**************************************************************************/
void Can_43_CANEXCEL_TimestampTimerOverflowCallback(void)
{
    if (0xFFFFFFFFU == Can_Ipw_u32Seconds)
    {
        Can_Ipw_u16SecondsHi++;
        Can_Ipw_u32Seconds = 0U;
    }
    else
    {
    Can_Ipw_u32Seconds++;
    }
    Can_Ipw_u32PreviousCompareVal = Can_Ipw_u32CurrentCompareVal;
    Can_Ipw_u32CurrentCompareVal = Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL);
}
#endif /* (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON) */
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON || CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */

    /**
    *   @brief     Process Tx XL Object
    */
    static void Can_Ipw_ProcessTxXLObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLObject,
        uint8 u8MbIdx
    )
    {
        Eth_RxStatusType RxStatus;
        const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
        const Canexcel_TxXlMsgType * TxMsgPtr = NULL_PTR;
        uint16 BufferIdx = 0U;
        uint8 fifoIdx = 0U;
        uint8 Timeout = 0U;

        do
        {
            RxStatus = CanXL_43_CANEXCEL_Ipw_GetQueueStatus(Can_pControllerConfig, u8MbIdx, Can_pXLObject->Can_u8QueueSize);
            if (ETH_NOT_RECEIVED != RxStatus)
            {
                CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][u8MbIdx];
                BufferIdx = (uint16)((sint32)((const Canexcel_TxXlMsgType *)(Can_Ipw_apxStatus[Can_pControllerConfig->Can_u8ControllerID]->msgDesc[u8MbIdx].list[CurrentQueueStatus->CurrentBufferIndex]) - (const Canexcel_TxXlMsgType *)(Can_pXLObject->Can_pHwBufferAddr)));
                TxMsgPtr = &((const Canexcel_TxXlMsgType *)Can_pXLObject->Can_pHwBufferAddr)[BufferIdx];
                #if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
                if (((TxMsgPtr->Header.word4 & CAN_IPW_SDT_MASK)>>CAN_IPW_SDT_SHIFT) == 0x5U)
                {
                    fifoIdx = Can_Ipw_u8FifoIdxtoMsgDescIdxMap[Can_pControllerConfig->Can_u8ControllerID][u8MbIdx];
                    CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][BufferIdx].bTxLocked = FALSE;
                    CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][BufferIdx].bTxPending = FALSE;
                    if(CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][BufferIdx].bTxConfirmation == TRUE)
                    {
                        EthIf_TxConfirmation(Can_pControllerConfig->Can_pXLController->Can_u8AbstEthIfControllerID, BUFFIDXMAPING(Can_pControllerConfig->Can_u8ControllerID, fifoIdx, BufferIdx), E_OK);
                        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][BufferIdx].bTxConfirmation = FALSE;
                    }
                }
                else
                #endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */
                {
                    CanIf_TxConfirmation(Can_Ipw_au16TxPduId[Can_pControllerConfig->Can_u8ControllerID][u8MbIdx][CurrentQueueStatus->CurrentBufferIndex]);
                }
            }
            Timeout++;
        } while ((ETH_RECEIVED_MORE_DATA_AVAILABLE == RxStatus) && (Timeout < Can_pXLObject->Can_u8QueueSize));
    }

    /**
    *   @brief     Process Tx XL Object
    */
    static void Can_Ipw_ProcessTxFDObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDObject,
        uint8 u8MdIdx
    )
    {
        Eth_RxStatusType RxStatus;
        const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
        uint8 Timeout = 0U;

        do
        {
            RxStatus = CanXL_43_CANEXCEL_Ipw_GetQueueStatus(Can_pControllerConfig, u8MdIdx, Can_pFDObject->Can_u8QueueSize);
            if (ETH_NOT_RECEIVED != RxStatus)
            {
                CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx];
            #if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
                Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx] = TRUE;
            #endif
                CanIf_TxConfirmation(Can_Ipw_au16TxPduId[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx][CurrentQueueStatus->CurrentBufferIndex]);
            }
            Timeout++;
        } while ((ETH_RECEIVED_MORE_DATA_AVAILABLE == RxStatus) && (Timeout < Can_pFDObject->Can_u8QueueSize));
    }

    static void Can_Ipw_ProcessRxXLObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject,
        uint8 MdIdx
    )
    {
        Eth_RxStatusType RxStatus;
        const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
        uint8 MdOffset = (uint8)(MdIdx - Can_pXLHwObject->Can_u8HwDcIndex);
        uint16 NextSysPointer = 0U;
        uint8 Timeout = 0U;
        
        do
        {
            RxStatus = CanXL_43_CANEXCEL_Ipw_GetQueueStatus(Can_pControllerConfig, MdIdx, Can_pXLHwObject->Can_u8QueueSize);
            if (ETH_NOT_RECEIVED != RxStatus)
            {
                CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx];

                Can_Ipw_ParseDataXL(Can_pControllerConfig, Can_pXLHwObject, ((uint16)MdOffset * Can_pXLHwObject->Can_u8QueueSize) + (uint16)CurrentQueueStatus->CurrentBufferIndex);

                NextSysPointer = (uint16)CurrentQueueStatus->LastSysIndx;
                
                if (NextSysPointer >= ((uint16)Can_pXLHwObject->Can_u8QueueSize))
                {
                    NextSysPointer = 0U;
                }
                NextSysPointer = NextSysPointer + ((uint16)MdOffset * Can_pXLHwObject->Can_u8QueueSize);
                /* TODO: need to improve in next release for checking return value */
                (void)Canexcel_Ip_ReceiveXL(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &((const Canexcel_RxXlMsg *)Can_pXLHwObject->Can_pHwBufferAddr)[NextSysPointer], Can_pXLHwObject->Can_bHwObjectUsesPolling);
            }
            Timeout++;
        } while ((ETH_RECEIVED_MORE_DATA_AVAILABLE == RxStatus) && (Timeout < Can_pXLHwObject->Can_u8QueueSize));
    }

    static void Can_Ipw_ProcessRxFDObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDHwObject,
        uint8 MdIdx
    )
    {
        Eth_RxStatusType RxStatus;
        Can_HwType CanIf_Mailbox;
        PduInfoType CanIf_PduInfo;
        const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
        uint8 MdOffset = 0U;
        uint16 NextSysPointer = 0U; /* TODO: update name */
        uint8 Timeout = 0U;

        do
        {
            RxStatus = CanXL_43_CANEXCEL_Ipw_GetQueueStatus(Can_pControllerConfig, MdIdx, Can_pFDHwObject->Can_u8QueueSize);
            if (ETH_NOT_RECEIVED != RxStatus)
            {
                MdOffset = MdIdx - Can_pFDHwObject->Can_u8HwDcIndex;

                CurrentQueueStatus = &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx];
            #if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
                Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][MdIdx] = TRUE;
            #endif
                Can_Ipw_ParseData(&CanIf_Mailbox, &CanIf_PduInfo, Can_pControllerConfig, Can_pFDHwObject, ((uint16)MdOffset * Can_pFDHwObject->Can_u8QueueSize) + (uint16)CurrentQueueStatus->CurrentBufferIndex);

                NextSysPointer = (uint16)CurrentQueueStatus->LastSysIndx;
                
                if (NextSysPointer >= ((uint16)Can_pFDHwObject->Can_u8QueueSize))
                {
                    NextSysPointer = 0U;
                }
                
                NextSysPointer = NextSysPointer + ((uint16)MdOffset * Can_pFDHwObject->Can_u8QueueSize);
                /* TODO: need to improve in next release for checking return value */
                (void)Canexcel_Ip_ReceiveFD(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &((const Canexcel_RxFdMsg *)Can_pFDHwObject->Can_pHwBufferAddr)[NextSysPointer], Can_pFDHwObject->Can_bHwObjectUsesPolling);
            }
            Timeout++;
        } while ((ETH_RECEIVED_MORE_DATA_AVAILABLE == RxStatus) && (Timeout < Can_pFDHwObject->Can_u8QueueSize));
    }

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
    /**
    *   @brief     Process Tx Interrupt
    */
    static void Can_43_CANEXCEL_Ipw_ProcessTxMesgBuffer
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx
    )
    {
        Can_HwHandleType u8HwObjectID = 0U;
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig = Can_pConfig->CanXL_pHwObjectConfig;
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig = Can_pConfig->Can_pHwObjectConfig;

        u8HwObjectID = Can_Ipw_au16MbIdxToObjIDMap[Can_pControllerConfig->Can_u8ControllerID][u8MbIdx];
        if (FALSE == Canexcel_Ip_IsXLFrameType(Can_pControllerConfig->Can_u8ControllerOffset, u8MbIdx))
        {
            if ((CAN_43_CANEXCEL_HWOBJ_UNMAPPED != u8HwObjectID) && (FALSE == Can_pHwObjectConfig[u8HwObjectID].Can_bHwObjectUsesPolling))
            {
                if (CAN_43_CANEXCEL_TX_NORMAL == Can_pHwObjectConfig[u8HwObjectID].Can_eReceiveType)
                {
                    Can_Ipw_ProcessTxFDObject(Can_pControllerConfig, &Can_pHwObjectConfig[u8HwObjectID], u8MbIdx);
                }
            }
        }
        else
        {
            if ((CAN_43_CANEXCEL_HWOBJ_UNMAPPED != u8HwObjectID) && (FALSE == Can_pXLHwObjectConfig[u8HwObjectID].Can_bHwObjectUsesPolling))
            {
                if (CAN_43_CANEXCEL_TX_NORMAL == Can_pXLHwObjectConfig[u8HwObjectID].Can_eReceiveType)
                {   
                    Can_Ipw_ProcessTxXLObject(Can_pControllerConfig, &Can_pXLHwObjectConfig[u8HwObjectID], u8MbIdx);
                }
            }
        }
    }

    /**
    *   @brief     Process Rx Interrupt
    */
    static void Can_43_CANEXCEL_Ipw_ProcessRxMesgBuffer
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx
)
    {
        Can_HwHandleType u8HwObjectID = 0U;
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig = Can_pConfig->CanXL_pHwObjectConfig;
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXlHwObject = NULL_PTR;
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig = Can_pConfig->Can_pHwObjectConfig;
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObject = NULL_PTR;

        u8HwObjectID = Can_Ipw_au16MbIdxToObjIDMap[Can_pControllerConfig->Can_u8ControllerID][u8MbIdx];
        if (FALSE == Canexcel_Ip_IsXLFrameType(Can_pControllerConfig->Can_u8ControllerOffset, u8MbIdx))
        {
            if ((CAN_43_CANEXCEL_HWOBJ_UNMAPPED != u8HwObjectID) && (FALSE == Can_pHwObjectConfig[u8HwObjectID].Can_bHwObjectUsesPolling))
            {
                Can_pHwObject = &Can_pHwObjectConfig[u8HwObjectID];

                if (CAN_43_CANEXCEL_RX_NORMAL == Can_pHwObject->Can_eReceiveType)
                {
                    Can_Ipw_ProcessRxFDObject(Can_pControllerConfig, Can_pHwObject, u8MbIdx);
                }
                else if (CAN_43_CANEXCEL_RX_FIFO == Can_pHwObject->Can_eReceiveType)
                {
                    /* Not supported yet */
                }
                else
                {
                    /* prevent misra */
                }
            }
        }
        else
        {
            if ((CAN_43_CANEXCEL_HWOBJ_UNMAPPED != u8HwObjectID) && (FALSE == Can_pXLHwObjectConfig[u8HwObjectID].Can_bHwObjectUsesPolling))
            {
                Can_pXlHwObject = &Can_pXLHwObjectConfig[u8HwObjectID];

                if (CAN_43_CANEXCEL_RX_NORMAL == Can_pXlHwObject->Can_eReceiveType)
                {
                    Can_Ipw_ProcessRxXLObject(Can_pControllerConfig, Can_pXlHwObject, u8MbIdx);
                }
            }
        }
    }
#endif /* (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON) */

/* Use this CRC32 Polynomial Formula to compute the hash: 0xEDB88320 */
static uint32 CanXL_Ipw_ComputeCRC32(const uint8 *Mac, uint8 Size)
{
    uint32 Crc = 0xFFFFFFFFUL;
    uint8 i;
    uint8 j;

    for (i = 0; i < Size; i++)
    {
        Crc = Crc ^ Mac[i];
        for (j = 0; j < 8U; j++)
        {
            if ((Crc & 0x1U) != 0U)
            {
                Crc = (Crc >> 1U) ^ 0xEDB88320U;
            }
            else
            {
                Crc = (Crc >> 1U);
            }
        }
    }

    return Crc;
}

/**
*   @brief      Cancel of a pending CAN transmission
*/
static Canexcel_Ip_StatusType Can_43_CANEXCEL_Ipw_ResetFdObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
)
{
    Canexcel_Ip_StatusType RetVal = CANEXCEL_STATUS_ERROR;
    uint8 MdIdx = 0U;
    uint8 MdOffset = 0U;

    for (MdOffset = 0U; MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
    {
        MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
    #if (CANXL_IP_HAS_ABORT == STD_ON)
        (void)Canexcel_Ip_AbortMD(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
    #endif
        RetVal = Canexcel_Ip_DeactivateMD(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
        if (CANEXCEL_STATUS_SUCCESS == RetVal)
        {
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].CurrentBufferIndex = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].NextBufferIndex = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].NumOfBuffersRemaining = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].LastHwIndx = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].LastSysIndx = 0U;
        }
        else
        {
            break;
        }
    }
    return RetVal;
}

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0U)
static void Can_43_CANEXCEL_Ipw_ResetEgressFIFO
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig,
    uint8 fifoIdx
)
{
    for (uint16 i = 0; i < CanXL_pHwObjectConfig->Can_u16HwHobjectCount; i++)
    {
        /* Reset the fifo state to default value */
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].FifoIdx = 0U;
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].MdPosIdx = 0U;
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].bTxLocked = FALSE;
        if (CAN_ERRORSTATE_BUSOFF == CanXL_43_CANEXCEL_Ipw_u8CurrentErrorState[Can_pControllerConfig->Can_u8ControllerID])
        {
            if ((TRUE == (CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].bTxConfirmation))
            && (TRUE == (CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].bTxPending)))
            {
                EthIf_TxConfirmation(Can_pControllerConfig->Can_pXLController->Can_u8AbstEthIfControllerID, BUFFIDXMAPING(Can_pControllerConfig->Can_u8ControllerID, fifoIdx, i), E_NOT_OK);
            }
        }
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].bTxPending = FALSE;
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].bTxConfirmation = FALSE;
        CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][fifoIdx][i].pBufferAddress = NULL_PTR;
    }
}
#endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0U) */
/**
*   @brief      Cancel of a pending CAN transmission for CANXL HTH
*/
static Canexcel_Ip_StatusType Can_43_CANEXCEL_Ipw_ResetXlObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig
)
{
    Canexcel_Ip_StatusType RetVal = CANEXCEL_STATUS_ERROR;
    uint8 MdIdx = 0U;
    uint8 MdOffset = 0U;

    for (MdOffset = 0U; MdOffset < CanXL_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
    {
        MdIdx = CanXL_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
    #if (CANXL_IP_HAS_ABORT == STD_ON)
        (void)Canexcel_Ip_AbortMD(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
    #endif
        RetVal = Canexcel_Ip_DeactivateMD(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
        if (CANEXCEL_STATUS_SUCCESS == RetVal)
        {
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].CurrentBufferIndex = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].NextBufferIndex = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].NumOfBuffersRemaining = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].LastHwIndx = 0U;
            CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx].LastSysIndx = 0U;
        #if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0U)
            uint8 fifoIdx = Can_Ipw_u8FifoIdxtoMsgDescIdxMap[Can_pControllerConfig->Can_u8ControllerID][MdIdx];
            if (TXFIFO_UNASSIGNED != fifoIdx)
            {
                Can_43_CANEXCEL_Ipw_ResetEgressFIFO(Can_pControllerConfig, CanXL_pHwObjectConfig, fifoIdx);
            }
        #endif
        }
        else
        {
            break;
        }
    }
    return RetVal;
}

#if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
/**
*   @brief      Configure baudrates for controller
    Note:       Require controller to be in freeze mode
*/
static void Can_Ipw_ConfigBaudrate
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    uint16 BaudRateConfigID
)
{
    Canexcel_Ip_TimeSegmentType CanTimeSeg;
    Canexcel_Ip_TransceiverModeType TransceiverModeConfig;

#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    if (CAN_43_CANEXCEL_CLOCKMODE_NORMAL == Can_Ipw_eClockMode[Can_pControllerConfig->Can_u8ControllerID])
    {
#endif
        CanTimeSeg.preDivider = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_u16Prescaler;
#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    }
    else
    {
        CanTimeSeg.preDivider = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_u16PrescalerAlternate;
    }
#endif

    CanTimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_NominalBitRate.Can_u8PropSeg;
    CanTimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_NominalBitRate.Can_u8PhaseSeg1;
    CanTimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_NominalBitRate.Can_u8PhaseSeg2;
    CanTimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_NominalBitRate.Can_u8ResyncJumpWidth;
    /* Freeze mode was enterred, so this function always returns success */
    (void)Canexcel_Ip_SetBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CanTimeSeg);

    if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_bFDFrame)
    {
        CanTimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_DataBitRate.Can_u8PropSeg;
        CanTimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_DataBitRate.Can_u8PhaseSeg1;
        CanTimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_DataBitRate.Can_u8PhaseSeg2;
        CanTimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_DataBitRate.Can_u8ResyncJumpWidth;
        /* Freeze mode was enterred and FD bit enabled from Can_Init, so this function always returns success */
        (void)Canexcel_Ip_SetFDBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CanTimeSeg, Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_bBitRateSwitch);

        /* Freeze mode was enterred, so this function always returns success */
        /* Always disable the TDC measurement, then the secondary sample point position is determined totally by the CAN FD TDC offset configured by user */
        (void)Canexcel_Ip_SetTDCOffsetFD(Can_pControllerConfig->Can_u8ControllerOffset,
                                        Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_bFDTrcvDelayEnable,
                                        FALSE,
                                        Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_u8FDTrcvDelayCompOffset);
    }

    if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_bXLFrame)
    {
        CanTimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_XLBitRate.Can_u8PropSeg;
        CanTimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_XLBitRate.Can_u8PhaseSeg1;
        CanTimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_XLBitRate.Can_u8PhaseSeg2;
        CanTimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_XLBitRate.Can_u8ResyncJumpWidth;
        /* Freeze mode was enterred and and XL bit enabled from Can_Init, so this function always returns success */
        (void)Canexcel_Ip_SetXLBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CanTimeSeg);

        /* Freeze mode was enterred, so this function always returns success */
        /* Always disable the TDC measurement, then the secondary sample point position is determined totally by the CAN XL TDC offset configured by user */
        (void)Canexcel_Ip_SetTDCOffsetXL(Can_pControllerConfig->Can_u8ControllerOffset,
                                        Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_bXLTrcvDelayEnable,
                                        FALSE,
                                        Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].Can_u8XLTrcvDelayCompOffset);

        TransceiverModeConfig.PwmModeEnable = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].XLTrcvPwmMode;
        TransceiverModeConfig.PwmShortPhase = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].XLPwmS;
        TransceiverModeConfig.PwmLongPhase = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].XLPwmL;
        TransceiverModeConfig.PwmOffset = Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].XLPwmO;
        if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[BaudRateConfigID].XLErrorSignaling)
        {
            TransceiverModeConfig.ProtocolExceptionEnable = FALSE;
        }
        else
        {
            TransceiverModeConfig.ProtocolExceptionEnable = TRUE;
        }
        /* Freeze mode was enterred, so this function always returns success */
        (void)Canexcel_Ip_ConfigTransceiverMode(Can_pControllerConfig->Can_u8ControllerOffset, &TransceiverModeConfig);
    }
}
#endif /* (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON) */
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void Can_43_CANEXCEL_Ipw_ReportErrorState(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const Can_ErrorStateType Error)
{
    if(CanXL_43_CANEXCEL_Ipw_u8CurrentErrorState[Can_pControllerConfig->Can_u8ControllerID] != Error)
    {
        CanXL_43_CANEXCEL_Ipw_u8CurrentErrorState[Can_pControllerConfig->Can_u8ControllerID] = Error;
        /* Encode Tranceiver with ControllerID */
        (void)CanXLTrcv_ReportErrorState(Can_pControllerConfig->Can_u8ControllerID, Error);
    }
}

#if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
void Can_43_CANEXCEL_Ipw_ErrorHandling(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint32 u32ErrStatus)
{
    Can_ErrorStateType errorStateType = CAN_ERRORSTATE_ACTIVE;
    uint8 u8TxErrorCounter = 0U;
    uint8 u8RxErrorCounter = 0U;

    /* Check passive error state and report Tx/Rx counter */
    errorStateType = (Can_ErrorStateType)((u32ErrStatus & BCANXL_ST_FLTCONF_MASK)>>BCANXL_ST_FLTCONF_SHIFT);
    if (CAN_ERRORSTATE_PASSIVE == errorStateType)
    {
        (void)Canexcel_Ip_GetControllerTxErrorCounter(Can_pControllerConfig->Can_u8ControllerOffset, &u8TxErrorCounter);
        (void)Canexcel_Ip_GetControllerRxErrorCounter(Can_pControllerConfig->Can_u8ControllerOffset, &u8RxErrorCounter);
        CanIf_ControllerErrorStatePassive(Can_pControllerConfig->Can_u8AbstControllerID, u8RxErrorCounter, u8TxErrorCounter);
        /* Implementation of the CP_SWS_CanXL_00003 notify on the change of the bus error state of CanXL TRCV */
        Can_43_CANEXCEL_Ipw_ReportErrorState(Can_pControllerConfig, CAN_ERRORSTATE_PASSIVE);
    }
    /* Check Bit 1 Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_BIT1ERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_BIT_MONITORING1);
    }
    /* Check Bit 0 Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_BIT0ERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_BIT_MONITORING0);
    }
    /* Check Acknowledge Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_ACKERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_CHECK_ACK_FAILED);
    }
    /* Check Form Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_FRMERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_CHECK_FORM_FAILED);
    }
    /* Check Stuffing Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_STFERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_CHECK_STUFFING_FAILED);
    }
    /* Check Cyclic Redundancy Check Error */
    if ((uint32)0U != (u32ErrStatus & BCANXL_ST_CRCERR_MASK))
    {
        CanIf_ErrorNotification(Can_pControllerConfig->Can_u8AbstControllerID, CAN_ERROR_CHECK_CRC_FAILED);
    }
}
#endif /* (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON) */
static void CanXL_Init_Locals(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    uint8 MdOffset = 0U;

    #if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
    for (uint8 idx = 0; idx < CAN_43_CANEXCEL_HW_MD_COUNT; idx++)
    {
        Can_Ipw_u8FifoIdxtoMsgDescIdxMap[Can_pControllerConfig->Can_u8ControllerID][idx] = TXFIFO_UNASSIGNED;
    }
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject = NULL_PTR;
    for (uint8 i = 0; i < (Can_pControllerConfig->Can_pXLController->CanXLEthEgressFifoRefCount + 1U); i++)
    {
        if (0U == i)
        {
            Can_pXLHwObject = Can_pControllerConfig->Can_pXLController->CanXLEthDefaultQueueHoHPtr;
            if (NULL_PTR != Can_pXLHwObject)
            {
                /* The Default Egress FifoIdx is 0 */
                for (MdOffset = 0U; MdOffset < Can_pXLHwObject->Can_u8NumOfDcAssigned; MdOffset++)
                {
                    Can_Ipw_u8FifoIdxtoMsgDescIdxMap[Can_pControllerConfig->Can_u8ControllerID][Can_pXLHwObject->Can_u8HwDcIndex + MdOffset] = 0U;
                }
            }
        }
        else
        {
            Can_pXLHwObject = Can_pControllerConfig->Can_pXLController->CanXLEthEgressFifo[i-1U].CanXLEthEgressFifoQueueHoHPtr;
            for (MdOffset = 0U; MdOffset < Can_pXLHwObject->Can_u8NumOfDcAssigned; MdOffset++)
            {
                Can_Ipw_u8FifoIdxtoMsgDescIdxMap[Can_pControllerConfig->Can_u8ControllerID][Can_pXLHwObject->Can_u8HwDcIndex + MdOffset] = Can_pControllerConfig->Can_pXLController->CanXLEthEgressFifo[i-1U].CanXLEthEgressFifoIdx;
            }
        }
        for (uint8 j = 0;j < CANXL_43_CANEXCEL_EGRESS_BUFFER_COUNT;j++)
        {
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].FifoIdx = 0U;
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].MdPosIdx = 0U;
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].bTxLocked = FALSE;
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].bTxPending = FALSE;
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].bTxConfirmation = FALSE;
            CanXL_43_CANEXCEL_TxBuffLock[Can_pControllerConfig->Can_u8ControllerID][i][j].pBufferAddress = NULL_PTR;
        }
    }
    #endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */
    for (uint8 i = 0;i < CAN_43_CANEXCEL_HW_MD_COUNT; i++)
    {
       CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][i].CurrentBufferIndex = 0U;
       CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][i].NextBufferIndex = 0U;
       CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][i].NumOfBuffersRemaining = 0U;
       CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][i].LastHwIndx = 0U;
       CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][i].LastSysIndx = 0U;
    }

    /* At the begining, all multicast frames will be discarded because hashtale is 0 */
    CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus = CAN_43_CANEXCEL_IPW_SWFILTER_NORMAL;
    CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].HashTable = 0UL;
    /* At the begining consider controller as ACTIVE */
    CanXL_43_CANEXCEL_Ipw_u8CurrentErrorState[Can_pControllerConfig->Can_u8ControllerID] = CAN_ERRORSTATE_ACTIVE;
}
Std_ReturnType Can_43_CANEXCEL_Ipw_Init(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    Std_ReturnType eRetVal;
#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject = NULL_PTR;
    /* The Index of Hoh in a group that refer to a controller */
    uint8 u8HwObjRefIdx = 0U;
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObject = NULL_PTR;
    uint8 u8HwBufferCount = 0U;
#endif
    Canexcel_Ip_TransceiverModeType TransceiverModeConfig;

#if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
    Can_au16ControllerBaudRateSel[Can_pControllerConfig->Can_u8ControllerID] = Can_pControllerConfig->Can_u16DefaultBaudrateID;
#endif

#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    Can_Ipw_eClockMode[Can_pControllerConfig->Can_u8ControllerID] = CAN_43_CANEXCEL_CLOCKMODE_NORMAL;
#endif

#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
    Can_Ipw_eListenOnlyMode[Can_pControllerConfig->Can_u8ControllerID] = CAN_43_CANEXCEL_NORMAL_MODE;
#endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
    if (Can_pControllerConfig->Can_bTimestampEn)
    {
        Can_Ipw_u32Seconds = 0U;
        Can_Ipw_u16SecondsHi = 0U;
    }
#endif
    CanXL_43_CANEXCEL_InitXL(Can_pControllerConfig);
    CanXL_Init_Locals(Can_pControllerConfig);
    eRetVal = (Std_ReturnType)Canexcel_Ip_Init(Can_pControllerConfig->Can_u8ControllerOffset, Can_pControllerConfig->HwChannelIpConfig->pCanEXCELIpHwConfig, Can_Ipw_apxStatus[Can_pControllerConfig->Can_u8ControllerID]);

    /* by defaut, enable interrupt when setcontroller to start */
    Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID] = TRUE;
    if ((Std_ReturnType)CANEXCEL_STATUS_SUCCESS == eRetVal)
    {
        if (Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bFDFrame)
        {
            /* Freeze mode was enterred, so this function always returns success */
            /* Always disable the TDC measurement, then the secondary sample point position is determined totally by the CAN FD TDC offset configured by user */
            (void)Canexcel_Ip_SetTDCOffsetFD(Can_pControllerConfig->Can_u8ControllerOffset,
                                             Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bFDTrcvDelayEnable,
                                             FALSE,
                                             Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_u8FDTrcvDelayCompOffset);
        }

        if (Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bXLFrame)
        {
            /* Freeze mode was enterred, so this function always returns success */
            /* Always disable the TDC measurement, then the secondary sample point position is determined totally by the CAN XL TDC offset configured by user */
            (void)Canexcel_Ip_SetTDCOffsetXL(Can_pControllerConfig->Can_u8ControllerOffset,
                                             Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bXLTrcvDelayEnable,
                                             FALSE,
                                             Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_u8XLTrcvDelayCompOffset);

            TransceiverModeConfig.PwmModeEnable = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].XLTrcvPwmMode;
            TransceiverModeConfig.PwmShortPhase = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].XLPwmS;
            TransceiverModeConfig.PwmLongPhase = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].XLPwmL;
            TransceiverModeConfig.PwmOffset = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].XLPwmO;
            if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].XLErrorSignaling)
            {
                TransceiverModeConfig.ProtocolExceptionEnable = FALSE;
            }
            else
            {
                TransceiverModeConfig.ProtocolExceptionEnable = TRUE;
            }
            /* Freeze mode was enterred, so this function always returns success */
            (void)Canexcel_Ip_ConfigTransceiverMode(Can_pControllerConfig->Can_u8ControllerOffset, &TransceiverModeConfig);
        }

    #if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
        for (u8HwBufferCount = 0U; u8HwBufferCount < CAN_43_CANEXCEL_HW_MD_COUNT; u8HwBufferCount++)
        {
            Can_Ipw_au16MbIdxToObjIDMap[Can_pControllerConfig->Can_u8ControllerID][u8HwBufferCount] = CAN_43_CANEXCEL_HWOBJ_UNMAPPED;
        }
        /* Map MB index to hardware object ID */
        for (u8HwObjRefIdx = 0U; u8HwObjRefIdx < Can_pControllerConfig->Can_u8HwObjectRefCount; u8HwObjRefIdx++)
        {
            Can_pHwObject = Can_pControllerConfig->Can_ppHwObject[u8HwObjRefIdx];
            switch (Can_pHwObject->Can_eReceiveType)
            {
                case CAN_43_CANEXCEL_TX_NORMAL:
                case CAN_43_CANEXCEL_RX_NORMAL:
                {
                    for (u8HwBufferCount = 0U; u8HwBufferCount < Can_pHwObject->Can_u8NumOfDcAssigned; u8HwBufferCount++)
                    {
                        Can_Ipw_au16MbIdxToObjIDMap[Can_pControllerConfig->Can_u8ControllerID][Can_pHwObject->Can_u8HwDcIndex + u8HwBufferCount] = Can_pHwObject->Can_HwObjectID;
                    }
                    break;
                }
                case CAN_43_CANEXCEL_RX_FIFO:
                {
                    /* Not supported yet */
                    break;
                }
                default:
                {
                    /* prevent misra */
                    break;
                }
            }
        }
        for (u8HwObjRefIdx = 0U;u8HwObjRefIdx < Can_pControllerConfig->Can_u8XLHwObjectRefCount; u8HwObjRefIdx++)
        {
            Can_pXLHwObject = Can_pControllerConfig->Can_ppXLHwObject[u8HwObjRefIdx];
            switch (Can_pXLHwObject->Can_eReceiveType)
            {
                case CAN_43_CANEXCEL_TX_NORMAL:
                case CAN_43_CANEXCEL_RX_NORMAL:
                {
                    for (u8HwBufferCount = 0U; u8HwBufferCount < Can_pXLHwObject->Can_u8NumOfDcAssigned; u8HwBufferCount++)
                    {
                        Can_Ipw_au16MbIdxToObjIDMap[Can_pControllerConfig->Can_u8ControllerID][Can_pXLHwObject->Can_u8HwDcIndex + u8HwBufferCount] = Can_pXLHwObject->Can_HwObjectID;
                    }
                    break;
                }
                case CAN_43_CANEXCEL_RX_FIFO:
                {
                    /* Not supported yet */
                    break;
                }
                default:
                {
                    /* prevent misra */
                    break;
                }
            }
        }
    #endif /* MB_INTERRUPT_SUPPORT */
        eRetVal = (Std_ReturnType)Canexcel_Ip_SetStopMode(Can_pControllerConfig->Can_u8ControllerOffset);
    }
    return (Std_ReturnType)eRetVal;
}

/**
*   @brief      De-Initialize Controller
*/
void Can_43_CANEXCEL_Ipw_DeInit(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    (void)Canexcel_Ip_Deinit(Can_pControllerConfig->Can_u8ControllerOffset);
}

#if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
/**
*   @brief      Set Baud Rate of Controller
*/
    Std_ReturnType Can_43_CANEXCEL_Ipw_SetBaudrate
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        uint16 BaudRateConfigID
)
    {
        Canexcel_Ip_StatusType eRetVal;

        /* Enter freeze mode required for modifying baudrate registers */
        eRetVal = Canexcel_Ip_EnterFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);
        if (CANEXCEL_STATUS_SUCCESS == eRetVal)
        {
            Can_Ipw_ConfigBaudrate(Can_pControllerConfig, BaudRateConfigID);

            eRetVal = Canexcel_Ip_SetStopMode(Can_pControllerConfig->Can_u8ControllerOffset);
            if (CANEXCEL_STATUS_SUCCESS == eRetVal)
            {
                Can_au16ControllerBaudRateSel[Can_pControllerConfig->Can_u8ControllerID] = BaudRateConfigID;
            }
        }
        return ((CANEXCEL_STATUS_SUCCESS == eRetVal) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
    }
#endif /* CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON */

/**
*   @brief      Set Error Initialization and set Controller to start Mode.
*/
static Std_ReturnType Can_43_CANEXCEL_Ipw_SetControlerErrorInit(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_SUCCESS;

    if (TRUE == Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID])
    {
#if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
        if (Can_pControllerConfig->bErrEn)
        {
            eRetVal = Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_PASS_ERR, TRUE);
            if (CANEXCEL_STATUS_SUCCESS == eRetVal)
            {
                eRetVal = Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR, TRUE);
            }
            if (CANEXCEL_STATUS_SUCCESS == eRetVal)
            {
                eRetVal = Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_FAST, TRUE);
            }
            if (CANEXCEL_STATUS_SUCCESS == eRetVal)
            {
                eRetVal = Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_XL, TRUE);
            }
        }
#endif /* ERROR_INTERRUPT_SUPPORT */
#if (CAN_43_CANEXCEL_BUSOFF_INTERRUPT_SUPPORT == STD_ON)
        if (FALSE == Can_pControllerConfig->Can_bBusOffUsesPolling)
        {
            if (CANEXCEL_STATUS_SUCCESS == eRetVal)
            {
                eRetVal = Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_BUSOFF, TRUE);
            }
        }
#endif  /* BUSOFF_INTERRUPT_SUPPORT */
        (void)Canexcel_Ip_EnableInterrupts(Can_pControllerConfig->Can_u8ControllerOffset);
    }
    eRetVal = Canexcel_Ip_ExitFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);

        return (Std_ReturnType)eRetVal;
}

/**
*   @brief      Set Controller to participate the CAN network
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_SetControllerToStartMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    Canexcel_Ip_StatusType eRetVal;
#if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
    uint8 MdIdx = 0U;
#endif /* ((CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) && ((CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON) || (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON))) */

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
    if (TRUE == Can_pControllerConfig->Can_bTimestampEn)
    {
        if (Can_Ipw_u32CurrentCompareVal != Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL))
        {
            Can_Ipw_u32CurrentCompareVal = Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL);
        }
    }
#endif
    /* Clear all errors before start controller check rm for SIC->SYSS */
    Canexcel_Ip_ClearErrorStatus(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_CLEAR_ALL_ERRORS);
    /* Re-Init all Rx Objects */
    eRetVal = Can_Ipw_InitRx(Can_pControllerConfig);

    #if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
        if (CAN_43_CANEXCEL_LISTEN_MODE == Can_Ipw_eListenOnlyMode[Can_pControllerConfig->Can_u8ControllerID])
        {
        }
    #endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

    #if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
        for (MdIdx = 0; MdIdx < CAN_43_CANEXCEL_HW_MD_COUNT; MdIdx++)
        {
            Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][MdIdx] = FALSE;
        }
    #endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */
        if ((CANEXCEL_STATUS_SUCCESS == eRetVal) || (CANEXCEL_STATUS_BUSY == eRetVal))
        {
            eRetVal = ((Std_ReturnType)E_OK == Can_43_CANEXCEL_Ipw_SetControlerErrorInit(Can_pControllerConfig)) ? (CANEXCEL_STATUS_SUCCESS) : (CANEXCEL_STATUS_ERROR);
        }
        if (CANEXCEL_STATUS_SUCCESS == eRetVal)
        {
            Can_43_CANEXCEL_Ipw_ReportErrorState(Can_pControllerConfig, CAN_ERRORSTATE_ACTIVE);
        }
    return (Std_ReturnType)eRetVal;
}

#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
/**
*   @brief      Enable or disable Listen Only Mode
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_ListenOnlyMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const Can_43_CANEXCEL_ListenOnlyType State)
{
    Canexcel_Ip_StatusType RetVal;

    RetVal = Canexcel_Ip_EnterFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);
    if (CANEXCEL_STATUS_SUCCESS == RetVal)
    {
        switch (State)
        {
            case CAN_43_CANEXCEL_NORMAL_MODE:
            {
                (void)Canexcel_Ip_SetListenOnlyMode(Can_pControllerConfig->Can_u8ControllerOffset, FALSE);
                break;
            }
            case CAN_43_CANEXCEL_LISTEN_MODE:
            {
                (void)Canexcel_Ip_SetListenOnlyMode(Can_pControllerConfig->Can_u8ControllerOffset, TRUE);
                break;
            }
            default:
            {
                /* nothing to do */
                break;
            }
        }

        Can_Ipw_eListenOnlyMode[Can_pControllerConfig->Can_u8ControllerID] = State;
    }

    return ((CANEXCEL_STATUS_SUCCESS == RetVal) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
}
#endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

/**
*   @brief      Set Controller to stop participating the CAN network
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_SetControllerToStopMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    /*
    * [SWS_Can_00197] ⌈ The function Can_SetControllerMode shall disable interrupts
    * that are not allowed in the new state. ⌋
    * [SWS_Can_00426] ⌈ Disabling of CAN interrupts shall not be executed, when CAN
    * interrupts have been disabled by function Can_DisableControllerInterrupts.⌋
    */
    Canexcel_Ip_StatusType eReturnValue = CANEXCEL_STATUS_SUCCESS;
    uint8 u8HwObjRefIdx = 0U;
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObject = NULL_PTR;
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject = NULL_PTR;

    for (u8HwObjRefIdx = 0U; u8HwObjRefIdx < Can_pControllerConfig->Can_u8HwObjectRefCount; u8HwObjRefIdx++)
    {
        Can_pHwObject = Can_pControllerConfig->Can_ppHwObject[u8HwObjRefIdx];

        eReturnValue = Can_43_CANEXCEL_Ipw_ResetFdObject(Can_pControllerConfig, Can_pHwObject);

        if (CANEXCEL_STATUS_SUCCESS != eReturnValue)
        {
            /* Exit if any failed */
            break;
        }
    }

    if (CANEXCEL_STATUS_SUCCESS == eReturnValue)
    {
        for (u8HwObjRefIdx = 0U; u8HwObjRefIdx < Can_pControllerConfig->Can_u8XLHwObjectRefCount; u8HwObjRefIdx++)
        {
            Can_pXLHwObject = Can_pControllerConfig->Can_ppXLHwObject[u8HwObjRefIdx];

            eReturnValue = Can_43_CANEXCEL_Ipw_ResetXlObject(Can_pControllerConfig, Can_pXLHwObject);

            if (CANEXCEL_STATUS_SUCCESS != eReturnValue)
            {
                /* Exit if any failed */
                break;
            }
        }
    }

    if ((CANEXCEL_STATUS_SUCCESS == eReturnValue) && (TRUE == Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID]))
    {
        eReturnValue = Canexcel_Ip_EnterFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);
        if (CANEXCEL_STATUS_SUCCESS == eReturnValue)
        {
            /* always return Success because the controller was being in freeze mode */
            (void)Canexcel_Ip_DisableInterrupts(Can_pControllerConfig->Can_u8ControllerOffset);
    #if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
            if (Can_pControllerConfig->bErrEn)
            {
                /* The controller was in Freeze mode so this function always returns SUCCESS */
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR, FALSE);
                /* The controller was in Freeze mode so this function always returns SUCCESS */
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_FAST, FALSE);
                /* The controller was in Freeze mode so this function always returns SUCCESS */
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_XL, FALSE);
            }
    #endif  /*  ERROR_INTERRUPT_SUPPORT */
    #if (CAN_43_CANEXCEL_BUSOFF_INTERRUPT_SUPPORT == STD_ON)
            if (FALSE == Can_pControllerConfig->Can_bBusOffUsesPolling)
            {
                /* The controller was in Freeze mode so this function always returns SUCCESS */
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_BUSOFF, FALSE);
            }
    #endif /* BUSOFF_INTERRUPT_SUPPORT */
        }
    }

    if (CANEXCEL_STATUS_SUCCESS == eReturnValue)
    {
        eReturnValue = Canexcel_Ip_SetStopMode(Can_pControllerConfig->Can_u8ControllerOffset);
    }

    return ((CANEXCEL_STATUS_SUCCESS == eReturnValue) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
}
/**
*   @brief      Disable Can Controller Interrupts
*/
void Can_43_CANEXCEL_Ipw_DisableControllerInterrupts(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    boolean IsStartMode = FALSE;

    if (TRUE == Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID])
    {
        /* Get previous mode in order to restore after disabling interrupt requiring enter Freeze mode */
        IsStartMode = Canexcel_Ip_GetStartMode(Can_pControllerConfig->Can_u8ControllerOffset);

        if (CANEXCEL_STATUS_SUCCESS == Canexcel_Ip_EnterFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            (void)Canexcel_Ip_DisableInterrupts(Can_pControllerConfig->Can_u8ControllerOffset);
            Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID] = FALSE;
    #if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
            if (Can_pControllerConfig->bErrEn)
            {
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR, FALSE);
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_FAST, FALSE);
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_XL, FALSE);
            }
    #endif  /*  ERROR_INTERRUPT_SUPPORT */
    #if (CAN_43_CANEXCEL_BUSOFF_INTERRUPT_SUPPORT == STD_ON)
            if (FALSE == Can_pControllerConfig->Can_bBusOffUsesPolling)
            {
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_BUSOFF, FALSE);
            }
    #endif /* BUSOFF_INTERRUPT_SUPPORT */
            if (TRUE == IsStartMode)
            {
                /* Cast to void here because the HLD API doesn't require a return value, expect always return SUCCESS */
                (void)Canexcel_Ip_ExitFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);
            }
        }
    }
}

/**
*   @brief      Enable Can Controller Interrupts
*/
void Can_43_CANEXCEL_Ipw_EnableControllerInterrupts(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    boolean IsStartMode = FALSE;
    /*
    * [SWS_Can_00208] ⌈ The function Can_EnableControllerInterrupts shall perform no
    * action when Can_DisableControllerInterrupts has not been called before.⌋
    */
    if (FALSE == Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID])
    {
        /* Get previous mode in order to restore after disabling interrupt requiring enter Freeze mode */
        IsStartMode = Canexcel_Ip_GetStartMode(Can_pControllerConfig->Can_u8ControllerOffset);

        /* Canexcel_Ip_EnableInterrupts requires to be in Freeze mode */
        if (CANEXCEL_STATUS_SUCCESS == Canexcel_Ip_EnterFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            /* @violates @ref Can_43_CANEXCEL_Ipw_c_REF_3 MISRA 2012 Advisory Rule 12.3 */
            (void)Canexcel_Ip_EnableInterrupts(Can_pControllerConfig->Can_u8ControllerOffset);
    #if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
            if (Can_pControllerConfig->bErrEn)
            {
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR, TRUE);
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_FAST, TRUE);
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_ERR_XL, TRUE);
            }
    #endif /* ERROR_INTERRUPT_SUPPORT */
    #if (CAN_43_CANEXCEL_BUSOFF_INTERRUPT_SUPPORT == STD_ON)
            if (FALSE == Can_pControllerConfig->Can_bBusOffUsesPolling)
            {
                (void)Canexcel_Ip_SetErrorInt(Can_pControllerConfig->Can_u8ControllerOffset, CANEXCEL_IP_INT_BUSOFF, TRUE);
            }
    #endif  /* BUSOFF_INTERRUPT_SUPPORT */
            /* update status */
            Can_Ipw_abIsInterruptEnabled[Can_pControllerConfig->Can_u8ControllerID] = TRUE;

            if (TRUE == IsStartMode)
            {
                /* Cast to void here because the HLD API doesn't require a return value, expect always return SUCCESS */
                (void)Canexcel_Ip_ExitFreezeMode(Can_pControllerConfig->Can_u8ControllerOffset);
            }
        }
    }
}

/**
*   @brief      Get Controller Error State
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerErrorState(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue)
{

    return ((Std_ReturnType)Canexcel_Ip_GetControllerStatus(Can_pControllerConfig->Can_u8ControllerOffset, pValue));
}

/**
*   @brief      Get Controller Tx Error Counter
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerTxErrorCounter(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue)
{

    return ((Std_ReturnType)Canexcel_Ip_GetControllerTxErrorCounter(Can_pControllerConfig->Can_u8ControllerOffset, pValue));
}

/**
*   @brief      Get Controller Rx Error Counter
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerRxErrorCounter(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue)
{
    return ((Std_ReturnType)Canexcel_Ip_GetControllerRxErrorCounter(Can_pControllerConfig->Can_u8ControllerOffset, pValue));
}

/**
*   @brief      Write Pduinfo to Hw Buffer and request transmission for FD frames
*/
static Canexcel_Ip_StatusType Can_43_CANEXCEL_Ipw_WriteFDObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDHwObject,
    uint8 MdIdx,
    const Can_PduType * PduInfo
)
{
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_ERROR;
    uint8 SysIndx, HwIndx;
    uint8 MdOffset = (uint8)(MdIdx - Can_pFDHwObject->Can_u8HwDcIndex);
    Canexcel_Ip_DataInfoType DataInfo = { .priority = 0U } ;
#if (CAN_43_CANEXCEL_TRIGGER_TRANSMIT_USED == STD_ON)
    PduInfoType CanIf_PduInfo;
    uint8 Data[64U];
#endif
    Canexcel_Ip_DescState state = Canexcel_Ip_GetDescriptorStatus(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &SysIndx, &HwIndx);

    if (SysIndx >= Can_pFDHwObject->Can_u8QueueSize)
    {
        SysIndx = 0U;
    }
    /* Allow to transmit only when the target buffer was processed(in Mainfunction/ISR) */
    if ((Can_Ipw_apxStatus[Can_pControllerConfig->Can_u8ControllerID]->msgDesc[MdIdx].isPending[SysIndx] == FALSE) && (state < CANEXCEL_DESC_STATE_FULL))
    {
        DataInfo.idType = ((PduInfo->id & CAN_43_CANEXCEL_EXTENDED_ID_U32) != 0U) ? CANEXCEL_MSG_ID_EXT : CANEXCEL_MSG_ID_STD;
        DataInfo.dataLength = PduInfo->length;
        DataInfo.retransmission = TX_RETR_VALUE;

        DataInfo.fd_padding = Can_pFDHwObject->Can_u8PaddingValue;
        DataInfo.frame = ((PduInfo->id & CAN_43_CANEXCEL_FD_FRAME_U32) != 0U) ? CANEXCEL_FD_FRAME : CANEXCEL_CLASIC_FRAME;
    #if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
        DataInfo.enable_brs = Can_pControllerConfig->Can_pBaudrateConfig[Can_au16ControllerBaudRateSel[Can_pControllerConfig->Can_u8ControllerID]].Can_bBitRateSwitch;
    #else
        DataInfo.enable_brs = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bBitRateSwitch;
    #endif

        DataInfo.is_polling = Can_pFDHwObject->Can_bHwObjectUsesPolling;

        uint16 BufferIdx = ((uint16)MdOffset * Can_pFDHwObject->Can_u8QueueSize) + (uint16)SysIndx;
        Can_Ipw_au16TxPduId[Can_pControllerConfig->Can_u8ControllerID][MdIdx][SysIndx] = PduInfo->swPduHandle;
    #if (CAN_43_CANEXCEL_TRIGGER_TRANSMIT_USED == STD_ON)
        if ((TRUE == Can_pFDHwObject->Can_bTriggerTransmit) &&  (NULL_PTR == PduInfo->sdu))
        {
            CanIf_PduInfo.SduDataPtr = Data;
            CanIf_PduInfo.SduLength = (PduLengthType)Can_pFDHwObject->Can_u8PayloadLength;
            if ((Std_ReturnType)E_OK == CanIf_TriggerTransmit(PduInfo->swPduHandle, &CanIf_PduInfo))
            {
                DataInfo.dataLength = (uint16)CanIf_PduInfo.SduLength;
                eRetVal = Canexcel_Ip_SendFDMsg(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &DataInfo, PduInfo->id, &Data[0U], &((Canexcel_TxFdMsgType *)Can_pFDHwObject->Can_pHwBufferAddr)[BufferIdx]);
            }
            else
            {
                eRetVal = CANEXCEL_STATUS_ERROR;
            }
        }
        else
        {
    #endif
            eRetVal = Canexcel_Ip_SendFDMsg(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &DataInfo, PduInfo->id, PduInfo->sdu, &((Canexcel_TxFdMsgType *)Can_pFDHwObject->Can_pHwBufferAddr)[BufferIdx]);
    #if (CAN_43_CANEXCEL_TRIGGER_TRANSMIT_USED == STD_ON)
        }
    #endif
    }
    else
    {
        eRetVal = CANEXCEL_STATUS_BUSY;
    }

    return eRetVal;
}

/**
*   @brief      Write Pduinfo to Hw Buffer and request transmission
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_Write
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    const Can_PduType * PduInfo
)
{
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_ERROR;
    uint8 MdOffset = 0U;
    uint8 MdIdx = 0U;

    if (CAN_43_CANEXCEL_TX_NORMAL == Can_pHwObjectConfig->Can_eReceiveType)
    {
        do
        {
            MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
            eRetVal = Can_43_CANEXCEL_Ipw_WriteFDObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx, PduInfo);
            MdOffset++;
        } while ((MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned) && (CANEXCEL_STATUS_BUSY == eRetVal));
    }

    if ((CANEXCEL_STATUS_SUCCESS != eRetVal) && (CANEXCEL_STATUS_BUSY != eRetVal))
    {
        eRetVal = CANEXCEL_STATUS_ERROR;
    }

    return ((CANEXCEL_STATUS_BUSY == eRetVal) ? ((Std_ReturnType)CAN_BUSY) : ((Std_ReturnType)eRetVal));
}

/**
*   @brief      Write Pduinfo to Hw Buffer and request transmission
    Note:       This function will not require data, the data need to be prepared before calling of this function
*/
static Canexcel_Ip_StatusType Can_Ipw_Write_WoData
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    uint8 MdIdx,
    uint32 id,
    const Canexcel_Ip_DataInfoType * DataInfo,
    Canexcel_TxXlMsgType * TxMsg
)
{
    Canexcel_Ip_StatusType eRetVal;
    
    Canexcel_Ip_ConfigXlTx(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, id, DataInfo, TxMsg);
    Canexcel_Ip_SetMsgBuffInterrupt(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, !DataInfo->is_polling);
    eRetVal = Canexcel_Ip_TxDescriptor(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, (uint32)TxMsg);

    return eRetVal;
}

static Canexcel_Ip_StatusType Can_43_CANEXCEL_Ipw_WriteXLObject
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject,
    uint8 MdIdx,
    const CanXL_PduType * PduInfo
)
{
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_ERROR;
    Canexcel_Ip_DataInfoType DataInfo = { .priority = 0U } ;
    uint8 MdOffset = (uint8)(MdIdx - Can_pXLHwObject->Can_u8HwDcIndex);
    uint8 SysIndx, HwIndx;
#if (CAN_43_CANEXCEL_XL_TRIGGER_TRANSMIT_USED == STD_ON)
    PduInfoType CanIf_PduInfo;
#endif
    Canexcel_Ip_DescState state = Canexcel_Ip_GetDescriptorStatus(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &SysIndx, &HwIndx);

    if (SysIndx >= Can_pXLHwObject->Can_u8QueueSize)
    {
        SysIndx = 0U;
    }
    /* Allow to transmit only when the target buffer was processed(in Mainfunction/ISR) */
    if ((Can_Ipw_apxStatus[Can_pControllerConfig->Can_u8ControllerID]->msgDesc[MdIdx].isPending[SysIndx] == FALSE) && (state < CANEXCEL_DESC_STATE_FULL))
    {
        DataInfo.idType = CANEXCEL_MSG_ID_STD;
        DataInfo.frame = CANEXCEL_XL_FRAME;
        DataInfo.fd_padding = 0U;
        DataInfo.is_polling = Can_pXLHwObject->Can_bHwObjectUsesPolling;
        DataInfo.dataLength = PduInfo->length;
        DataInfo.retransmission = TX_RETR_VALUE;
        #if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
        DataInfo.enable_brs = Can_pControllerConfig->Can_pBaudrateConfig[Can_au16ControllerBaudRateSel[Can_pControllerConfig->Can_u8ControllerID]].Can_bBitRateSwitch;
        #else
        DataInfo.enable_brs = Can_pControllerConfig->Can_pBaudrateConfig[Can_pControllerConfig->Can_u16DefaultBaudrateID].Can_bBitRateSwitch;
        #endif
        DataInfo.SDT = PduInfo->XLParams->SduType;
        DataInfo.VCID = (uint8)(PduInfo->XLParams->Vcid);
        DataInfo.priority = 0U; /* TODO: Need to check how implemented, set 0 here means the order for local arbitration is MSG_ID, MD number(ignore PRIO bit as all MDs have the same PRIO bit) */
        DataInfo.SEC = (PduInfo->XLParams->Sec != 0u) ? TRUE : FALSE;
        DataInfo.AF = PduInfo->XLParams->AcceptanceField;

        uint16 BufferIdx = ((uint16)MdOffset * Can_pXLHwObject->Can_u8QueueSize) + (uint16)SysIndx;
        Can_Ipw_au16TxPduId[Can_pControllerConfig->Can_u8ControllerID][MdIdx][SysIndx] = PduInfo->swPduHandle;
    #if (CAN_43_CANEXCEL_XL_TRIGGER_TRANSMIT_USED == STD_ON)
        if ((TRUE == Can_pXLHwObject->Can_bTriggerTransmit) &&  (NULL_PTR == PduInfo->sdu))
        {
            if (0x03U == PduInfo->XLParams->SduType)
            {
                /* the first by will be prepered by Driver, the second byte and the following bytes (byte 2 to 65) of the CAN XL LLC data contain the Classical CAN/CAN FD LLC data. */
                CanIf_PduInfo.SduDataPtr = &(((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx].data[1U]);
                /* The maximum length allowed is 64 */
                CanIf_PduInfo.SduLength = 64U;
            }
            else /* For other SDU Types the SDU data is transferred directly to hardware. */
            {
                CanIf_PduInfo.SduDataPtr = ((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx].data;
                CanIf_PduInfo.SduLength = (PduLengthType)Can_pXLHwObject->Can_u16PayloadLength;
            }
            
            if ((Std_ReturnType)E_OK == CanIf_TriggerTransmit(PduInfo->swPduHandle, &CanIf_PduInfo))
            {
                if (0x03U == PduInfo->XLParams->SduType)
                {
                    /* The LLC data byte 1 shall be assembled from:
                    * ESI is always error active (0b - dominiant)
                    * BRS is always disabled (0b - dominiant)
                    * DLC of tunneled CAN 2.0/FD frame
                    */
                    ((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx].data[0U] = Can_Ipw_ComputeDLCValue((uint8)CanIf_PduInfo.SduLength) & 0xFU;
                    /* The total bytes sent is consist of the first byte prepered by driver plus Classical CAN/CAN FD LLC data. */
                    DataInfo.dataLength = (uint16)CanIf_PduInfo.SduLength + 1U;
                }
                else /* For other SDU Types the SDU data is transferred directly to hardware. */
                {
                    DataInfo.dataLength = (uint16)CanIf_PduInfo.SduLength;
                }
                eRetVal = Can_Ipw_Write_WoData(Can_pControllerConfig, MdIdx, (uint32)PduInfo->XLParams->PriorityId, &DataInfo, &((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx]);
            }
            else
            {
                eRetVal = CANEXCEL_STATUS_ERROR;
            }
        }
        else
        {
    #endif /* (CAN_43_CANEXCEL_XL_TRIGGER_TRANSMIT_USED == STD_ON) */
            if (NULL_PTR != PduInfo->sdu)
            {
                if (0x03U == PduInfo->XLParams->SduType)
                {
                    /* the first byte will be prepered by Driver, the second byte and the following bytes (byte 2 to 65) of the CAN XL LLC data contain the Classical CAN/CAN FD LLC data. */
                    /* The LLC data byte 1 shall be assembled from:
                    * ESI is always error active (0b - dominiant)
                    * BRS is always disabled (0b - dominiant)
                    * DLC of tunneled CAN 2.0/FD frame (expected a valid sdu length given(maximum 64 bytes))
                    */
                    ((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx].data[0U] = Can_Ipw_ComputeDLCValue((uint8)PduInfo->length) & 0xFU;
                    Can_Ipw_CopyData(&(((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx].data[1U]), (const uint8 *)(&PduInfo->sdu[0]), PduInfo->length);
                    /* The total bytes sent is consist of the first byte prepered by driver plus Classical CAN/CAN FD LLC data. */
                    DataInfo.dataLength = PduInfo->length + 1U;
                    eRetVal = Can_Ipw_Write_WoData(Can_pControllerConfig, MdIdx, (uint32)PduInfo->XLParams->PriorityId, &DataInfo, &((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx]);
                }
                else
                {
                    eRetVal = Canexcel_Ip_SendXLMsg(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx, &DataInfo, (uint32)PduInfo->XLParams->PriorityId, PduInfo->sdu, &((Canexcel_TxXlMsgType *)Can_pXLHwObject->Can_pHwBufferAddr)[BufferIdx]);
                }
            }
            else
            {
                /* When trigger transmision disabled, but sdu is NULL_PTR, return NOT_OK only(no DET requirement for this case defined)*/
                eRetVal = CANEXCEL_STATUS_ERROR;
            }
    #if (CAN_43_CANEXCEL_XL_TRIGGER_TRANSMIT_USED == STD_ON)
        }
    #endif
    }
    else
    {
        eRetVal = CANEXCEL_STATUS_BUSY;
    }

    return eRetVal;
}

/**
*   @brief      Write Pduinfo to Hw Buffer and request transmission for XL Frames
*/
Std_ReturnType Can_43_CANEXCEL_Ipw_XLWrite(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig,
    const CanXL_PduType * PduInfo)
{
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_ERROR;
    uint8 MdOffset = 0U;
    uint8 MdIdx = 0U;

    if (CAN_43_CANEXCEL_TX_NORMAL == Can_pHwObjectConfig->Can_eReceiveType)
    {
        do
        {
            MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
            eRetVal = Can_43_CANEXCEL_Ipw_WriteXLObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx, PduInfo);
            MdOffset++;
        } while ((MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned) && (CANEXCEL_STATUS_BUSY == eRetVal));
    }
    if ((CANEXCEL_STATUS_SUCCESS != eRetVal) && (CANEXCEL_STATUS_BUSY != eRetVal))
    {
        eRetVal = CANEXCEL_STATUS_ERROR;
    }

    return ((CANEXCEL_STATUS_BUSY == eRetVal) ? ((Std_ReturnType)CAN_BUSY) : ((Std_ReturnType)eRetVal));
}

static Canexcel_Ip_StatusType CanXL_Ipw_InitRxXlObject(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXlObject)
{
    Canexcel_Ip_DataInfoType DataInfo;
    Canexcel_Ip_StatusType status = CANEXCEL_STATUS_ERROR;
    uint8 MdOffset = 0U;
    uint8 MdIdx = 0U;
    uint8 MbIdx = 0U;

    DataInfo.dataLength = Can_pXlObject->Can_u16PayloadLength;
    DataInfo.frame = CANEXCEL_XL_FRAME;
    DataInfo.idType = CANEXCEL_MSG_ID_STD;
    DataInfo.SDT = 0x5u; /* Eth Frame Type */
    DataInfo.SEC = FALSE; /* Not suport in HLD yet */
    for (MdOffset = 0U; MdOffset < Can_pXlObject->Can_u8NumOfDcAssigned; MdOffset++)
    {
        MdIdx = Can_pXlObject->Can_u8HwDcIndex + MdOffset;
        /* Ignore SEC bit filtering temporalily */
        Canexcel_Ip_SetRxIndividualMask(Can_pController->Can_u8ControllerOffset, MdIdx , CANEXCEL_XL_FRAME, CANXL_MSG_DESCRIPTORS_MDFLT1XL_IDSTDa_L(Can_pXlObject->Can_pHwFilterConfig->Can_u32HwFilterMask)|\
                                                                                                                                CANXL_MSG_DESCRIPTORS_MDFLT1XL_IDEMSK_MASK |\
                                                                                                                                CANXL_MSG_DESCRIPTORS_MDFLT1XL_ACCPT_ADDR(Can_pXlObject->Can_pHwFilterConfig->Can_u8AfFilterPos) |\
                                                                                                                                CANXL_MSG_DESCRIPTORS_MDFLT1XL_ACCPT_SDU(Can_pXlObject->Can_pHwFilterConfig->Can_u8SduFilterPos) |\
                                                                                                                                CANXL_MSG_DESCRIPTORS_MDFLT1XL_ACCPT_VCAN(Can_pXlObject->Can_pHwFilterConfig->Can_u8VcanFilterPos));
        /* Config to receive any IDs */
        status = Canexcel_Ip_ConfigRx(Can_pController->Can_u8ControllerOffset, MdIdx, Can_pXlObject->Can_pHwFilterConfig->Can_u32HwFilterCode , &DataInfo);
        if (status == CANEXCEL_STATUS_SUCCESS)
        {
            for(MbIdx = 0u; MbIdx < Can_pXlObject->Can_u8QueueSize; MbIdx++)
            {
                status = Canexcel_Ip_ReceiveXL(Can_pController->Can_u8ControllerOffset, MdIdx, &((const Canexcel_RxXlMsg *)Can_pXlObject->Can_pHwBufferAddr)[(MdOffset * Can_pXlObject->Can_u8QueueSize) + MbIdx], Can_pXlObject->Can_bHwObjectUsesPolling);
                if (status != CANEXCEL_STATUS_SUCCESS)
                {
                    break;
                }
            }
        }
        else
        {
            break;
        }
    }

    return status;
}

/* Configure filters, push all pointers to the MDs */
static Canexcel_Ip_StatusType CanXL_Ipw_InitAllRxXlObjects(const Can_43_CANEXCEL_ControllerConfigType * Can_pController)
{
    Canexcel_Ip_StatusType status = CANEXCEL_STATUS_ERROR;
    uint8 u8HwObjRefIdx = 0U;
    Canexcel_Ip_BankFilter bankFilter;
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXlObject = NULL_PTR;

    for(uint8 bank = 0U; (bank * CANEXCEL_IP_MAX_FILTER_BANK) < Can_pController->HwChannelIpConfig->filterNo; bank++)
    {
        bankFilter.AddrFilterPtr = &Can_pController->HwChannelIpConfig->pCanEXCELIpAddFilterConfig[bank * CANEXCEL_IP_MAX_FILTER_BANK];
        bankFilter.SduFilterPtr = &Can_pController->HwChannelIpConfig->pCanEXCELIpSduFilterConfig[bank * CANEXCEL_IP_MAX_FILTER_BANK];
        bankFilter.VcanFilterPtr = &Can_pController->HwChannelIpConfig->pCanEXCELIpVcanFilterConfig[bank * CANEXCEL_IP_MAX_FILTER_BANK];
        uint8 aux = ((Can_pController->HwChannelIpConfig->filterNo - (bank * CANEXCEL_IP_MAX_FILTER_BANK)) >= CANEXCEL_IP_MAX_FILTER_BANK) ? CANEXCEL_IP_MAX_FILTER_BANK : (Can_pController->HwChannelIpConfig->filterNo - (bank * CANEXCEL_IP_MAX_FILTER_BANK));
        bankFilter.noActAddrFilters = aux;
        bankFilter.noSduFilters = aux;
        bankFilter.noVcanFilters = aux;
        if (0U == bank)
        {
            status = Canexcel_Ip_ConfigAccFltBank0(Can_pController->Can_u8ControllerOffset, &bankFilter);
        }
        else
        {
            status = Canexcel_Ip_ConfigAccFltBank1(Can_pController->Can_u8ControllerOffset, &bankFilter);
        }
    }

    if(status == CANEXCEL_STATUS_SUCCESS)
    {
        for (u8HwObjRefIdx = 0U; u8HwObjRefIdx < Can_pController->Can_u8XLHwObjectRefCount; u8HwObjRefIdx++)
        {
            Can_pXlObject = (const Can_43_CANEXCEL_XL_HwObjectConfigType *)Can_pController->Can_ppXLHwObject[u8HwObjRefIdx];
            if (CAN_43_CANEXCEL_RX_NORMAL == Can_pXlObject->Can_eReceiveType)
            {
                status = CanXL_Ipw_InitRxXlObject(Can_pController, Can_pXlObject);
            }
        }
    }

    return status;
}

static Canexcel_Ip_StatusType Can_Ipw_InitRxFDObject(const Can_43_CANEXCEL_ControllerConfigType * Can_pController, const Can_43_CANEXCEL_HwObjectConfigType * Can_pFDHwObject)
{
    Canexcel_Ip_StatusType status = CANEXCEL_STATUS_SUCCESS;
    uint32 Filter_mask = 0U;
    Canexcel_Ip_DataInfoType DataInfo = { .priority = 0U };

    DataInfo.frame = (Can_pFDHwObject->Can_bReceiveFDFrame) ? (CANEXCEL_FD_FRAME) : (CANEXCEL_CLASIC_FRAME);
    DataInfo.dataLength = Can_pFDHwObject->Can_u8PayloadLength;
    if (Can_pFDHwObject->Can_IdMessage != CAN_43_CANEXCEL_STANDARD)
    {
        DataInfo.idType = CANEXCEL_MSG_ID_EXT;
        Filter_mask = Can_pFDHwObject->Can_pHwFilterConfig->Can_u32HwFilterMask;
    }
    else
    {
        DataInfo.idType = CANEXCEL_MSG_ID_STD;
        Filter_mask = (Can_pFDHwObject->Can_pHwFilterConfig->Can_u32HwFilterMask) << CAN_IPW_ID_STD_SHIFT;
    }

    for (uint8 MdOffset = 0U; MdOffset < Can_pFDHwObject->Can_u8NumOfDcAssigned; MdOffset++)
    {
        uint8 MdIdx = Can_pFDHwObject->Can_u8HwDcIndex + MdOffset;

        /* Enable RTRMask Filter only for CAN Frames for CANFD and CANXL this become RRS and should be accepted both Recesive and Dominant */
        Canexcel_Ip_SetRxIndividualMask(Can_pController->Can_u8ControllerOffset, MdIdx, CANEXCEL_CLASIC_FRAME, (Can_pFDHwObject->Can_bReceiveFDFrame) ? (Filter_mask) : (Filter_mask | CAN_IPW_RTR_MASK) );
        status = Canexcel_Ip_ConfigRx(Can_pController->Can_u8ControllerOffset, MdIdx, Can_pFDHwObject->Can_pHwFilterConfig->Can_u32HwFilterCode ,&DataInfo);
        if (CANEXCEL_STATUS_SUCCESS == status)
        {
            /* push all pointers into queue */
            for (uint8 MbIdx = 0U; MbIdx < Can_pFDHwObject->Can_u8QueueSize; MbIdx++)
            {
                status = Canexcel_Ip_ReceiveFD(Can_pController->Can_u8ControllerOffset, MdIdx, &((const Canexcel_RxFdMsg *)Can_pFDHwObject->Can_pHwBufferAddr)[(MdOffset * Can_pFDHwObject->Can_u8QueueSize) + MbIdx], Can_pFDHwObject->Can_bHwObjectUsesPolling);
                if (status != CANEXCEL_STATUS_SUCCESS)
                {
                    break;
                }
            }
        }
        else
        {
            break;
        }
    }

    return status;
}

static Canexcel_Ip_StatusType Can_Ipw_InitRx(const Can_43_CANEXCEL_ControllerConfigType * Can_pController)
{
    uint8 u8HwObjRefIdx = 0U;
    Canexcel_Ip_StatusType status = CANEXCEL_STATUS_SUCCESS;
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObject;

    /* This function just is called only if controller is in freeze mode */
    for (u8HwObjRefIdx = 0U; u8HwObjRefIdx < Can_pController->Can_u8HwObjectRefCount; u8HwObjRefIdx++)
    {
        Can_pHwObject = (const Can_43_CANEXCEL_HwObjectConfigType *)Can_pController->Can_ppHwObject[u8HwObjRefIdx];

        if (CAN_43_CANEXCEL_RX_NORMAL == Can_pHwObject->Can_eReceiveType)
        {
            status = Can_Ipw_InitRxFDObject(Can_pController, Can_pHwObject);
            
            if (status != CANEXCEL_STATUS_SUCCESS)
            {
                break;
            }
        }
        if (CAN_43_CANEXCEL_RX_FIFO == Can_pHwObject->Can_eReceiveType)
        {
            /* not supported yet, to be implemented*/
        }
    }
    if (status == CANEXCEL_STATUS_SUCCESS)
    {
        if (Can_pController->Can_u8XLHwObjectRefCount != 0U)
        {
            status = CanXL_Ipw_InitAllRxXlObjects(Can_pController);
        }
    }

    return status;
}


#if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
    /**
    *   @brief      Cancel of a pending CAN transmission
    */
    void Can_43_CANEXCEL_Ipw_AbortMb
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
)
    {
        (void)Can_43_CANEXCEL_Ipw_ResetFdObject(Can_pControllerConfig, Can_pHwObjectConfig);
    }

    /**
    *   @brief      Cancel of a pending CAN transmission for CANXL HTH
    */
    void CanXL_43_CANEXCEL_Ipw_AbortMb
    (
       const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
       const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig
)
    {
       (void)Can_43_CANEXCEL_Ipw_ResetXlObject(Can_pControllerConfig, CanXL_pHwObjectConfig);
    }
#endif

#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    /**
    *   @brief      Switch to another clock by changing controller's prescaler
    */
    void Can_43_CANEXCEL_Ipw_SetClockMode
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        uint16 Can_u16BaudrateID,
        Can_43_CANEXCEL_ClockModeType Can_eClkMode
    )
    {
        Canexcel_Ip_TimeSegmentType CantimeSeg;

        if (Can_Ipw_eClockMode[Can_pControllerConfig->Can_u8ControllerID] != Can_eClkMode)
        {
            Can_Ipw_eClockMode[Can_pControllerConfig->Can_u8ControllerID] = Can_eClkMode;

            if (CAN_43_CANEXCEL_CLOCKMODE_NORMAL == Can_Ipw_eClockMode[Can_pControllerConfig->Can_u8ControllerID])
            {
                CantimeSeg.preDivider = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_u16Prescaler;
            }
            else
            {
                CantimeSeg.preDivider = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_u16PrescalerAlternate;
            }

            CantimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_NominalBitRate.Can_u8PropSeg;
            CantimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_NominalBitRate.Can_u8PhaseSeg1;
            CantimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_NominalBitRate.Can_u8PhaseSeg2;
            CantimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_NominalBitRate.Can_u8ResyncJumpWidth;
            /* Freeze mode was enterred, so this function always returns success */
            (void)Canexcel_Ip_SetBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CantimeSeg);

            if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_bFDFrame)
            {
                CantimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_DataBitRate.Can_u8PropSeg;
                CantimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_DataBitRate.Can_u8PhaseSeg1;
                CantimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_DataBitRate.Can_u8PhaseSeg2;
                CantimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_DataBitRate.Can_u8ResyncJumpWidth;
                /* Freeze mode was enterred and and FD bit enabled from Can_Init, so this function always returns success */
                (void)Canexcel_Ip_SetFDBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CantimeSeg, Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_bBitRateSwitch);
            }

            if (TRUE == Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_bXLFrame)
            {
                CantimeSeg.propSeg    = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_XLBitRate.Can_u8PropSeg;
                CantimeSeg.phaseSeg1  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_XLBitRate.Can_u8PhaseSeg1;
                CantimeSeg.phaseSeg2  = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_XLBitRate.Can_u8PhaseSeg2;
                CantimeSeg.rJumpwidth = Can_pControllerConfig->Can_pBaudrateConfig[Can_u16BaudrateID].Can_XLBitRate.Can_u8ResyncJumpWidth;
                /* Freeze mode was enterred and and XL bit enabled from Can_Init, so this function always returns success */
                (void)Canexcel_Ip_SetXLBaudRate(Can_pControllerConfig->Can_u8ControllerOffset, &CantimeSeg);
            }
        }
    }
#endif

#if (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON)
    /**
    *   @brief     Polling Tx Confirmation
    */
    void Can_43_CANEXCEL_Ipw_MainFunction_Write
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
    )
    {
        uint8 MdOffset = 0U;

        for (MdOffset = 0U; MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
        {
            uint8 MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
            Canexcel_Ip_MainFunctionWrite(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
            Can_Ipw_ProcessTxFDObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx);
        }
    }
    /**
    *   @brief     Polling Tx Confirmation for CanXL Objects
    */
    void CanXL_43_CANEXCEL_Ipw_MainFunction_Write
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig
    )
    {
        uint8 MdOffset = 0U;
        uint8 MdIdx = 0U;

        for (MdOffset = 0U; MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
        {
            MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
            
            Canexcel_Ip_MainFunctionWrite(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
            Can_Ipw_ProcessTxXLObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx);
        }
    }
#endif /* (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON) */

#if (CAN_43_CANEXCEL_RX_POLLING_SUPPORT == STD_ON)
    /**
    *   @brief     Polling Rx Indication
    */
    void Can_43_CANEXCEL_Ipw_MainFunction_Read
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
)
    {
        uint8 MdOffset = 0U;
        uint8 MdIdx = 0U;

        if (FALSE == Canexcel_Ip_GetStopMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            if (CAN_43_CANEXCEL_RX_NORMAL == Can_pHwObjectConfig->Can_eReceiveType)
            {
                for (MdOffset = 0U; MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
                {
                    MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
                    Canexcel_Ip_MainFunctionRead(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
                    Can_Ipw_ProcessRxFDObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx);
                }
            }
            else if (CAN_43_CANEXCEL_RX_FIFO == Can_pHwObjectConfig->Can_eReceiveType)
            {
            /*  Can_Ipw_ProcessLegacyFifoPolling(&CanIf_Mailbox, \
                                                &CanIf_PduInfo, \
                                                &ReceivedDataBuffer, \
                                                Can_pControllerConfig, \
                                                Can_pHwObjectConfig \
                                       ); */
            }
            else
            {
                /* prevent misra */
            }
        }
    }

    /**
    *   @brief     Polling Rx Indication for XL Objects
    */
    void CanXL_43_CANEXCEL_Ipw_MainFunction_Read
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig
    )
    {
        uint8 MdOffset = 0U;
        uint8 MdIdx = 0U;

        if (FALSE == Canexcel_Ip_GetStopMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            for (MdOffset = 0U; MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned; MdOffset++)
            {
                MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
                Canexcel_Ip_MainFunctionRead(Can_pControllerConfig->Can_u8ControllerOffset, MdIdx);
                Can_Ipw_ProcessRxXLObject(Can_pControllerConfig, Can_pHwObjectConfig, MdIdx);
            }
        }
    }
#endif /* (CAN_43_CANEXCEL_RX_POLLING_SUPPORT == STD_ON) */

#if (CAN_43_CANEXCEL_BUSOFF_POLLING_SUPPORT == STD_ON)
    /**
    *   @brief     Polling Bus Off
    */
    void Can_43_CANEXCEL_Ipw_MainFunction_BusOff(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
    {
        if( CANEXCEL_STATUS_SUCCESS == Canexcel_Ip_MainFunctionBusOff(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            Can_43_CANEXCEL_Ipw_ReportErrorState(Can_pControllerConfig, CAN_ERRORSTATE_BUSOFF);
        }
    }
#endif

/**
*   @brief     Polling Controller Mode Transitions
*/
void Can_43_CANEXCEL_Ipw_MainFunction_Mode
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    Can_ControllerStateType * Can_pControllerState
)
{
    /* @violates @ref Can_43_CANEXCEL_Ipw_c_REF_3 MISRA 2012 Advisory Rule 12.3 */
    if (CAN_CS_STARTED == *Can_pControllerState)
    {
        if (FALSE ==Canexcel_Ip_GetStartMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            *Can_pControllerState = CAN_CS_STOPPED;
            CanIf_ControllerModeIndication(Can_pControllerConfig->Can_u8AbstControllerID, CAN_CS_STOPPED);
        }
    }
    else if (CAN_CS_STOPPED == *Can_pControllerState)
    {
        if (TRUE == Canexcel_Ip_GetStartMode(Can_pControllerConfig->Can_u8ControllerOffset))
        {
            *Can_pControllerState = CAN_CS_STARTED;
            CanIf_ControllerModeIndication(Can_pControllerConfig->Can_u8AbstControllerID, CAN_CS_STARTED);
        }
    }
    else
    {
        /* nothing to do */
    }
}

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)

    /**
    *   @brief     Process Hw Object
    */
    void Can_43_CANEXCEL_Ipw_ProcessHwObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx,
        Can_43_CANEXCEL_MbType mbType
)
    {
        switch (mbType)
        {
            case CAN_43_CANEXCEL_TX_NORMAL:
            {
                Can_43_CANEXCEL_Ipw_ProcessTxMesgBuffer(Can_pControllerConfig, Can_pConfig, u8MbIdx);
                break;
            }
            case CAN_43_CANEXCEL_RX_NORMAL:
            {
                Can_43_CANEXCEL_Ipw_ProcessRxMesgBuffer(Can_pControllerConfig, Can_pConfig, u8MbIdx);
                break;
            }
            default:
            {
                /* prevent misra */
                break;
            }
        }
    }
#endif /* (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON) */

#if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
/* Returns a time value out of the HW registers according to the capability of the Hardware. */
void Can_43_CANEXCEL_Ipw_GetCurrentTime(Can_TimeStampType* timeStampPtr)
{
#ifdef CAN_43_CANEXCEL_TS_STM_USED
    timeStampPtr->nanoseconds = (uint32)(((uint64)(Can_Ipw_GetTimeElapsed(Stm_Ip_GetCounterValue(CAN_43_CANEXCEL_TS_STM_INSTANCE), Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL))) * (uint64)CAN_43_CANEXCEL_TS_ACCURACY) / (uint64)1000UL);
    timeStampPtr->seconds = Can_Ipw_u32Seconds;
#endif
}

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/* Set global second part */
void Can_43_CANEXCEL_Ipw_SetCurrentTime(const Can_TimeStampType* timeStampPtr)
{
    Can_Ipw_u32Seconds = timeStampPtr->seconds;
}
#endif /* (CAN_TS_EXTERNAL_TIMER_USED == STD_ON) */

void Can_43_CANEXCEL_Ipw_EnableEgressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
)
{
    (void)Can_pControllerConfig;
    (void)Can_pHwObjectConfig;
}
Std_ReturnType Can_43_CANEXCEL_Ipw_GetEgressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    const PduIdType TxPduId,
    Can_TimeStampType * const timeStampPtr
)
{
    Std_ReturnType ReturnValue = (Std_ReturnType)E_NOT_OK;
    const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
    uint8 MdOffset = 0U;
    uint8 u8MdIdx = 0U;
    uint16 BufferIdx = 0U;
    const Canexcel_TxFdMsgType * TxMsgPtr = NULL_PTR;

    do
    {
        u8MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;
        CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx];

        if ((TxPduId == Can_Ipw_au16TxPduId[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx][CurrentQueueStatus->CurrentBufferIndex])
        && (TRUE == Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx]))
        {
            /* Release the lock for the Mb to avoid read again on this MB */
            Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][u8MdIdx] = FALSE;
            BufferIdx = ((uint16)MdOffset * Can_pHwObjectConfig->Can_u8QueueSize) + (uint16)CurrentQueueStatus->CurrentBufferIndex;
            TxMsgPtr = (const Canexcel_TxFdMsgType *)&Can_pHwObjectConfig->Can_pHwBufferAddr[BufferIdx];
            Can_Ipw_GetTimestamp(timeStampPtr, TxMsgPtr->Header.timeStampL);
            ReturnValue = (Std_ReturnType)E_OK;
            break;
        }
        MdOffset++;
    } while (MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned);

    #if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if ((Std_ReturnType)E_NOT_OK == ReturnValue)
    {
        (void)Det_ReportError((uint16)CAN_43_CANEXCEL_IPW_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CAN_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP, CAN_43_CANEXCEL_E_PARAM_LPDU);
    }
    #endif /* (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */

    return ReturnValue;
}

void Can_43_CANEXCEL_Ipw_GetIngressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    Can_TimeStampType* const timeStampPtr
)
{
    const Canexcel_RxFdMsg * RxMsgPtr = NULL_PTR;
    uint8 MdOffset = 0U;
    uint8 MdIdx = 0U;
    const Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;

    do
    {
        MdIdx = Can_pHwObjectConfig->Can_u8HwDcIndex + MdOffset;

        CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pControllerConfig->Can_u8ControllerID][MdIdx];

        if (TRUE == Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][MdIdx])
        {
            Can_Ipw_abIsTimestampReadyToRead[Can_pControllerConfig->Can_u8ControllerID][MdIdx] = FALSE;
            uint16 BufferIdx = ((uint16)MdOffset * Can_pHwObjectConfig->Can_u8QueueSize) + (uint16)CurrentQueueStatus->CurrentBufferIndex;
            RxMsgPtr = &((const Canexcel_RxFdMsg *)Can_pHwObjectConfig->Can_pHwBufferAddr)[BufferIdx];

            uint32 TimestampVal = 0U;
            uint16 Length = Can_Ipw_ComputePayloadSize((uint8)((RxMsgPtr->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT));
            uint16 TimestampWordOff = Length / 4U;
            if ((Length % 4U) != 0U)
            {
                /* The timestamp offset is alway next word after payload.
                * For example, if data length is 9 then 3 first words allocated for payload => timestamp offset = 4th words */
                TimestampWordOff++;
            }
            /* The size of payload is 64 bytes(16 words) */
            if (TimestampWordOff < 16U)
            {
                /* Timestamp value was copied inside payload area */
                TimestampVal = ((const uint32 *)RxMsgPtr->data)[TimestampWordOff];
            }
            else
            {
                /* Timestamp value was copied outside payload area */
                TimestampVal = RxMsgPtr->timeStampL;
            }

            Can_Ipw_GetTimestamp(timeStampPtr, TimestampVal);
            break;
        }
        MdOffset++;
    } while (MdOffset < Can_pHwObjectConfig->Can_u8NumOfDcAssigned);
}
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */
#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
void CanXL_43_CANEXCEL_Ipw_GetEgressTimeStamp(const Can_43_CANEXCEL_ControllerConfigType * Can_pController,
                                                      Eth_BufIdxType BufIdx,
                                                      Eth_TimeStampQualType *TimeQualPtr, Eth_TimeStampType * TimeStampPtr)
{
#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
    *TimeQualPtr = ETH_INVALID;
    uint8 controller = (uint8)((BufIdx&CTRL_MASK)>>CTRL_SHIFT);
    uint8 fifoIdx = (uint8)((BufIdx&FIFOIDX_MASK)>>FIFOIDX_SHIFT);
    uint16 Idx = (uint16)(BufIdx&0xFFFFU);
    (void)Can_pController;
    if (FALSE == CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxLocked)
    {
        /* Get message buff location */
        const Canexcel_TxXlMsgType * TxMsgPtr = CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].pBufferAddress;
        /* In case of Loopback and active timestamp the timestamp is 0, if loopback active and no timestamp is set to 1
         in other cases it means the transmission didn't occured */
        if (TxMsgPtr->Header.timeStampL != 0U)
        {
            Can_Ipw_GetTimestampEth(TimeStampPtr, TxMsgPtr->Header.timeStampL);
            *TimeQualPtr = ETH_VALID;
        }
    }
#else
    (void)Can_pController;
    (void)BufIdx;
    (void)TimeQualPtr;
    (void)TimeStampPtr;
#endif
}
/* Returns a time value out of the HW registers according to the capability of the Hardware. */
void CanXL_43_CANEXCEL_Ipw_GetCurrentTime(Eth_TimeStampQualType *TimeQualPtr, Eth_TimeStampType * TimeStampPtr)
{
    *TimeQualPtr = ETH_VALID;
#ifdef CAN_43_CANEXCEL_TS_STM_USED
    TimeStampPtr->nanoseconds = (uint32)(((uint64)(Can_Ipw_GetTimeElapsed(Stm_Ip_GetCounterValue(CAN_43_CANEXCEL_TS_STM_INSTANCE), Stm_Ip_GetCompareValue(CAN_43_CANEXCEL_TS_STM_INSTANCE, CAN_43_CANEXCEL_TS_STM_CHANNEL))) * (uint64)CAN_43_CANEXCEL_TS_ACCURACY) / (uint64)1000UL);
    TimeStampPtr->seconds = Can_Ipw_u32Seconds;
    TimeStampPtr->secondsHi = Can_Ipw_u16SecondsHi;
    if ((TimeStampPtr->nanoseconds) > 999999999U)
    {
        /* Treat the timestamp value as invalid if the timestamp accuracy configured to a invalid ratio(CAN_43_CANEXCEL_TS_ACCURACY) */
        *TimeQualPtr = ETH_INVALID;
    }
#endif
}

void CanXL_43_CANEXCEL_Ipw_GetIngressTimeStamp(const Can_43_CANEXCEL_ControllerConfigType * Can_pController,
                                                      const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig,
                                                      const Eth_DataType* DataPtr,
                                                      Eth_TimeStampQualType * TimeQualPtr,
                                                      Eth_TimeStampType * TimeStampPtr)
{
    const Canexcel_RxXlMsg * RxMsgPtr = NULL_PTR;
    const Can_43_CANEXCEL_XL_HwObjectConfigType * XLObject = NULL_PTR;
    *TimeQualPtr = ETH_INVALID;
    uint8 MbIdx = 0U;
    uint8 MdIdx = 0U;
    uint8 MdOffset = 0U;

    for (uint8 FifoIdx = 0; (FifoIdx < Can_pController->Can_pXLController->CanXLEthIngressFifoRefCount); FifoIdx++)
    {
        if (ETH_INVALID != *TimeQualPtr)
        {
            break;
        }
        XLObject = &Can_pXLHwObjectConfig[Can_pController->Can_pXLController->CanXLEthIngressFifo[FifoIdx].CanXLEthIngressFifoQueueHoH];
        MdOffset = 0U;
        do
        {
            MdIdx = XLObject->Can_u8HwDcIndex + MdOffset;
            /* Get the last MB of Descriptor which has been received the last Msg */
            MbIdx = CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pController->Can_u8ControllerID][MdIdx].CurrentBufferIndex;

            RxMsgPtr = &((const Canexcel_RxXlMsg *)XLObject->Can_pHwBufferAddr)[(MdOffset * XLObject->Can_u8QueueSize) + MbIdx];

            if ((const Eth_DataType*)&RxMsgPtr->data[CANXL_43_CANEXCEL_ETH_FRAME_PAYLOAD_OFFSET] == DataPtr)
            {
                uint32 TimestampVal = 0U;
                uint16 Length = (uint16)(((RxMsgPtr->Header.Control & CAN_IPW_DLC_MASK) >> CAN_IPW_DLC_SHIFT) + 1U);
                uint16 TimestampWordOff = Length / 4U;
                if ((Length % 4U) != 0U)
                {
                    /* The timestamp offset is alway next word after payload.
                    * For example, if data length is 9 then 3 first words allocated for payload => timestamp offset = 4th words */
                    TimestampWordOff++;
                }
                /* The size of payload is 2048 bytes(512 words) */
                if (TimestampWordOff < 512U)
                {
                    /* Timestamp value was copied inside payload area */
                    TimestampVal = ((const uint32 *)RxMsgPtr->data)[TimestampWordOff];
                }
                else
                {
                    /* Timestamp value was copied outside payload area */
                    TimestampVal = RxMsgPtr->timeStampL;
                }
                Can_Ipw_GetTimestampEth(TimeStampPtr, TimestampVal);
                *TimeQualPtr = ETH_VALID;
                break;
            }
            MdOffset++;
        }
        while (MdOffset < XLObject->Can_u8NumOfDcAssigned);
    }
}

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/* Set global second part */
void CanXL_43_CANEXCEL_Ipw_SetCurrentTime(const Eth_TimeStampType* timeStampPtr)
{
    Can_Ipw_u32Seconds = timeStampPtr->seconds;
    Can_Ipw_u16SecondsHi = timeStampPtr->secondsHi;
}
#endif /* (CAN_TS_EXTERNAL_TIMER_USED == STD_ON) */
#endif /* (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */
#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)

Std_ReturnType Can_43_CANEXCEL_Ipw_ProvideTxBuff(const Can_43_CANEXCEL_ControllerConfigType * pCanController, const Can_43_CANEXCEL_XL_HwObjectConfigType * pXLHwObject, uint32 * bufMsgPtr,uint8 ** bufDataPtr, uint8 fifoIdx)
{
    uint16 i;
    Std_ReturnType status = E_OK;
    Canexcel_TxXlMsgType * pXLTxMsg;

    pXLTxMsg = (Canexcel_TxXlMsgType *)pXLHwObject->Can_pHwBufferAddr;
    /* Find a free buffer to transmit */
    for (i = 0; i < pXLHwObject->Can_u16HwHobjectCount; i++)
    {
        if(CanXL_43_CANEXCEL_TxBuffLock[pCanController->Can_u8ControllerID][fifoIdx][i].bTxLocked == FALSE)
        {
            * bufMsgPtr = BUFFIDXMAPING(pCanController->Can_u8ControllerID, fifoIdx, i);
            CanXL_43_CANEXCEL_TxBuffLock[pCanController->Can_u8ControllerID][fifoIdx][i].bTxLocked = TRUE;
            CanXL_43_CANEXCEL_TxBuffLock[pCanController->Can_u8ControllerID][fifoIdx][i].MdPosIdx = pXLHwObject->Can_u8HwDcIndex + (uint8)(i / pXLHwObject->Can_u8QueueSize);
            CanXL_43_CANEXCEL_TxBuffLock[pCanController->Can_u8ControllerID][fifoIdx][i].pBufferAddress = (Canexcel_TxXlMsgType *)&pXLTxMsg[i];
            * bufDataPtr = (uint8 *)&pXLTxMsg[i].data[CANXL_43_CANEXCEL_ETH_HEADER_LENGTH];
            status = E_OK;
            break;
        }
    }
    if (i == pXLHwObject->Can_u16HwHobjectCount)
    {
        status = CAN_BUSY;
    }

    return status;
}

/* Configure header fields for a mapped tunneled Ethernet frame. */
void Can_43_CANEXCEL_Ipw_ConfigTxBuff(uint8 Controller, uint8 MsgDesc, uint32 EthBuffIdx, uint16 priority, uint16 dataLength)
{
    Canexcel_Ip_DataInfoType MsgInfo = { .priority = 0U } ;
    MsgInfo.idType = CANEXCEL_MSG_ID_STD;
    MsgInfo.frame = CANEXCEL_XL_FRAME;
    MsgInfo.retransmission = TX_RETR_VALUE;
    MsgInfo.SDT = 0x5;
    MsgInfo.VCID = 0;
    MsgInfo.dataLength = dataLength;
    uint8 controllerIdx = (uint8)((EthBuffIdx&CTRL_MASK)>>CTRL_SHIFT);
    uint8 fifoIdx = (uint8)((EthBuffIdx&FIFOIDX_MASK)>>FIFOIDX_SHIFT);
    uint16 Idx = (uint8)(EthBuffIdx&0xFFFFU);
    Canexcel_Ip_ConfigXlTx(Controller, MsgDesc, priority, &MsgInfo, CanXL_43_CANEXCEL_TxBuffLock[controllerIdx][fifoIdx][Idx].pBufferAddress);
}

/* Check if a given buffer was locked or not(by calling of CanXL_ProvideTxBuffer) */
boolean Can_43_CANEXCEL_Ipw_CheckTxBuffLock(uint32 EthBuffIdx)
{
    uint8 controller = (uint8)((EthBuffIdx&CTRL_MASK)>>CTRL_SHIFT);
    uint8 fifoIdx = (uint8)((EthBuffIdx&FIFOIDX_MASK)>>FIFOIDX_SHIFT);
    uint16 Idx = (uint8)(EthBuffIdx&0xFFFFU);
    return CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxLocked;
}

void CanXL_43_CANEXCEL_Ipw_SetPhysAddrs(uint32 BufIdx, uint16 EtherType, const uint8* TxPhysAddrPtr, const uint8* RxPhysAddrPtr, uint16 length)
{
    uint8 controller = (uint8)((BufIdx&CTRL_MASK)>>CTRL_SHIFT);
    uint8 fifoIdx = (uint8)((BufIdx&FIFOIDX_MASK)>>FIFOIDX_SHIFT);
    uint16 Idx = (uint8)(BufIdx&0xFFFFU);
    uint8 i;
    Canexcel_TxXlMsgType * msgBuff = CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].pBufferAddress;
    /* Acodding to CIA-611 IEEE 802.3 (MAC frame) tunneling, Destination MAC address in IEEE 802.3 mapping into AF */
    msgBuff->AF = ((uint32)TxPhysAddrPtr[0]<<24U) | ((uint32)TxPhysAddrPtr[3]<<16U) | ((uint32)TxPhysAddrPtr[4]<<8U) | (uint32)TxPhysAddrPtr[5];
    for (i = 0U; i<CANXL_43_CANEXCEL_MAC_LENGTH; i++)
    {
        msgBuff->data[i] = TxPhysAddrPtr[i];
    }
    /* Should continue from above index and add Source Mac */
    for (; i<(2U*CANXL_43_CANEXCEL_MAC_LENGTH); i++)
    {
        msgBuff->data[i] = RxPhysAddrPtr[i-CANXL_43_CANEXCEL_MAC_LENGTH];
    }
    *(uint16 *)&msgBuff->data[2U*CANXL_43_CANEXCEL_MAC_LENGTH] = Local_Macro_Htons(EtherType);
    /* Clear DLC and VCID fields */
    msgBuff->Header.word4 &= 0xFFF80000U;
    if ((0x8100U == EtherType) || (0x88A8U == EtherType))
    {
        /* Need to implement 802.1Q VLAN Tagging to VCAN ID */
        msgBuff->Header.word4 |= ((uint32)(0xFFU & (uint32)msgBuff->data[VID_VCID_POSITION]));
    }
    /* Set DLC based on the frame length and Header Size (2xMAC+EtherType) */
    msgBuff->Header.word4 |= ((uint32)(CAN_IPW_DLC_MASK&(((uint32)length + (2U*(uint32)CANXL_43_CANEXCEL_MAC_LENGTH) + 2U - 1U)<<CAN_IPW_DLC_SHIFT)));

}

/* Start transmision of a mapped tunneled Ethernet frame. */
Std_ReturnType CanXL_43_CANEXCEL_Ipw_TransmitBuff(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
                                                          const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig,
                                                          uint32 BufIdx, boolean TxConfirmation)
{
    const Can_43_CANEXCEL_XL_HwObjectConfigType * pXLHwObject = NULL_PTR;
    Canexcel_Ip_StatusType eRetVal = CANEXCEL_STATUS_ERROR;
    uint8 controller = (uint8)((BufIdx&CTRL_MASK)>>CTRL_SHIFT);
    uint8 fifoIdx = (uint8)((BufIdx&FIFOIDX_MASK)>>FIFOIDX_SHIFT);
    uint16 Idx = (uint16)(BufIdx&0xFFFFU);
    uint8 QueueHoH = (uint8)((fifoIdx == 0U) ? Can_pControllerConfig->Can_pXLController->CanXLEthDefaultQueueHoH : Can_pControllerConfig->Can_pXLController->CanXLEthEgressFifo[fifoIdx-1u].CanXLEthEgressFifoQueueHoH);

    pXLHwObject = &CanXL_pHwObjectConfig[QueueHoH];
    CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxConfirmation = TxConfirmation;
    Canexcel_TxXlMsgType * msgBuff = CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].pBufferAddress;
    if (FALSE == CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxPending)
    {
        CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxPending = TRUE;
        Canexcel_Ip_SetMsgBuffInterrupt(Can_pControllerConfig->Can_u8ControllerOffset, CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].MdPosIdx, !pXLHwObject->Can_bHwObjectUsesPolling);
        eRetVal = Canexcel_Ip_TxDescriptor(Can_pControllerConfig->Can_u8ControllerOffset, CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].MdPosIdx, (uint32)&msgBuff->Header.timeStampL);
        if (CANEXCEL_STATUS_SUCCESS != eRetVal)
        {
            CanXL_43_CANEXCEL_TxBuffLock[controller][fifoIdx][Idx].bTxPending = FALSE;
            if (TRUE == TxConfirmation)
            {
                EthIf_TxConfirmation(Can_pControllerConfig->Can_pXLController->Can_u8AbstEthIfControllerID, BufIdx, E_NOT_OK);
            }
        }
    }
    return ((CANEXCEL_STATUS_BUSY == eRetVal) ? ((Std_ReturnType)CAN_BUSY) : ((Std_ReturnType)eRetVal));
}

#endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */

Eth_RxStatusType CanXL_43_CANEXCEL_Ipw_ReceiveFrame (\
                                           const Can_43_CANEXCEL_ControllerConfigType * Can_pController,
                                           const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig,
                                           const uint8 FifoIdx)
{
    Eth_RxStatusType RxStatus = ETH_NOT_RECEIVED;
    const Can_43_CANEXCEL_CanXLEthIngressFifoType * IngressFifo = &Can_pController->Can_pXLController->CanXLEthIngressFifo[FifoIdx];
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXlObject = &Can_pXLHwObjectConfig[IngressFifo->CanXLEthIngressFifoQueueHoH];
    Can_43_CANEXCEL_Ipw_QueueStatusType * CurrentQueueStatus = NULL_PTR;
    uint8 MdIdx = 0U;
    uint8 MdOffset = 0U;
    uint16 NextSysPointer = 0U;
    /* This function just read out one msg for each time it called. and check if any msg available more */
    boolean IsAnyMsg = FALSE;

    do
    {
        MdIdx = Can_pXlObject->Can_u8HwDcIndex + MdOffset;
        CurrentQueueStatus =  &CanXL_43_CANEXCEL_Ipw_QueueStatus[Can_pController->Can_u8ControllerID][MdIdx];
        /* Get number of pointers and clear the IFlag */
        Canexcel_Ip_MainFunctionRead(Can_pController->Can_u8ControllerOffset, MdIdx);
        if (FALSE == IsAnyMsg)
        {
            RxStatus = CanXL_43_CANEXCEL_Ipw_GetQueueStatus(Can_pController, MdIdx, Can_pXlObject->Can_u8QueueSize);
            if (ETH_NOT_RECEIVED != RxStatus)
            {
                IsAnyMsg = TRUE;

                Can_Ipw_ParseDataXL(Can_pController, Can_pXlObject, ((uint16)MdOffset * Can_pXlObject->Can_u8QueueSize) + (uint16)CurrentQueueStatus->CurrentBufferIndex);

                NextSysPointer = (uint16)CurrentQueueStatus->LastSysIndx;
                
                if (NextSysPointer >= ((uint16)Can_pXlObject->Can_u8QueueSize))
                {
                    NextSysPointer = 0U;
                }
                NextSysPointer = NextSysPointer + ((uint16)MdOffset * Can_pXlObject->Can_u8QueueSize);
                /* TODO: need to improve in next release for checking return value */
                (void)Canexcel_Ip_ReceiveXL(Can_pController->Can_u8ControllerOffset, MdIdx, &((const Canexcel_RxXlMsg *)Can_pXlObject->Can_pHwBufferAddr)[NextSysPointer], Can_pXlObject->Can_bHwObjectUsesPolling);
            }
        }
        else /* at least one MSG processed, so driver just need to check if more than one MSG available and return */
        {
            CurrentQueueStatus->NumOfBuffersRemaining += Can_Ipw_apxStatus[Can_pController->Can_u8ControllerID]->msgDesc[MdIdx].noPointers;
            Can_Ipw_apxStatus[Can_pController->Can_u8ControllerID]->msgDesc[MdIdx].noPointers = 0U;

            if (CurrentQueueStatus->NumOfBuffersRemaining > 0U)
            {
                RxStatus = ETH_RECEIVED_MORE_DATA_AVAILABLE;
            }
        }
        MdOffset++;

    } while ((ETH_RECEIVED_MORE_DATA_AVAILABLE != RxStatus) && (MdOffset < Can_pXlObject->Can_u8NumOfDcAssigned));

    /* MISRA Rule 10.5: The operation is allowed, as the source and destination enums are synchronized. */
    return RxStatus;
}

Std_ReturnType CanXL_43_CANEXCEL_Ipw_UpdatePhysAddrFilter (\
                                    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, \
                                    const uint8 *PhysAddr, \
                                    Eth_FilterActionType Action \
                           )
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;

    if (CanXL_Ipw_Local_IsBroadcastFrame(PhysAddr))
    {
        /* PhysAddr is FF:FF:FF:FF:FF:FF requiring to accept all multicast frames */
        if (ETH_ADD_TO_FILTER == Action)
        {
            CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus = CAN_43_CANEXCEL_IPW_SWFILTER_OPEN_COMPLETELY;
        }
        else if (CAN_43_CANEXCEL_IPW_SWFILTER_OPEN_COMPLETELY == CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus)
        {
            /* Don't allow pass all multicast addresses. Recover the filtering only if ETH_ADD_TO_FILTER called before. */
            CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus = CAN_43_CANEXCEL_IPW_SWFILTER_NORMAL;
        }
        else
        {
            /* nothing to do due to the fact that ETH_ADD_TO_FILTER wasn't calling before */
        }
        ReturnStatus = (Std_ReturnType)E_OK;
    }
    else if (CanXL_Ipw_Local_IsCloseFilterPattern(PhysAddr))
    {
        /* PhysAddr is 00:00:00:00:00:00 requiring to discard all multicast frames */
        if (ETH_ADD_TO_FILTER == Action)
        {
            CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus = CAN_43_CANEXCEL_IPW_SWFILTER_CLOSE_COMPLETELY;
        }
        else if (CAN_43_CANEXCEL_IPW_SWFILTER_CLOSE_COMPLETELY == CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus) /* Allow the multicast filtering by hash table. */
        {
            CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].SwFilterStatus = CAN_43_CANEXCEL_IPW_SWFILTER_NORMAL;
        }
        else
        {
            /* nothing to do due to the fact that ETH_ADD_TO_FILTER wasn't calling before */
        }
        ReturnStatus = (Std_ReturnType)E_OK;
    }
    else
    {
        if (CanXL_Local_IsMulticastAddress(PhysAddr))
        {
            uint32 CRC = CanXL_Ipw_ComputeCRC32(PhysAddr, 6U);
            uint8 HashTableIndex = (uint8)((CRC &CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_MASK) >> CANXL_43_CANEXCEL_ETH_CRC32_BITS_6MSB_SHIFT);
            /* Adds a destination address to the sw address filter. */
            if (ETH_ADD_TO_FILTER == Action)
            {
                CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].HashTable |= ((uint64)1UL << HashTableIndex);
            }
            else  /* Removes a destination address from the sw address filter. */
            {
                CanXL_43_CANEXCEL_Ipw_SwFilter[Can_pControllerConfig->Can_u8ControllerID].HashTable &= ~((uint64)1UL << HashTableIndex);
            }
            ReturnStatus = (Std_ReturnType)E_OK;
        }
    }
    return ReturnStatus;
}

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
