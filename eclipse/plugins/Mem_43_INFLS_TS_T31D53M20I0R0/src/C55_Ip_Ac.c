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

/**
 * @file       C55_Ip_Ac.c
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
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "C55_Ip.h"
#include "C55_Ip_Ac.h"

/*==================================================================================================
 *                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_AC_VENDOR_ID_C                      43
#define C55_IP_AC_AR_RELEASE_MAJOR_VERSION_C       4
#define C55_IP_AC_AR_RELEASE_MINOR_VERSION_C       7
#define C55_IP_AC_AR_RELEASE_REVISION_VERSION_C    0
#define C55_IP_AC_SW_MAJOR_VERSION_C               2
#define C55_IP_AC_SW_MINOR_VERSION_C               0
#define C55_IP_AC_SW_PATCH_VERSION_C               0

/*==================================================================================================
 *                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and C55_Ip header file are of the same vendor */
#if (C55_IP_AC_VENDOR_ID_C != C55_IP_VENDOR_ID_H)
    #error "C55_Ip_Ac.c and C55_Ip.h have different vendor ids"
#endif
/* Check if current file and C55_Ip header file are of the same Autosar version */
#if ((C55_IP_AC_AR_RELEASE_MAJOR_VERSION_C    != C55_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (C55_IP_AC_AR_RELEASE_MINOR_VERSION_C    != C55_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (C55_IP_AC_AR_RELEASE_REVISION_VERSION_C != C55_IP_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of C55_Ip_Ac.c and C55_Ip.h are different"
#endif
/* Check if current file and C55_Ip header file are of the same Software version */
#if ((C55_IP_AC_SW_MAJOR_VERSION_C != C55_IP_SW_MAJOR_VERSION_H) || \
     (C55_IP_AC_SW_MINOR_VERSION_C != C55_IP_SW_MINOR_VERSION_H) || \
     (C55_IP_AC_SW_PATCH_VERSION_C != C55_IP_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of C55_Ip_Ac.c and C55_Ip.h are different"
#endif

/* Check if current file and C55_Ip_Ac.h header file have the same Vendor ID */
#if (C55_IP_AC_VENDOR_ID_C != C55_IP_AC_VENDOR_ID_H)
    #error "C55_Ip_Ac.c and C55_Ip_Ac.h have different vendor ids"
#endif
/* Check if current file and C55_Ip_Ac.h  header file are of the same Autosar version */
#if ((C55_IP_AC_AR_RELEASE_MAJOR_VERSION_C    != C55_IP_AC_AR_RELEASE_MAJOR_VERSION_H) || \
     (C55_IP_AC_AR_RELEASE_MINOR_VERSION_C    != C55_IP_AC_AR_RELEASE_MINOR_VERSION_H) || \
     (C55_IP_AC_AR_RELEASE_REVISION_VERSION_C != C55_IP_AC_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of C55_Ip_Ac.c and C55_Ip_Ac.h are different"
#endif
/* Check if current file and C55_Ip_Ac.h  header file are of the same Software version */
#if ((C55_IP_AC_SW_MAJOR_VERSION_C != C55_IP_AC_SW_MAJOR_VERSION_H) || \
     (C55_IP_AC_SW_MINOR_VERSION_C != C55_IP_AC_SW_MINOR_VERSION_H) || \
     (C55_IP_AC_SW_PATCH_VERSION_C != C55_IP_AC_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of C55_Ip_Ac.c and C55_Ip_Ac.h are different"
#endif
/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
#if (C55_IP_AVAILABLE == STD_ON)

#define MEM_43_INFLS_START_SEC_CODE_AC
#include "Mem_43_INFLS_MemMap.h"

/* Position independent erase access code */
void C55_Ip_AccessCode(void (*CallBack)(void))
{
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    uint32 ValueTimeOut = C55_Ip_u32TimeoutTicks;
    uint32 WaitedTicks;
#endif

    /* Start internal erase/program sequence */
    C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
    /* wait until operation finishes or write/erase timeout is reached */
    while (0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_DONE_MASK))
    {
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
        ValueTimeOut--;
        if (0U == ValueTimeOut)
        {
            break;
        }
#endif
        if (NULL_PTR != CallBack)
        {
            CallBack();
        }
    }
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    /* Update the timeout counter */
    WaitedTicks = C55_Ip_u32TimeoutTicks - ValueTimeOut;
    C55_Ip_u32ElapsedTicks += WaitedTicks;
    C55_Ip_u32CurrentTicks += WaitedTicks;
#endif
}

#define MEM_43_INFLS_STOP_SEC_CODE_AC
#include "Mem_43_INFLS_MemMap.h"

#endif /* C55_IP_AVAILABLE == STD_ON */


#ifdef __cplusplus
}
#endif

/** @} */
