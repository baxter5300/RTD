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

#ifndef CDD_MCL_CFG_DEFINES_H
#define CDD_MCL_CFG_DEFINES_H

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
#include "Dma_Ip_Cfg_Defines.h"
#include "Cache_Ip_Cfg_Defines.h"
#include "Trgmux_Ip_Cfg_Defines.h"
#include "Emios_Mcl_Ip_Cfg.h"
#include "Etimer_Mcl_Ip_Cfg.h"
#include "Lcu_Ip_Cfg_Defines.h"
#include "Llc_Ip_Cfg_Defines.h"
#include "Spfu_Ip_Cfg_Defines.h"
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_MCL_CFG_DEFINES_VENDOR_ID                       43
#define CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION                2
#define CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION                0
#define CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Dma_Ip_Cfg_Defines.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != DMA_IP_CFG_DEFINES_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Dma_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Dma_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != DMA_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != DMA_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != DMA_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Dma_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Dma_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != DMA_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != DMA_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != DMA_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Dma_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Cache_Ip_Cfg_Defines.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != CACHE_IP_CFG_DEFINES_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Cache_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Cache_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != CACHE_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != CACHE_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != CACHE_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Cache_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Cache_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != CACHE_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != CACHE_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != CACHE_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Cache_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Trgmux_Ip_Cfg_Defines.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != TRGMUX_IP_CFG_DEFINES_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Trgmux_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Trgmux_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != TRGMUX_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != TRGMUX_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != TRGMUX_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Trgmux_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Trgmux_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != TRGMUX_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != TRGMUX_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != TRGMUX_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Trgmux_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Emios_Mcl_Ip_Cfg.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != EMIOS_MCL_IP_CFG_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Emios_Mcl_Ip_Cfg.h have different vendor ids"
#endif

/* Check if header file and Emios_Mcl_Ip_Cfg.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != EMIOS_MCL_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != EMIOS_MCL_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != EMIOS_MCL_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Emios_Mcl_Ip_Cfg.h are different"
#endif

/* Check if header file and Emios_Mcl_Ip_Cfg.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != EMIOS_MCL_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != EMIOS_MCL_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != EMIOS_MCL_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Emios_Mcl_Ip_Cfg.h are different"
#endif

/* Check if header file and Llc_Ip_Cfg_Defines.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != LLC_IP_CFG_DEFINES_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Llc_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Llc_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Llc_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Llc_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != LLC_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != LLC_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != LLC_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Llc_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same vendor */
#if (CDD_MCL_CFG_DEFINES_VENDOR_ID != SPFU_IP_CFG_DEFINES_VENDOR_ID)
    #error "CDD_Mcl_Cfg_Defines.h and Spfu_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_MCL_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of CDD_Mcl_Cfg_Defines.h and Spfu_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_MCL_CFG_DEFINES_SW_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_MINOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_MCL_CFG_DEFINES_SW_PATCH_VERSION != SPFU_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Mcl_Cfg_Defines.h and Spfu_Ip_Cfg_Defines.h are different"
#endif

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
/*-----------------------------------------------/
/  DMA                                           /
/-----------------------------------------------*/
#define MCL_DMA_IS_AVAILABLE                       DMA_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  CACHE                                         /
/-----------------------------------------------*/
#define MCL_CACHE_IS_AVAILABLE                     CACHE_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  TRGMUX                                        /
/-----------------------------------------------*/
#define MCL_TRGMUX_IS_AVAILABLE                    TRGMUX_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  EMIOS                                         /
/-----------------------------------------------*/
#define MCL_EMIOS_IS_AVAILABLE                     EMIOS_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  ETIMER                                        /
/-----------------------------------------------*/
#define MCL_ETIMER_IS_AVAILABLE                   ETIMER_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  LCU                                           /
/-----------------------------------------------*/
#define MCL_LCU_IS_AVAILABLE                       LCU_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  FLEXIO                                        /
/-----------------------------------------------*/
#define MCL_FLEXIO_IS_AVAILABLE                    STD_OFF

/*-----------------------------------------------/
/  FTM                                           /
/-----------------------------------------------*/
#define MCL_COMMON_TIMEBASE_IS_AVAILABLE           STD_OFF

/*-----------------------------------------------/
/  LLC                                           /
/-----------------------------------------------*/
#define MCL_LLC_IS_AVAILABLE                       LLC_IP_IS_AVAILABLE


/*-----------------------------------------------/
/  SPFU                                          /
/-----------------------------------------------*/
#define MCL_SPFU_IS_AVAILABLE                       SPFU_IP_IS_AVAILABLE

/*-----------------------------------------------/
/  MULTICORE                                     /
/-----------------------------------------------*/
[!IF "node:value(./MclGeneral/MclEnableMultipartitionSupport)"!][!//
[!IF "num:i(ecu:get('Mcl.MultiCore.Support')) = 1"!]
#define MCL_MULTICORE_IS_AVAILABLE                 STD_ON
[!ELSE!][!//
#define MCL_MULTICORE_IS_AVAILABLE                 STD_OFF
[!ENDIF!][!//
[!ELSE!][!//
#define MCL_MULTICORE_IS_AVAILABLE                 STD_OFF
[!ENDIF!][!//

#if (STD_ON == MCL_MULTICORE_IS_AVAILABLE)
    #define Mcl_GetUserID                   ((uint32)OsIf_GetUserId())
#else
    #define MCL_SPURIOUS_USER_ID_U32        ((uint32)0UL)
    #define Mcl_GetUserID                   MCL_SPURIOUS_USER_ID_U32
#endif

[!NOCODE!][!//
[!VAR "maxPartition" = "num:i(0)"!]
[!IF "node:value(./MclGeneral/MclEnableMultipartitionSupport)"!][!//
    [!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]
        [!VAR "maxPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!] 
    [!ENDIF!]
    [!IF "$maxPartition = 0"!][!VAR "maxPartition" = "num:i(1)"!][!ENDIF!]
[!ELSE!]
    [!VAR "maxPartition"="num:i(1)"!]
[!ENDIF!]
[!ENDNOCODE!][!//
/**
* @brief Total number of partitions configured in Ecu.
*/
#define MCL_MAX_PARTITIONS             ([!"num:i($maxPartition)"!]U)

/*-----------------------------------------------/
/  VERSION INFO API                              /
/-----------------------------------------------*/
[!IF "node:value(./MclGeneral/Mcl_VersionInfoApi)"!][!//
#define MCL_VERSION_INFO_API_IS_AVAILABLE          STD_ON
[!ELSE!][!//
#define MCL_VERSION_INFO_API_IS_AVAILABLE          STD_OFF
[!ENDIF!][!//

#ifdef __cplusplus
}
#endif

#endif /* CDD_MCL_CFG_DEFINES_H_ */
