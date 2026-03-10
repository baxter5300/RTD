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
*   @file Dportsd_Ip_Cfg.c
*
*   @addtogroup Dportsd_Ip Dportsd IPV Driver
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
#include "DiportSd_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_DIPORTSD_IP_CFG_VENDOR_ID_C                     43
#define CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MAJOR_VERSION_C              2
#define CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MINOR_VERSION_C              0
#define CDD_PLATFORM_DIPORTSD_IP_CFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#if (CDD_PLATFORM_DIPORTSD_IP_CFG_VENDOR_ID_C != CDD_PLATFORM_DIPORTSD_IP_CFG_VENDOR_ID)
    #error "DiportSd_Ip_Cfg.c and DiportSd_Ip_Cfg.h have different vendor ids"
#endif
#if ((CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_DIPORTSD_IP_CFG_AR_RELEASE_REVISION_VERSION) \
     )
     #error "AUTOSAR Version Numbers of DiportSd_Ip_Cfg.c and DiportSd_Ip_Cfg.h are different"
#endif
#if ((CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_DIPORTSD_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_DIPORTSD_IP_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_DIPORTSD_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of DiportSd_Ip_Cfg.c and DiportSd_Ip_Cfg.h are different"
#endif

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                        LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!NOCODE!]

[!IF "./GeneralConfiguration/PlatformMulticoreSupport = 'true'"!]

/* Variable storing number of maximum partitions using in configuration */
[!VAR "numPartition" = "0"!]

[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]
    [!VAR "numPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!]
[!ELSE!]
    [!VAR "numPartition" = "1"!]
[!ENDIF!]

[!FOR "CurrentPartitionId" = "0" TO "$numPartition - 1"!]
    [!VAR "PartitionIdConfigured" = "0"!]
    [!LOOP "GeneralConfiguration/PlatformEcucPartitionRef/*"!]
        [!VAR "CurrentPartitionRefName" = "node:value(.)"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionRefName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!LOOP "as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*"!]
            [!IF "$CurrentPartitionShortName = node:name(.)"!]
                [!IF "$CurrentPartitionId = node:pos(.)"!]                    
                    [!VAR "PartitionIdConfigured" = "1"!]
                    [!VAR "PartitionShortName" = "$CurrentPartitionShortName"!]
                    [!VAR "PartitionRefName" = "$CurrentPartitionRefName"!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDLOOP!]
[!IF "$PartitionIdConfigured = 1"!]
[!CODE!]
/*================================== Partition [!"$PartitionShortName"!] ==================================*/
[!ENDCODE!]
[!IF "(GeneralConfiguration/PlatformAeSubsystemInterruptsSupport = 'true') and (Diportsd_AE_Configuration/PlatformDiportsdAeEcucPartitionRef = $PartitionRefName)"!]

[!SELECT "Diportsd_AE_Configuration/AE_Subsystem_Interrupts"!][!//
    [!CODE!]
/* List of configurations for AE_Subsystem_Interrupts */
static const Diportsd_Ip_AeSystemInterruptConfigType AeSystemInterrupt[!"$PartitionShortName"!][] = {
    [!ENDCODE!]
[!NOCODE!]
[!LOOP "./*"!]
    [!CODE!]    {[!"SiulMscrRegister"!]U, [!"SourceSignalSelect"!]U},
    [!ENDCODE!]

[!ENDLOOP!] [!//AE_Subsystem_Interrupts/*
[!ENDNOCODE!]
[!CODE!]};[!ENDCODE!]

[!CODE!]
/* Configuration structure for ae system interruptConfig */
const Diportsd_Ip_GlobalAeSystemInterruptConfigType DiportSdAeConfig[!"$PartitionShortName"!] = {
    [!"num:i(count(./*))"!]U,
    AeSystemInterrupt[!"$PartitionShortName"!]   
};
[!ENDCODE!]

[!ENDSELECT!][[//AE_Subsystem_Interrupts

[!ENDIF!] [!// [!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]
[!ENDIF!] [!//CoreIdConfigured
[!ENDFOR!]
[!ELSE!] [!// [!IF "./GeneralConfiguration/PlatformMulticoreSupport = 'true'"!]
[!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]
[!SELECT "Diportsd_AE_Configuration/AE_Subsystem_Interrupts"!][!//
    [!CODE!]
/* List of configurations for AE_Subsystem_Interrupts */
static const Diportsd_Ip_AeSystemInterruptConfigType AeSystemInterrupt[] = {
    [!ENDCODE!]
[!NOCODE!]
[!LOOP "./*"!]
    [!CODE!]    {[!"SiulMscrRegister"!]U, [!"SourceSignalSelect"!]U},
    [!ENDCODE!]

[!ENDLOOP!] [!//AE_Subsystem_Interrupts/*
[!ENDNOCODE!]
[!CODE!]};[!ENDCODE!]

[!CODE!]
/* Configuration structure for ae system interruptConfig */
const Diportsd_Ip_GlobalAeSystemInterruptConfigType DiportSdAeConfig = {
    [!"num:i(count(./*))"!]U,
    AeSystemInterrupt
};
[!ENDCODE!]
[!ENDSELECT!][!//AE_Subsystem_Interrupts
[!ENDIF!] [!//PlatformAeSubsystemInterruptsSupport

[!ENDIF!]
[!ENDNOCODE!]


#define PLATFORM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"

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
