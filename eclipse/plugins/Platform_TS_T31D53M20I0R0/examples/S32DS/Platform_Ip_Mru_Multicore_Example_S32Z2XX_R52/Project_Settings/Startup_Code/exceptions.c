/*==================================================================================================
*   Project              : RTD AUTOSAR 4.4
*   Platform             : ARM
*   Peripheral           : 
*   Dependencies         : none
*
*   Autosar Version      : 4.4.0
*   Autosar Revision     : ASR_REL_4_4_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 0.7.0
*   Build Version        : S32_RTD_0_7_0__ASR_REL_4_4_REV_0000_20210226
*
*   Copyright 2020 - 2021 NXP Semiconductors
*   All Rights Reserved.
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
*/
/*==================================================================================================
*   @file    exceptions.c
*   @version 1.0.0
*
*   @brief   Platform - Exceptions for ARM.
*   @details Definition of exceptions.
*            This file contains sample code only. It is not part of the production code deliverables.
==================================================================================================*/

#ifdef __cplusplus
extern "C" {
#endif

#include "Platform_Types.h"
#include "Mcal.h"


void UndefInstr_Handler(void)       __attribute__ ((weak));     /* Undefined Instruction Handler */
void SVC_Handler(void)              __attribute__ ((weak));     /* SVC Handler */
void PrefetchAbort_Handler(void)    __attribute__ ((weak));     /* Prefetch Abort Handler */
void DataAbort_Handler(void)        __attribute__ ((weak));     /* Data Abort Handler */
void HVC_Handler(void)              __attribute__ ((weak));     /* HVC Handler */
void IRQ_Handler(void)              __attribute__ ((weak));     /* IRQ Handler */
void FIQ_Handler(void)              __attribute__ ((weak));     /* Fast IRQ Handler */
void undefined_handler(void);                                   /* Undefined Handler */


#ifdef __ICCARM__ 
    #pragma default_function_attributes = @ ".systeminit"
#endif 


#ifndef __ICCARM__ 
    __attribute__ ((section (".systeminit")))
#endif 
void UndefInstr_Handler(void)
{
    while(TRUE){};
}

#ifndef __ICCARM__ 
    __attribute__ ((section (".systeminit")))
#endif 
void PrefetchAbort_Handler(void)
{
    while(TRUE){};
}

#ifndef __ICCARM__ 
    __attribute__ ((section (".systeminit")))
#endif 
void DataAbort_Handler(void)
{
    while(TRUE){};
}

#ifndef __ICCARM__ 
    __attribute__ ((section (".systeminit")))
#endif 
void HVC_Handler(void)
{
    while(TRUE){};
}

#ifndef __ICCARM__ 
    __attribute__ ((section (".systeminit")))
#endif 
void undefined_handler(void)
{
   while(TRUE){};
}

#ifdef __ICCARM__ 
    #pragma default_function_attributes =
#endif

#ifdef __cplusplus
}
#endif



