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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef SYSTEM_IP_DEVICE_REGISTERS_H_
#define SYSTEM_IP_DEVICE_REGISTERS_H_

/**
*   @file
*
*   @addtogroup System_Ip
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"
#include "Mcal.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_TYPES_VENDOR_ID                    43
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_SW_MAJOR_VERSION                   2
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_SW_MINOR_VERSION                   0
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_SW_PATCH_VERSION                   0
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_AR_RELEASE_MAJOR_VERSION           4
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_AR_RELEASE_MINOR_VERSION           7
#define CDD_PLATFORM_SYSTEM_IP_DEVICE_REGISTERS_AR_RELEASE_REVISION_VERSION        0




#if (defined(S32E2XX) || defined(S32S2XX))
    #include "S32E2_MCM.h"
	#define FPU_INPUT_DENORMAL_IRQ_SUPPORTED
	#define FPU_INEXACT_IRQ_SUPPORTED
	#define FPU_UNDERFLOW_IRQ_SUPPORTED
	#define FPU_OVERFLOW_IRQ_SUPPORTED
	#define FPU_DIVIDE_BY_ZERO_IRQ_SUPPORTED
	#define FPU_INVALID_OPERATION_IRQ_SUPPORTED
	#define CACHE_WRITE_BUFFER_ERROR_SUPPORTED
	
#elif defined(S32Z2XX)
    #include "S32Z2_MCM.h"
	#define FPU_INPUT_DENORMAL_IRQ_SUPPORTED
	#define FPU_INEXACT_IRQ_SUPPORTED
	#define FPU_UNDERFLOW_IRQ_SUPPORTED
	#define FPU_OVERFLOW_IRQ_SUPPORTED
	#define FPU_DIVIDE_BY_ZERO_IRQ_SUPPORTED
	#define FPU_INVALID_OPERATION_IRQ_SUPPORTED
	#define CACHE_WRITE_BUFFER_ERROR_SUPPORTED
#else    
    #error "Unknown platform!"
#endif


#endif /* SYSTEM_IP_DEVICE_REGISTERS_H_ */

/** @} */
