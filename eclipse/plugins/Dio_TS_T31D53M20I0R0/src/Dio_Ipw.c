/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SIUL2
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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file Dio_Ipw.c
*
*   @internal
*   @addtogroup DIO_IPW
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif

/*=================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
=================================================================================================*/

#include "Dio_Cfg.h"
#include "Dio_Ipw.h"
#ifdef DIO_ENABLE_USER_MODE_SUPPORT
    #define USER_MODE_REG_PROT_ENABLED (DIO_USER_MODE_SOFT_LOCKING)
#endif
#include "SchM_Dio.h"
#include "Siul2_Dio_Ip_Cfg.h"
#ifdef MCAL_ENABLE_FAULT_INJECTION
#include "Mcal.h"
#endif
/*=================================================================================================
                               SOURCE FILE VERSION INFORMATION
=================================================================================================*/
#define DIO_IPW_VENDOR_ID_C                    43
#define DIO_IPW_AR_RELEASE_MAJOR_VERSION_C     4
#define DIO_IPW_AR_RELEASE_MINOR_VERSION_C     7
#define DIO_IPW_AR_RELEASE_REVISION_VERSION_C  0
#define DIO_IPW_SW_MAJOR_VERSION_C             2
#define DIO_IPW_SW_MINOR_VERSION_C             0
#define DIO_IPW_SW_PATCH_VERSION_C             0
/*=================================================================================================
*                                     FILE VERSION CHECKS
=================================================================================================*/
/* Check if Dio_Ipw source file and Dio_Ipw header file are of the same vendor */
#if (DIO_IPW_VENDOR_ID_C != DIO_IPW_VENDOR_ID_H)
    #error "Dio_Ipw.c and Dio_Ipw.h have different vendor ids"
#endif

/* Check if  Dio_Ipw source file and Dio_Ipw header file are of the same Autosar version */
#if ((DIO_IPW_AR_RELEASE_MAJOR_VERSION_C    != DIO_IPW_AR_RELEASE_MAJOR_VERSION_H) || \
     (DIO_IPW_AR_RELEASE_MINOR_VERSION_C    != DIO_IPW_AR_RELEASE_MINOR_VERSION_H) || \
     (DIO_IPW_AR_RELEASE_REVISION_VERSION_C != DIO_IPW_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of Dio_Ipw.c and Dio_Ipw.h are different"
#endif

/* Check if Dio_Ipw source file and Dio_Ipw header file are of the same Software version */
#if ((DIO_IPW_SW_MAJOR_VERSION_C != DIO_IPW_SW_MAJOR_VERSION_H) || \
     (DIO_IPW_SW_MINOR_VERSION_C != DIO_IPW_SW_MINOR_VERSION_H) || \
     (DIO_IPW_SW_PATCH_VERSION_C != DIO_IPW_SW_PATCH_VERSION_H)    \
    )
    #error "Software Version Numbers of Dio_Ipw.c and Dio_Ipw.h are different"
#endif

/* Check if Dio_Ipw source file and Dio_Cfg header file are of the same vendor */
#if (DIO_IPW_VENDOR_ID_C != DIO_VENDOR_ID_CFG_H)
    #error "Dio_Ipw.c and Dio_Cfg.h have different vendor ids"
#endif

/* Check if  Dio_Ipw source file and Dio_Cfg header file are of the same Autosar version */
#if ((DIO_IPW_AR_RELEASE_MAJOR_VERSION_C    != DIO_AR_RELEASE_MAJOR_VERSION_CFG_H) || \
     (DIO_IPW_AR_RELEASE_MINOR_VERSION_C    != DIO_AR_RELEASE_MINOR_VERSION_CFG_H) || \
     (DIO_IPW_AR_RELEASE_REVISION_VERSION_C != DIO_AR_RELEASE_REVISION_VERSION_CFG_H) \
    )
    #error "AutoSar Version Numbers of Dio_Ipw.c and Dio_Cfg.h are different"
#endif

/* Check if Dio_Ipw source file and Dio_Cfg header file are of the same Software version */
#if ((DIO_IPW_SW_MAJOR_VERSION_C != DIO_SW_MAJOR_VERSION_CFG_H) || \
     (DIO_IPW_SW_MINOR_VERSION_C != DIO_SW_MINOR_VERSION_CFG_H) || \
     (DIO_IPW_SW_PATCH_VERSION_C != DIO_SW_PATCH_VERSION_CFG_H)    \
    )
    #error "Software Version Numbers of Dio_Ipw.c and Dio_Cfg.h are different"
#endif

/* Check if Dio_Ipw source file and Siul2_Dio_Ip_Cfg header file are of the same vendor */
#if (DIO_IPW_VENDOR_ID_C != SIUL2_DIO_IP_VENDOR_ID_CFG_H)
    #error "Dio_Ipw.c and Siul2_Dio_Ip_Cfg.h have different vendor ids"
#endif

/* Check if  Dio_Ipw source file and Siul2_Dio_Ip_Cfg header file are of the same Autosar version */
#if ((DIO_IPW_AR_RELEASE_MAJOR_VERSION_C    != SIUL2_DIO_IP_AR_RELEASE_MAJOR_VERSION_CFG_H) || \
     (DIO_IPW_AR_RELEASE_MINOR_VERSION_C    != SIUL2_DIO_IP_AR_RELEASE_MINOR_VERSION_CFG_H) || \
     (DIO_IPW_AR_RELEASE_REVISION_VERSION_C != SIUL2_DIO_IP_AR_RELEASE_REVISION_VERSION_CFG_H) \
    )
    #error "AutoSar Version Numbers of Dio_Ipw.c and Siul2_Dio_Ip_Cfg.h are different"
#endif

/* Check if Dio_Ipw source file and Siul2_Dio_Ip_Cfg header file are of the same Software version */
#if ((DIO_IPW_SW_MAJOR_VERSION_C != SIUL2_DIO_IP_SW_MAJOR_VERSION_CFG_H) || \
     (DIO_IPW_SW_MINOR_VERSION_C != SIUL2_DIO_IP_SW_MINOR_VERSION_CFG_H) || \
     (DIO_IPW_SW_PATCH_VERSION_C != SIUL2_DIO_IP_SW_PATCH_VERSION_CFG_H)    \
    )
    #error "Software Version Numbers of Dio_Ipw.c and Siul2_Dio_Ip_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* SchM_Dio.h version check start */
    #if ((DIO_IPW_AR_RELEASE_MAJOR_VERSION_C != SCHM_DIO_AR_RELEASE_MAJOR_VERSION) ||   \
        (DIO_IPW_AR_RELEASE_MINOR_VERSION_C != SCHM_DIO_AR_RELEASE_MINOR_VERSION)       \
        )
        #error "AUTOSAR Version Numbers of Dio_Ipw.c and SchM_Dio.h are different"
    #endif
    /* SchM_Dio.h version check end */

    #ifdef MCAL_ENABLE_FAULT_INJECTION
        #if ((DIO_IPW_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
            (DIO_IPW_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION)    \
            )
            #error "AutoSar Version Numbers of Dio_Ipw.c and Mcal.h are different"
        #endif
    #endif
#endif
/*=================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
=================================================================================================*/


/*=================================================================================================
*                                       LOCAL MACROS
=================================================================================================*/
#define DIO_IPW_SIUL2_REVERSE_BITS_SHIFT            ((Dio_PortLevelType)1U)
#define DIO_IPW_SIUL2_REVERSE_BITS_MASK             ((Dio_PortLevelType)0x1U)
#define DIO_IPW_SIUL2_REVERSE_BITS_NUMBER           ((Dio_PortLevelType)((Dio_PortLevelType)((Dio_PortLevelType)(sizeof(Dio_PortLevelType)) << 0x3U) - 1U))

/*=================================================================================================
*                                      LOCAL CONSTANTS
=================================================================================================*/


/*=================================================================================================
*                                      LOCAL VARIABLES
=================================================================================================*/


/*=================================================================================================
*                                      GLOBAL CONSTANTS
=================================================================================================*/


/*=================================================================================================
*                                      GLOBAL VARIABLES
=================================================================================================*/


/*=================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
=================================================================================================*/

#define DIO_START_SEC_CODE
#include "Dio_MemMap.h"

/*=================================================================================================
*                                       LOCAL FUNCTIONS
=================================================================================================*/
/**
* @brief          Reverses bits.
*
* @param[in]      Level       Bits to be reversed.
*
* @return         The reversed bits.
*
* @pre            This function can be used only if @p DIO_REVERSEPORTBITS is
*                 enabled.
*/
Dio_PortLevelType Dio_Ipw_ReverseBits(Dio_PortLevelType Level)
{
    /* RevLevel will be reversed bits of Level */
    Dio_PortLevelType TempLevel = Level;
    Dio_PortLevelType RevLevel = TempLevel;
    Dio_PortLevelType NumShifts = DIO_IPW_SIUL2_REVERSE_BITS_NUMBER; /* number of shifts needed due to trailing 0s */

    for (TempLevel = (Dio_PortLevelType)(TempLevel >> DIO_IPW_SIUL2_REVERSE_BITS_SHIFT); (Dio_PortLevelType)STD_LOW != TempLevel; TempLevel = (Dio_PortLevelType)(TempLevel >> DIO_IPW_SIUL2_REVERSE_BITS_SHIFT))
    {
        RevLevel = (Dio_PortLevelType)(RevLevel << DIO_IPW_SIUL2_REVERSE_BITS_SHIFT);
        RevLevel = (Dio_PortLevelType)(RevLevel | ((Dio_PortLevelType)(TempLevel & DIO_IPW_SIUL2_REVERSE_BITS_MASK)));
        NumShifts--;
    }

    RevLevel = (Dio_PortLevelType)((uint32)RevLevel << NumShifts); /* Remaining shifts when Level's highest bits are zero */

    return RevLevel;
}

/**
* @brief          Dio_Ipw_ReadChannelValue.
*
* @param[in]      u8Siul2Instance       instance index
* @param[in]      Channel               Channel number which need to be read
*
* @return         Level value of channel
*/
Dio_LevelType Dio_Ipw_ReadChannelValue(uint8 u8Siul2Instance,
#if (STD_ON == DIO_VIRTWRAPPER_SUPPORT)
                                       uint8 u8PdacIndex,
#endif
                                       Dio_ChannelType Channel
                                      )
{
    Dio_LevelType returnValue = 0U;

#if (STD_ON == DIO_VIRTWRAPPER_SUPPORT)
    returnValue = (*(Dio_LevelType*)(SIUL2_DIO_IP_GPDI_ADDR32(u8Siul2Instance, u8PdacIndex, Channel)));
#else
    returnValue = (*(Dio_LevelType*)(SIUL2_DIO_IP_GPDI_ADDR32(u8Siul2Instance, Channel)));
#endif

#ifdef MCAL_ENABLE_FAULT_INJECTION
    MCAL_FAULT_INJECTION_POINT(DIO_CHANGE_GPDI_VALUE);
#endif
    returnValue &= SIUL2_DIO_IP_GPDI_MASK_U8;

    return returnValue;
}

/*=================================================================================================
*                                       GLOBAL FUNCTIONS
=================================================================================================*/

/*===============================================================================================*/

/*===============================================================================================*/

/*===============================================================================================*/

/*===============================================================================================*/

Siul2_Dio_Ip_PinsChannelType Dio_Ipw_ReadPinsRunTime(const Siul2_Dio_Ip_GpioType * const base)
{
    return Siul2_Dio_Ip_ReadPins(base);
}

#ifdef DIO_VIRTWRAPPER_SUPPORT
#if (STD_OFF == DIO_VIRTWRAPPER_SUPPORT)
/**
 * Function Name : Dio_Ipw_WritePinsRunTime
 * Description   : This function call to Siul2_Dio_Ip_WritePins.
 *
 */
void Dio_Ipw_WritePinsRunTime(Siul2_Dio_Ip_GpioType * const base,
                              Siul2_Dio_Ip_PinsChannelType pins
                             )
{
    Siul2_Dio_Ip_WritePins(base, pins);
}

/**
 * Function Name : Dio_Ipw_MaskedWritePinsRunTime
 * Description   : This function call to Siul2_Dio_Ip_MaskedWritePins.
 *
 */
void Dio_Ipw_MaskedWritePinsRunTime(uint8 u8Siul2Instance,
                                    uint8 u8PortId,
                                    Siul2_Dio_Ip_PinsChannelType pins,
                                    Siul2_Dio_Ip_PinsChannelType mask
                                   )
{
    Siul2_Dio_Ip_MaskedWritePins(u8Siul2Instance, u8PortId, pins, mask);
}
#endif /* (STD_OFF == DIO_VIRTWRAPPER_SUPPORT) */
#endif /* DIO_VIRTWRAPPER_SUPPORT */

#define DIO_STOP_SEC_CODE

#include "Dio_MemMap.h"


#ifdef __cplusplus
}
#endif
/** @} */
