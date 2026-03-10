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

/* Prevention from multiple including the same header */
#ifndef LLC_IP_H_
#define LLC_IP_H_

/**
*   @file    Llc_Ip.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Llc Ip driver header file.
*   @details
*
*   @addtogroup LLC_IP_DRIVER LLC IP Driver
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
#include "Llc_Ip_Cfg_Defines.h"
#include "Llc_Ip_Types.h"
#include "Llc_Ip_Cfg.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_VENDOR_ID                    43
#define LLC_IP_MODULE_ID                    255
#define LLC_IP_AR_RELEASE_MAJOR_VERSION     4
#define LLC_IP_AR_RELEASE_MINOR_VERSION     7
#define LLC_IP_AR_RELEASE_REVISION_VERSION  0
#define LLC_IP_SW_MAJOR_VERSION             2
#define LLC_IP_SW_MINOR_VERSION             0
#define LLC_IP_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if header file and Llc_Ip_Cfg.h file are of the same vendor */
#if (LLC_IP_VENDOR_ID != LLC_IP_CFG_DEFINES_VENDOR_ID)
    #error "Llc_Ip.h and Llc_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Llc_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((LLC_IP_AR_RELEASE_MAJOR_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_AR_RELEASE_MINOR_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_AR_RELEASE_REVISION_VERSION != LLC_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip.h and Llc_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Llc_Ip_Cfg_Defines.h file are of the same Software version */
#if ((LLC_IP_SW_MAJOR_VERSION != LLC_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (LLC_IP_SW_MINOR_VERSION != LLC_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (LLC_IP_SW_PATCH_VERSION != LLC_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip.h and Llc_Ip_Cfg_Defines.h are different"
#endif

#if (STD_ON == LLC_IP_IS_AVAILABLE)
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define LLC_IP_INITIALIZE_ALL_ENTRIES          0U
#define LLC_IP_FLUSH_ALL_ENTRIES               4U
#define LLC_IP_FLUSH_ADDRESS_RANGE             7U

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
 * @brief This function initializes the llc Ip Driver.
 * @details This service is a non reentrant function that shall initialize the Llc Ip driver.
 *
 * @param[in]  pxLlcInit           Pointer to the configuration structure.
 *
 * @return     Llc_Ip_StatusType LLC_IP_STATUS_SUCCESS is returned if the initialization finished ok.
 *
 * @implements Llc_Ip_Init_Activity
 * */
Llc_Ip_StatusType Llc_Ip_Init(const Llc_Ip_InitType * const pxLlcInit);


/**
 * @brief This function Cleans the Last Level Cache Ip Driver.
 * @details This service is a reentrant function that shall Clean the Llc Ip driver.
 *          The Clean operation applies for the entire selected LLC hardware instance.
 *
 *          A cache clean operation ensures that updates made by an observer that controls the cache are made
 *          visible to other observers that can access memory at the point to which the operation is performed.
 *          Once the Clean has completed, the new memory values are guaranteed to be visible to the point to
 *          which the operation is performed, for example to the point of unification. The cleaning of a cache
 *          entry from a cache can overwrite memory that has been written by another observer only if the entry
 *          contains a location that has been written to by an observer in the shareability domain of that memory
 *          location.
 *
 *          A cache clean and invalidate operation behaves as the execution of a clean operation followed
 *          immediately by an invalidate operation. Both operations are performed to the same location.
 *
 * @param[in]  pxLlcInit         Pointer to the configuration structure.
 * @param[in]  Instance          Specifies the instance number.
 *
 * @return   E_OK is returned if the cleaning finished correctly.
 *           E_NOT_OK is returned if the cleaning finished incorrectly.
 *
 * @implements Llc_Ip_CleanCache_Activity
 * */
Llc_Ip_StatusType Llc_Ip_CleanCache(const Llc_Ip_InitType * const pxLlcInit, const uint8 Instance);


/**
 * @brief This function Clean By Address the Last Level Cache Ip Driver.
 * @details This service is a reentrant function that shall Clean By Address the Last Level Cache Ip driver.
 *          The Clean By Address operation applies for the memory segment specified by the
 *          start Address and Length. The operation Cleans only multiple of Cache Line Size, thus the
 *          specified memory segment shall be aligned and multiple of the Cache Line Size.
 *
 *          A cache clean operation ensures that updates made by an observer that controls the cache are made
 *          visible to other observers that can access memory at the point to which the operation is performed.
 *          Once the Clean has completed, the new memory values are guaranteed to be visible to the point to
 *          which the operation is performed, for example to the point of unification. The cleaning of a cache
 *          entry from a cache can overwrite memory that has been written by another observer only if the entry
 *          contains a location that has been written to by an observer in the shareability domain of that memory
 *          location.
 *
 *          A cache clean and invalidate operation behaves as the execution of a clean operation followed
 *          immediately by an invalidate operation. Both operations are performed to the same location.
 *
 * @param[in]  pxLlcInit         Pointer to the configuration structure.
 * @param[in]  Instance          Specifies the instance number.
 * @param[in]  Addr              Specifies the memory address.
 * @param[in]  Length            Specifies the number of cache lines .
 *
 * @return   E_OK is returned if the cleaning finished correctly.
 *           E_NOT_OK is returned if the cleaning finished incorrectly.
 *
 * @implements Llc_Ip_CleanCacheByAddress_Activity
 * */
Llc_Ip_StatusType Llc_Ip_CleanCacheByAddress(const Llc_Ip_InitType * const pxLlcInit, const uint8 Instance, const uint64 Addr, const uint16 Length);

#endif /* LLC_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #ifndef LLC_IP_H_ */
