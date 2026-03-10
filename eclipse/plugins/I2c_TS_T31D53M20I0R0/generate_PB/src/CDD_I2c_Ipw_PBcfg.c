/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : I3C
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
*   @file
*
*   @addtogroup I2C_DRIVER_CONFIGURATION I2c Driver Configurations
*   @{
*/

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
[!NOCODE!]
[!VAR "variantName" = "''"!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "variantName" = "concat('_', $postBuildVariant)"!]
[!ENDIF!]
[!VAR "variantNameUpper" = "text:toupper($variantName)"!]
[!ENDNOCODE!]

#include "I3c_Ip[!"$variantName"!]_PBcfg.h"
#include "Lpi2c_Ip[!"$variantName"!]_PBcfg.h"
#include "CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_VENDOR_ID_C                     43
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_MODULE_ID_C                     255
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION_C              2
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION_C              0
#define CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION_C              0


/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and I3c_Ip[!"$variantName"!]_PBcfg.h header file are of the same vendor */
#if (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_VENDOR_ID_C != I3C_IP_VENDOR_ID[!"$variantNameUpper"!]_PBCFG)
    #error "CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and I3c_Ip[!"$variantName"!]_PBcfg.h have different vendor ids"
#endif

/* Check if current file and I3c_Ip[!"$variantName"!]_PBcfg.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != I3C_IP_AR_RELEASE_MAJOR_VERSION[!"$variantNameUpper"!]_PBCFG) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != I3C_IP_AR_RELEASE_MINOR_VERSION[!"$variantNameUpper"!]_PBCFG) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != I3C_IP_AR_RELEASE_REVISION_VERSION[!"$variantNameUpper"!]_PBCFG))
    #error "AutoSar Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and I3c_Ip[!"$variantName"!]_PBcfg.h are different"
#endif

/* Check if current file and I3c_Ip[!"$variantName"!]_PBcfg.h header file are of the same Software version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION_C  != I3C_IP_SW_MAJOR_VERSION[!"$variantNameUpper"!]_PBCFG) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION_C  != I3C_IP_SW_MINOR_VERSION[!"$variantNameUpper"!]_PBCFG) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION_C  != I3C_IP_SW_PATCH_VERSION[!"$variantNameUpper"!]_PBCFG))
    #error "Software Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and I3c_Ip[!"$variantName"!]_PBcfg.h are different"
#endif


/* Check if current file and Lpi2c_Ip[!"$variantName"!]_PBcfg.h header file are of the same vendor */
#if (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_VENDOR_ID_C != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_VENDOR_ID)
    #error "CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and Lpi2c_Ip[!"$variantName"!]_PBcfg.h have different vendor ids"
#endif

/* Check if current file and Lpi2c_Ip[!"$variantName"!]_PBcfg.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and Lpi2c_Ip[!"$variantName"!]_PBcfg.h are different"
#endif

/* Check if current file and Lpi2c_Ip[!"$variantName"!]_PBcfg.h header file are of the same Software version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION_C  != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION_C  != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION_C  != LPI2C_IP[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and Lpi2c_Ip[!"$variantName"!]_PBcfg.h are different"
#endif

/* Check if current file and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h header file are of the same vendor */
#if (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_VENDOR_ID_C != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_VENDOR_ID)
    #error "CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h have different vendor ids"
#endif

/* Check if current file and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h are different"
#endif
/* Check if current file and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h header file are of the same Software version */
#if ((CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION_C  != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION_C  != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION_C  != CDD_I2C_IPW[!"$variantNameUpper"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw[!"$variantName"!]_PBcfg.c and CDD_I2c_Ipw[!"$variantName"!]_PBcfg.h are different"
#endif

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

#define I2C_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"

[!NOCODE!][!//

/* Loop through all configured channels */
[!LOOP "I2cGlobalConfig/I2cChannel/*[ contains(I2cHwChannel, 'I3C') and contains(I2cMasterSlaveConfiguration, 'MASTER_MODE') ]"!] 
[!CODE!]
/* Config structure for channel [!"I2cHwChannel"!] */
const I3C_Ipw_HwChannelConfigType I2c_Ipw_ChannelConfig[!"num:i(@index)"!][!"$variantName"!] =
{
    &I3c_Ip_MasterChannel[!"I2cChannelId"!]Config[!"$variantName"!],
    NULL_PTR
};

[!ENDCODE!]
[!ENDLOOP!]

[!LOOP "I2cGlobalConfig/I2cChannel/*[ contains(I2cHwChannel, 'I3C') and contains(I2cMasterSlaveConfiguration, 'SLAVE_MODE') ]"!]
[!CODE!]
/* Config structure for channel [!"I2cHwChannel"!] */
const I3C_Ipw_HwChannelConfigType I2c_Ipw_ChannelConfig[!"num:i(@index)"!][!"$variantName"!] =
{
    NULL_PTR,
    &I3c_Ip_SlaveChannel[!"I2cChannelId"!]Config[!"$variantName"!]
};

[!ENDCODE!]
[!ENDLOOP!] /* End of the loop */

[!LOOP "I2cGlobalConfig/I2cChannel/*"!] /* Loop through all configured channels */
    [!IF "contains(I2cHwChannel,'LPI2C')"!] /* Select only LPI2C channels */
        [!IF "contains(I2cMasterSlaveConfiguration,'MASTER')"!] /* Based on the master-slave configuration other structures will be generated */
[!CODE!]
/* Config structure for channel [!"I2cHwChannel"!] */
const Lpi2c_Ipw_HwChannelConfigType I2c_Ipw_ChannelConfig[!"I2cChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    &I2c_Lpi2cMasterChannel[!"I2cChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],   
    NULL_PTR
};
[!ENDCODE!]
        [!ENDIF!] /* End of master-slave if */
    [!ENDIF!] /* End of Select only LPI2C channels */
[!ENDLOOP!] /* End of the loop */

[!LOOP "I2cGlobalConfig/I2cChannel/*"!] /* Loop through all configured channels */
    [!IF "contains(I2cHwChannel,'LPI2C')"!] /* Select only LPI2C channels */
        [!IF "contains(I2cMasterSlaveConfiguration,'SLAVE')"!] /* Based on the master-slave configuration other structures will be generated */
[!CODE!]

/* Config structure for channel [!"I2cHwChannel"!] */
const Lpi2c_Ipw_HwChannelConfigType I2c_Ipw_ChannelConfig[!"I2cChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    NULL_PTR,
    &I2c_Lpi2cSlaveChannel[!"I2cChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]
};

[!ENDCODE!]
        [!ENDIF!] /* End of master-slave if */
    [!ENDIF!] /* End of Select only LPI2C channels */
[!ENDLOOP!] /* End of the loop */

[!ENDNOCODE!][!//

#define I2C_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
