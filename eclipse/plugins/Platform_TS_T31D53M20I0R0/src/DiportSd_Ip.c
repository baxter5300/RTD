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
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file DiportSd_Ip.c
*
*   @defgroup   DiportSd_Ip DiportSd IPV Driver
*   @ingroup    Platform
*
*   @addtogroup DiportSd_Ip IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "DiportSd_Ip.h"

#ifdef DiportSd_Ip_DEV_ERROR_DETECT
#if(DiportSd_Ip_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_DIPORTSD_IP_VENDOR_ID_C                      43
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION_C       7
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_REVISION_VERSION_C    0
#define CDD_PLATFORM_DIPORTSD_IP_SW_MAJOR_VERSION_C               2
#define CDD_PLATFORM_DIPORTSD_IP_SW_MINOR_VERSION_C               0
#define CDD_PLATFORM_DIPORTSD_IP_SW_PATCH_VERSION_C               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal header file are of the same Autosar version */
    #if ((CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of DiportSd_Ip.c and Mcal.h are different"
    #endif
#endif

/* Check if DiportSd_Ip.h and DiportSd_Ip.c are of the same vendor */
#if (CDD_PLATFORM_DIPORTSD_IP_VENDOR_ID != CDD_PLATFORM_DIPORTSD_IP_VENDOR_ID_C)
    #error "DiportSd_Ip.h and DiportSd_Ip.c have different vendor ids"
#endif
/* Check if DiportSd_Ip.h file and DiportSd_Ip.c file are of the same Autosar version */
#if ((CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION_C) || \
     (CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION_C) || \
     (CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_REVISION_VERSION_C))
#error "AutoSar Version Numbers of DiportSd_Ip.h and DiportSd_Ip.c are different"
#endif
#if ((CDD_PLATFORM_DIPORTSD_IP_SW_MAJOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_MAJOR_VERSION_C) || \
     (CDD_PLATFORM_DIPORTSD_IP_SW_MINOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_MINOR_VERSION_C) || \
     (CDD_PLATFORM_DIPORTSD_IP_SW_PATCH_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_PATCH_VERSION_C))
#error "Software Version Numbers of DiportSd_Ip.h and DiportSd_Ip.c are different"
#endif
/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/
#ifdef DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS
#if (DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS == STD_ON)

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void DiportSd_Ip_WriteDiportSdAePrivileged(uint32 u32SiulNumber, uint8 u8SignalSelect);
void DiportSd_Ip_DiPortSignalEnablePrivileged(void);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#if ((STD_ON == DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT) && (defined (MCAL_ENABLE_USER_MODE_SUPPORT)))
#define Call_DiportSd_Ip_DiPortSignalEnablePrivileged()  \
            OsIf_Trusted_Call(DiportSd_Ip_DiPortSignalEnablePrivileged)
#define Call_DiportSd_Ip_WriteDiportSdAePrivileged(u32SiulNumber,u8SignalSelect)  \
            OsIf_Trusted_Call2params(DiportSd_Ip_WriteDiportSdAePrivileged, (u32SiulNumber), (u8SignalSelect))
#else /*STD_ON == DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT*/
#define Call_DiportSd_Ip_DiPortSignalEnablePrivileged()  \
            DiportSd_Ip_DiPortSignalEnablePrivileged()
#define Call_DiportSd_Ip_WriteDiportSdAePrivileged(u32SiulNumber,u8SignalSelect)  \
            DiportSd_Ip_WriteDiportSdAePrivileged(u32SiulNumber,u8SignalSelect)
#endif

/**
 * @brief      Write data into the siul mscr register.
 * @details    Write data into the siul mscr register.
 * 
 * @param[in]  u32SiulNumber   The number of Siul
 * @param[in]  u8SignalSelect  The selected signal
 * 
 * @return void
 */
void DiportSd_Ip_WriteDiportSdAePrivileged(uint32 u32SiulNumber, uint8 u8SignalSelect)
{
    IP_SIUL2_AE->IMCR[u32SiulNumber - PLATFORM_IMCR_OFFSET_U32] = (uint8)u8SignalSelect;
}

/**
 * @brief      Enable all signaling via diPort on master, slave side.
 * @details    Enable all signaling via diPort on master, slave side.
 * 
 * @return void
 */
void DiportSd_Ip_DiPortSignalEnablePrivileged(void){
    
    IP_DIPORTSD->SIGEN = 0xFF; /*Enable all signaling via diPort on Master side*/    
    IP_DIPORTSD_AE->SIGEN = 0xFF; /*Enable all signaling via diPort on Slave side*/
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
 * @brief      Write data into the siul mscr register.
 * @details    Write data into the siul mscr register.
 * 
 * @param[in]  u32SiulNumber   The number of Siul
 * @param[in]  u8SignalSelect  The selected signal
 * 
 * @return void
 */
void DiportSd_Ip_WriteDiportSdAe(uint32 u32SiulNumber, uint8 u8SignalSelect)
{
    /* Sets the target cores for an interrupt request */
    Call_DiportSd_Ip_WriteDiportSdAePrivileged(u32SiulNumber,u8SignalSelect);
}

/**
 * @brief      Enable all signaling via diPort on master, slave side.
 * @details    Enable all signaling via diPort on master, slave side.
 * 
 * @return void
 */
void DiportSd_Ip_DiPortSignalEnable(void)
{
    /* Sets the target cores for an interrupt request */
    Call_DiportSd_Ip_DiPortSignalEnablePrivileged();
}
#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif
#endif  /* DiportSd_Ip_ENABLE_MPU_M33*/

#ifdef __cplusplus
}
#endif

/** @} */
