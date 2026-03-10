[!AUTOSPACING!]
[!NOCODE!]
    [!IF "var:defined('postBuildVariant')"!]
        [!VAR "VS_number" = "concat('_',$postBuildVariant)"!]
    [!ELSE!]
        [!VAR "VS_number" = "''"!]
    [!ENDIF!]
[!ENDNOCODE!]
[!CODE!]

/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : eMios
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
*   @file         Ocu_Ipw[!"$VS_number"!]_PBcfg.c
*
*   @internal     
*   @addtogroup   ocu_ipw Ocu IPW
*   @brief        Ocu IPW Postbuild configuration source file.
*   @details
*
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

#include "Ocu_Ipw[!"$VS_number"!]_PBcfg.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_VENDOR_ID_C                       43
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C        4
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C        7
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C     0
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MAJOR_VERSION_C                2
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MINOR_VERSION_C                0
#define OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_VENDOR_ID_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_VENDOR_ID)
    #error "Ocu_Ipw[!"$VS_number"!]_PBcfg.c and Ocu_Ipw[!"$VS_number"!]_PBcfg.h have different vendor ids"
#endif

/* Check if  source file and Ocu_Ipw[!"$VS_number"!]_PBcfg.h file are of the same Autosar version */
#if ((OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Ocu_Ipw[!"$VS_number"!]_PBcfg.c and Ocu_Ipw[!"$VS_number"!]_PBcfg.h are different"
#endif

/* Check if source file and Ocu_Ipw[!"$VS_number"!]_PBcfg.h file are of the same Software version */
#if ((OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MAJOR_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MINOR_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_MINOR_VERSION) || \
     (OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_PATCH_VERSION_C != OCU_IPW[!"text:toupper($VS_number)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Ocu_Ipw[!"$VS_number"!]_PBcfg.c and Ocu_Ipw[!"$VS_number"!]_PBcfg.h are different"
#endif

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

#define OCU_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Ocu_MemMap.h"

[!NOCODE!]
[!VAR "max_number_ocu_cfg" = "num:i(count(./OcuGeneral/OcuEcucPartitionRef/*))"!]
[!VAR "numEmiosHwModules" = "ecu:get('Ocu.Num_Emios_Hw_Modules')"!]
[!VAR "numEtimerHwModules" = "ecu:get('Ocu.Num_Etimer_Hw_Modules')"!]

[!SELECT "./OcuGeneral/OcuEcucPartitionRef"!]
[!FOR "OcuPartitionId_temp" = "0" TO "$max_number_ocu_cfg"!]
    [!VAR "OcuEcucPartitionChannel" = "''"!]
    [!VAR "AlreadyParsedEmiosInstances" = "''"!]
    [!VAR "AlreadyParsedEtimerInstances" = "''"!]
    
    [!IF "$max_number_ocu_cfg != 0"!]
        [!IF "$OcuPartitionId_temp = $max_number_ocu_cfg"!] [!BREAK!] [!ENDIF!] 
        [!VAR "OcuEcucPartitionRefName" = "node:value(./*[$OcuPartitionId_temp + 1])"!]
        [!VAR "OcuEcucPartitionName_Temp" = "text:split($OcuEcucPartitionRefName,'/')[5]"!]
        [!VAR "OcuEcucPartitionName" = "concat('_',$OcuEcucPartitionName_Temp)"!]
        [!VAR "OcuEcucPartitionIndex" = "substring-after($OcuEcucPartitionName_Temp,'_')"!]
    [!ELSE!]
        [!VAR "OcuEcucPartitionRefName" = "''"!]
        [!VAR "OcuEcucPartitionName" = "''"!]
        [!VAR "OcuEcucPartitionIndex" = "''"!]
    [!ENDIF!]
    [!LOOP "../../OcuConfigSet/OcuChannel/*"!]
        [!IF "$max_number_ocu_cfg != 0"!]
            [!VAR "OcuEcucPartitionChannel" = "node:value(OcuChannelEcucPartitionRef/*[1])"!]
        [!ENDIF!]

        [!IF "$OcuEcucPartitionRefName = $OcuEcucPartitionChannel"!]
            [!IF "contains(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), 'EMIOS')"!]
                [!VAR "EmiosInstanceNo" = "text:split(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), "_")[2]"!]
                [!IF "contains($AlreadyParsedEmiosInstances, $EmiosInstanceNo) = false()"!]
                    [!VAR "AlreadyParsedEmiosInstances" = "concat($AlreadyParsedEmiosInstances, $EmiosInstanceNo)"!]
                [!ENDIF!]
            [!ENDIF!]
            [!IF "contains(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), 'ETIMER')"!]
                [!VAR "EtimerInstanceNo" = "text:split(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), "_")[2]"!]
                [!IF "contains($AlreadyParsedEtimerInstances, $EtimerInstanceNo) = false()"!]
                    [!VAR "AlreadyParsedEtimerInstances" = "concat($AlreadyParsedEtimerInstances, $EtimerInstanceNo)"!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]

[!IF "$numEmiosHwModules > 0"!]
[!CODE!][!CR!]
#if (STD_ON == OCU_EMIOS_USED)
/** @brief    Ocu IPL configuration array for hardware instances configured within Partition[!"$OcuEcucPartitionIndex"!] */
static const Emios_Ocu_Ip_ConfigType * const Emios_Ocu_Ip_ConfigTypeCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!][OCU_EMIOS_INSTANCE_COUNT] = {[!CR!]
[!ENDCODE!]
[!FOR "Idx" = "0" TO "$numEmiosHwModules - 1"!]
    [!IF "contains($AlreadyParsedEmiosInstances, $Idx) = true()"!]
        [!CODE!]
    &Emios_Ocu_Ip_[!"$Idx"!]_ModuleCfgPB[!"$VS_number"!][!IF "$Idx != $numEmiosHwModules - 1"!][!CODE!],[!ENDCODE!][!ENDIF!][!CR!]
        [!ENDCODE!]
    [!ELSE!]
        [!CODE!]
    NULL_PTR[!IF "$Idx != $numEmiosHwModules - 1"!][!CODE!],[!ENDCODE!][!ENDIF!][!CR!]
        [!ENDCODE!]
    [!ENDIF!]
[!ENDFOR!]  
[!CODE!]
};
#endif /* STD_ON == OCU_EMIOS_USED */
[!ENDCODE!]
[!ENDIF!]

[!IF "$numEtimerHwModules > 0"!]
[!CODE!][!CR!]
#if (STD_ON == OCU_ETIMER_USED)
/** @brief    Ocu IPL configuration array for hardware instances configured within Partition[!"$OcuEcucPartitionIndex"!] */
static const Etimer_Ocu_Ip_ConfigType * const Etimer_Ocu_Ip_ConfigTypeCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!][OCU_ETIMER_INSTANCE_COUNT] = {[!CR!]
[!ENDCODE!]
[!FOR "Idx" = "0" TO "$numEtimerHwModules - 1"!]
    [!IF "contains($AlreadyParsedEtimerInstances, $Idx) = true()"!]
        [!CODE!]
    &Etimer_Ocu_Ip_[!"$Idx"!]_ModuleCfgPB[!"$VS_number"!][!IF "$Idx != $numEtimerHwModules - 1"!][!CODE!],[!ENDCODE!][!ENDIF!][!CR!]
        [!ENDCODE!]
    [!ELSE!]
        [!CODE!]
    NULL_PTR[!IF "$Idx != $numEtimerHwModules - 1"!][!CODE!],[!ENDCODE!][!ENDIF!][!CR!]
        [!ENDCODE!]
    [!ENDIF!]
[!ENDFOR!]  
[!CODE!]
};
#endif /* STD_ON == OCU_ETIMER_USED */
[!ENDCODE!]
[!ENDIF!]

[!ENDFOR!]
[!CODE!][!CR!][!ENDCODE!]
[!ENDSELECT!]


[!SELECT "./OcuGeneral/OcuEcucPartitionRef"!]
[!FOR "OcuPartitionId_temp" = "0" TO "$max_number_ocu_cfg"!]
    [!IF "$max_number_ocu_cfg != 0"!]
        [!IF "$OcuPartitionId_temp = $max_number_ocu_cfg"!] [!BREAK!] [!ENDIF!] 
        [!VAR "OcuEcucPartitionRefName" = "node:value(./*[$OcuPartitionId_temp + 1])"!]
        [!VAR "OcuEcucPartitionName_Temp" = "text:split($OcuEcucPartitionRefName,'/')[5]"!]
        [!VAR "OcuEcucPartitionName" = "concat('_',$OcuEcucPartitionName_Temp)"!]
    [!ELSE!]
        [!VAR "OcuEcucPartitionRefName" = "''"!]
        [!VAR "OcuEcucPartitionName" = "''"!]
    [!ENDIF!]
[!CODE!][!CR!]
/** @brief    IPW configuration array for Ocu channels configured within Partition[!"$OcuEcucPartitionIndex"!] */
[!ENDCODE!]

[!CODE!]
static const Ocu_Ipw_IpChannelConfigType Ocu_Ipw_IpChCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!][OCU_CONF_CHANNELS_PB] = {
[!ENDCODE!]
[!VAR "OcuEcucPartitionChannel" = "''"!]
[!VAR "OcuCurrentChannelID" = "0"!]
[!LOOP "../../OcuConfigSet/OcuChannel/*"!]
    [!IF "$max_number_ocu_cfg != 0"!]
        [!VAR "OcuEcucPartitionChannel" = "node:value(OcuChannelEcucPartitionRef/*[1])"!]
    [!ENDIF!]

    [!LOOP "../../../OcuConfigSet/OcuChannel/*"!]
        [!IF "$OcuCurrentChannelID = num:i(node:value(./OcuChannelId))"!]
            [!VAR "OcuHwElementSelected" = "node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements)"!]
            [!VAR "OcuChannelName" = "node:name(.)"!]
        [!ENDIF!]
    [!ENDLOOP!]

    [!CODE!]
    [!WS "4"!]/** @brief -- [!"$OcuHwElementSelected"!] -- [!"$OcuChannelName"!] -- OcuChannelId [!"num:i($OcuCurrentChannelID)"!] -- */[!CR!]
    [!WS "4"!]{[!CR!]
    [!WS "8"!]/** @brief IP type of this channel */[!CR!]
    [!IF "contains($OcuHwElementSelected, 'EMIOS')"!][!//
        [!WS "8"!](uint8)OCU_EMIOS_CHANNEL,[!CR!]
        [!WS "8"!]/** @brief Emios Ip instance number used for this channel */
        [!WS "8"!](uint8)[!"text:split($OcuHwElementSelected,'_')[2]"!]U,
        [!WS "8"!]/** @brief Index in the configuration table of eMIOS IPL channels */[!CR!]
    [!ELSEIF "contains($OcuHwElementSelected, 'ETIMER')"!][!//
        [!WS "8"!](uint8)OCU_ETIMER_CHANNEL,[!CR!]
        [!WS "8"!]/** @brief Etimer Ip instance number used for this channel */
        [!WS "8"!](uint8)[!"text:split($OcuHwElementSelected,'_')[2]"!]U,
        [!WS "8"!]/** @brief Index in the configuration table of eTIMER IPL channels */[!CR!]
    [!ENDIF!][!//
    [!ENDCODE!]
    [!IF "$OcuEcucPartitionRefName = $OcuEcucPartitionChannel"!]
        [!VAR "VarEmiosChannelIndex" = "0"!]
        [!VAR "VarEtimerChannelIndex" = "0"!]
        [!LOOP "../../../OcuConfigSet/OcuChannel/*"!]
            [!IF "$OcuHwElementSelected = node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements)"!]
                [!BREAK!]
            [!ENDIF!]
            [!IF "text:split($OcuHwElementSelected, "_")[2] = text:split(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), "_")[2]"!]
                [!IF "contains(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), 'EMIOS')"!][!//
                    [!VAR "VarEmiosChannelIndex" = "$VarEmiosChannelIndex + 1"!]
                [!ELSEIF "contains(node:value(node:ref(./OcuHWSpecificSettingsRef)/OcuHardwareElements), 'ETIMER')"!][!//
                    [!VAR "VarEtimerChannelIndex" = "$VarEtimerChannelIndex + 1"!]
                [!ENDIF!][!//
            [!ENDIF!]
        [!ENDLOOP!]
        
        [!IF "contains($OcuHwElementSelected, 'EMIOS')"!][!//
            [!CODE!]
            [!WS "8"!](uint8)[!"num:i($VarEmiosChannelIndex)"!]U[!CR!]
            [!WS "4"!]},[!CR!]
            [!ENDCODE!]
        [!ELSEIF "contains($OcuHwElementSelected, 'ETIMER')"!][!//
            [!CODE!]
            [!WS "8"!](uint8)[!"num:i($VarEtimerChannelIndex)"!]U[!CR!]
            [!WS "4"!]},[!CR!]
            [!ENDCODE!]
        [!ENDIF!][!//
    [!ELSE!]
        [!CODE!]
        [!WS "8"!](uint8)[!"num:i(255)"!]U[!CR!]
        [!WS "4"!]},[!CR!]
        [!ENDCODE!]
    [!ENDIF!]
    [!VAR "OcuCurrentChannelID" = "$OcuCurrentChannelID + 1"!]
[!ENDLOOP!]
[!CODE!]
};
[!CR!][!CR!]
[!ENDCODE!]
[!ENDFOR!]
[!ENDSELECT!]

[!SELECT "./OcuGeneral/OcuEcucPartitionRef"!]
[!FOR "OcuPartitionId_temp" = "0" TO "$max_number_ocu_cfg"!]
    [!VAR "OcuEcucPartitionChannel" = "''"!]
    [!VAR "AlreadyParsedEmiosInstances" = "''"!]
    [!IF "$max_number_ocu_cfg != 0"!]
        [!IF "$OcuPartitionId_temp = $max_number_ocu_cfg"!] [!BREAK!] [!ENDIF!] 
        [!VAR "OcuEcucPartitionRefName" = "node:value(./*[$OcuPartitionId_temp + 1])"!]
        [!VAR "OcuEcucPartitionName_Temp" = "text:split($OcuEcucPartitionRefName,'/')[5]"!]
        [!VAR "OcuEcucPartitionName" = "concat('_',$OcuEcucPartitionName_Temp)"!]
        [!VAR "OcuEcucPartitionIndex" = "substring-after($OcuEcucPartitionName_Temp,'_')"!]
    [!ELSE!]
        [!VAR "OcuEcucPartitionRefName" = "''"!]
        [!VAR "OcuEcucPartitionName" = "''"!]
        [!VAR "OcuEcucPartitionIndex" = "''"!]
    [!ENDIF!]
[!CODE!]
/** @brief    Ocu channels IPW configuration array for Partition[!"$OcuEcucPartitionIndex"!] */
const Ocu_Ipw_IpConfigType Ocu_Ipw_IpCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!] = {[!CR!]
#if (STD_ON == OCU_EMIOS_USED)
    /* @brief Pointer to the array containing IPL channel configuration for eMios instances */
    &Emios_Ocu_Ip_ConfigTypeCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!],
#endif /* STD_ON == OCU_EMIOS_USED */
#if (STD_ON == OCU_ETIMER_USED)
    /* @brief Pointer to the array containing IPL channel configuration for eTimer instances */
    &Etimer_Ocu_Ip_ConfigTypeCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!],
#endif /* STD_ON == OCU_ETIMER_USED */
    /* @brief Pointer to the array containing IP type and index in the IP configuration table for each Ocu channel */
    &Ocu_Ipw_IpChCfgPB[!"$VS_number"!][!"$OcuEcucPartitionName"!]
[!ENDCODE!]
[!CODE!]
};[!CR!][!CR!]
[!ENDCODE!]
        
[!ENDFOR!]

[!ENDSELECT!]
[!ENDNOCODE!]

#define OCU_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Ocu_MemMap.h"

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                        LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

[!ENDCODE!]
