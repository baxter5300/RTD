/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : C55
*   Dependencies         : None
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

#ifndef C55_IP_AC_H
#define C55_IP_AC_H

/**
 * @file       C55_Ip.h
 *
 * @addtogroup C55_IP
 *
 * @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
                                       INCLUDE FILES
==================================================================================================*/


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_AC_VENDOR_ID_H                      43
#define C55_IP_AC_AR_RELEASE_MAJOR_VERSION_H       4
#define C55_IP_AC_AR_RELEASE_MINOR_VERSION_H       7
#define C55_IP_AC_AR_RELEASE_REVISION_VERSION_H    0
#define C55_IP_AC_SW_MAJOR_VERSION_H               2
#define C55_IP_AC_SW_MINOR_VERSION_H               0
#define C55_IP_AC_SW_PATCH_VERSION_H               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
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
*                                     FUNCTION PROTOTYPES
==================================================================================================*/
#if (C55_IP_AVAILABLE == STD_ON)

#define MEM_43_INFLS_START_SEC_CODE_AC
#include "Mem_43_INFLS_MemMap.h"

#ifdef _GCC_C_S32ZE_
    void C55_Ip_AccessCode(void (*CallBack)( void ) ) __attribute__ ((section (".acmem_43_infls_code_rom")));
#else
    void C55_Ip_AccessCode(void (*CallBack)( void ) );
#endif

#define MEM_43_INFLS_STOP_SEC_CODE_AC
#include "Mem_43_INFLS_MemMap.h"

#endif /* #if (C55_IP_AVAILABLE == STD_ON) */


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* C55_IP_AC_H */
