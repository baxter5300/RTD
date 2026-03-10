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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file Zipwire_Cfg.c
*
*   @addtogroup ZIPWIRE_CFG
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Zipwire_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ZIPWIRE_CFG_VENDOR_ID_C                   43
#define ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION_C    4
#define ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION_C    7
#define ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION_C 0
#define ZIPWIRE_CFG_SW_MAJOR_VERSION_C            2
#define ZIPWIRE_CFG_SW_MINOR_VERSION_C            0
#define ZIPWIRE_CFG_SW_PATCH_VERSION_C            0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Zipwire_Cfg.c and Zipwire_Cfg.h are of the same Autosar version */
#if (ZIPWIRE_CFG_VENDOR_ID_C != ZIPWIRE_CFG_VENDOR_ID)
#error "Zipwire_Cfg.c and Zipwire_Cfg.h have different vendor ids"
#endif

/* Check if Zipwire_Cfg.c and ZIPWIRE.h are of the same Autosar version */
#if ((ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION_C != ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION_C != ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION_C != ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of Zipwire_Cfg.c and Zipwire_Cfg.h are different"
#endif

/* Check if Zipwire_Cfg.c and ZIPWIRE.h are of the same Software version */
#if ((ZIPWIRE_CFG_SW_MAJOR_VERSION_C != ZIPWIRE_CFG_SW_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_SW_MINOR_VERSION_C != ZIPWIRE_CFG_SW_MINOR_VERSION) || \
    (ZIPWIRE_CFG_SW_PATCH_VERSION_C != ZIPWIRE_CFG_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of Zipwire_Cfg.c and Zipwire_Cfg.h are different"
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
*                                        GLOBAL VARIABLES
==================================================================================================*/
[!NOCODE!]
[!VAR "EcucCorePartitionMax" = "num:i(count(as:modconf('EcuC')[1]/EcucHardware/*[1]/*[1]/*) - 1)"!]

[!IF "(./ZipwireGeneral/ZipwireMultiPartitionEnable = 'true') and (num:i(count(ecu:list('Zipwire.Hardware.Instances.List'))) > 1)"!]
    [!FOR "CoreID" = "0" TO "$EcucCorePartitionMax"!]
        [!LOOP "ZipwireInstanceConfig/*"!]
            [!IF "node:exists(./ZipwirePartitionRefOfInstance)"!][!//
                [!VAR "ZipwireLogicInstanceName"    = "node:value(./ZipwireLogicInstanceName)"!]
                [!VAR "ZipwireInstancePartitionRef" = "node:value(./ZipwirePartitionRefOfInstance)"!]

                [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]​
                    [!IF "$ZipwireInstancePartitionRef = node:value(./OsAppEcucPartitionRef)"!]​
                        [!IF "node:refvalid(./OsApplicationCoreRef)"!][!//

                        [!ELSE!]
                            [!ERROR!]
                            [!CR!]1.Why you got this error? [!CR!]-> When enable multi cores support, OsAppEcucPartitionRef and OsApplicationCoreRef of the OsApplication must be added and configured synchronization with configuration of EcuC component.[!CR!]For now: [!CR!]    + "OsAppEcucPartitionRef"([!"text:split($ZipwireInstancePartitionRef, '/')[last()]"!]) was configured [!CR!]    + The corresponding "OsApplicationCoreRef" was not configured.
                            [!CR!]2. How to resolve this error?
                            - Step 1: Go to Os component
                            - Step 2: Select "OsApplication"
                            - Step 3: Select configuration for [!"text:split($ZipwireInstancePartitionRef, '/')[last()]"!]
                            - Step 4: Configure "OsApplicationCoreRef"
                            [!ENDERROR!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDLOOP!]
            [!ELSE!]
                [!ERROR!]
                    [!CR!] Error when generate core for ([!"./ZipwireLogicInstanceName"!])
                    [!CR!]1.Why you got this error? [!CR!]-> When enable multi cores feature, you have to configure "Partition Ref Of Instance" Node.
                    [!CR!]2. How to resolve this error?
                    - Step 1: Go to Os/Ecuc component.
                    - Step 2: Configure at least one of Partition and the corresponding Core for it.
                    - Step 3: Go to Zipwire component. Select "Zipwire Instances Configuration" tag.
                    - Step 4: Select configuration for [!"./ZipwireLogicInstanceName"!].
                    - Step 5: Enable "Partition Ref Of Instance" Node.
                    - Step 6: Configure "Partition Ref Of Instance" Node.
                [!ENDERROR!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDFOR!]
[!ENDIF!]
[!ENDNOCODE!][!//

[!IF "(./ZipwireGeneral/ZipwireMultiPartitionEnable = 'true') and (num:i(count(ecu:list('Zipwire.Hardware.Instances.List'))) > 1)"!][!//
[!NOCODE!]
    [!LOOP "ZipwireEcucPartitionRefArray/*/ZipwireEcucPartitionRef"!]
        [!VAR "ZipwireInstancePartitionRef" = "node:current()"!]
        [!VAR "PartitionShortName" = "substring-after(substring-after($ZipwireInstancePartitionRef, node:name(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1])), '/')"!]
        [!VAR "LogicInstanceNames"!][!ENDVAR!]
        [!LOOP "../../../ZipwireInstanceConfig/*"!]
            [!IF "./ZipwirePartitionRefOfInstance = $ZipwireInstancePartitionRef"!]
                [!VAR "LogicInstanceNames" = "concat($LogicInstanceNames, ./ZipwireLogicInstanceName, ' ')"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!VAR "InstanceLength" = "num:i(count(text:split($LogicInstanceNames, ' ')))"!]
        [!IF "$InstanceLength > '0'"!]
            [!VAR "InstanceID" = "num:i(0)"!]
[!CODE!]

#define ZIPWIRE_START_SEC_CONFIG_DATA_32
#include "Zipwire_MemMap.h"

/**
 * @brief  Zipwire Instances of [!"$PartitionShortName"!]
 * */
const uint32 Zipwire_InstanceOf[!"$PartitionShortName"!][] =
{
[!LOOP "text:split($LogicInstanceNames, ' ')"!][!//
    [!"."!][!IF "$InstanceID < $InstanceLength - 1"!],[!ENDIF!]
[!VAR "InstanceID"="num:i($InstanceID + 1)"!][!//
[!ENDLOOP!][!//
};

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_32
#include "Zipwire_MemMap.h"

#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"
/**
 * @brief  Zipwire Configuration of [!"$PartitionShortName"!]
 * */
const Zipwire_PartitionType Zipwire_Config[!"$PartitionShortName"!] =
{
    /* uint32 InstanceMax    */ [!"$InstanceLength"!]U,
    /* uint32 *InstanceUsed */ &Zipwire_InstanceOf[!"$PartitionShortName"!][0]
};

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

[!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!][!//

#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

/**
 * @brief  Zipwire Multi Partition Configuration
 * */
const Zipwire_PartitionType * const Zipwire_pxPartitionConfig[] =
{
[!FOR "CoreID" = "0" TO "$EcucCorePartitionMax"!][!//
[!NOCODE!]
    [!LOOP "ZipwireEcucPartitionRefArray/*/ZipwireEcucPartitionRef"!]
        [!VAR "PartitionPointer" = "'NULL_PTR'"!]
        [!VAR "PartitionRef" = "."!]
        [!VAR "PartitionShortName" = "substring-after(substring-after(., node:name(as:modconf('EcuC')[1]/EcucPartitionCollection/*[1])), '/')"!]

        [!// Find EcucCoreID follow PartitionRef of Instance
        [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]​
            [!IF "$PartitionRef = node:value(./OsAppEcucPartitionRef)"!]​
                [!IF "node:refvalid(./OsApplicationCoreRef)"!][!//
                    [!SELECT "node:ref(./OsApplicationCoreRef)"!][!// Refer to EcucCoreDefinition Node​
                        [!IF "$CoreID = node:value(./EcucCoreId)"!]
                            [!VAR "PartitionPointer" = "concat('&Zipwire_Config', $PartitionShortName)"!]
                            [!BREAK!]
                        [!ENDIF!]
                    [!ENDSELECT!]
                [!ELSE!]
                    [!ERROR!]
                    [!CR!]1.Why you got this error? [!CR!]-> When enable multi cores support, OsAppEcucPartitionRef and OsApplicationCoreRef of the OsApplication must be added and configured synchronization with configuration of EcuC component.[!CR!]For now: [!CR!]    + "OsAppEcucPartitionRef"([!"text:split($ZipwireInstancePartitionRef, '/')[last()]"!]) was configured [!CR!]    + The corresponding "OsApplicationCoreRef" was not configured.
                    [!CR!]2. How to resolve this error?
                    - Step 1: Go to Os component
                    - Step 2: Select "OsApplication"
                    - Step 3: Select configuration for [!"text:split($ZipwireInstancePartitionRef, '/')[last()]"!]
                    - Step 4: Configure "OsApplicationCoreRef"
                    [!ENDERROR!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDLOOP!]

        [!IF "$PartitionPointer != 'NULL_PTR'"!]
            [!BREAK!]
        [!ENDIF!]

    [!ENDLOOP!]
[!ENDNOCODE!][!//
    [!"$PartitionPointer"!][!IF "$CoreID < $EcucCorePartitionMax"!],[!ENDIF!]
[!ENDFOR!][!//
};
[!//
#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

[!ELSE!][!// MultiPartition Disable

#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

[!VAR "InstanceMax"   = "num:i(count(ZipwireInstanceConfig/*))"!][!//
[!VAR "InstanceIndex" = "num:i(0)"!][!//
/**
 * @brief  Zipwire Logic Instance of Partition
 * */
static const uint32 Zipwire_InstanceOfPartition[] =
{
[!LOOP "ZipwireInstanceConfig/*"!][!//
    [!"./ZipwireLogicInstanceName"!][!IF "$InstanceIndex < $InstanceMax - 1"!],[!ENDIF!]
[!VAR "InstanceIndex"="num:i($InstanceIndex + 1)"!][!//
[!ENDLOOP!][!//
};

/**
 * @brief  Zipwire Multi Partition Configuration
 * */
const Zipwire_PartitionType Zipwire_xConfigPartition =
{
    /* uint32 InstanceMax    */ [!"$InstanceMax"!]U,
    /* uint32 *InstanceUsed */ &Zipwire_InstanceOfPartition[0]
};

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

[!ENDIF!][!// End of MultiPartition Option


#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

/**
 * @brief  Configure ZIPWIRE driver initialization
 * */
const Zipwire_InitType Zipwire_xConfigInit =
{
    &Zipwire_Ip_xInstanceConfigInit,
    &Zipwire_Ip_xChannelConfigInit
};
#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"


/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
