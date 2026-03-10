/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DSPI
*   Dependencies         : 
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
[!CODE!][!//

#ifndef SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBCFG_H
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBCFG_H

/**
*   @file    Spi_Ip_PBcfg.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Spi - Post-Build(PB) configuration file code template.
*   @details Code template for Post-Build(PB) configuration file generation.
*
*   @addtogroup SPI_IP_DRIVER_CONFIGURATION Spi Ip Driver Configuration
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/* Inclusion of incompatible header files shall be avoided */
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_VENDOR_ID_PBCFG                        43
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_PBCFG         4
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_PBCFG         7
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_PBCFG      0
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_SW_MAJOR_VERSION_PBCFG                 2
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_SW_MINOR_VERSION_PBCFG                 0
#define SPI_IP[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_SW_PATCH_VERSION_PBCFG                 0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!MACRO "Spi_PhyUnitIndex"!]
/* Get Physical unit index of current instance */
[!NOCODE!][!//
[!VAR "instance" = "'NA'"!]
[!FOR "PhyUnitIndex" = "1" TO "num:i(count(ecu:list('Spi.SpiGeneral.SpiPhyUnit.SpiPhyUnitMapping')))"!]
    [!VAR "instance" = "ecu:list('Spi.SpiGeneral.SpiPhyUnit.SpiPhyUnitMapping')[position() = $PhyUnitIndex]"!][!//
      [!IF "$instance = $SpiInstance"!]
        [!BREAK!]
      [!ENDIF!]
[!ENDFOR!]
[!VAR "PhyUnitIndex" = "num:i($PhyUnitIndex - 1)"!]
[!ENDNOCODE!]
[!ENDMACRO!][!//
/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
[!NOCODE!]
[!VAR "SpiIpExist"="'false'"!]
[!LOOP "SpiGeneral/SpiPhyUnit/*"!][!//
    [!IF "contains(node:value(SpiPhyUnitMapping),'DSPI')"!]
    [!ELSE!]
        [!VAR "SpiIpExist"="'true'"!]
    [!ENDIF!]
[!ENDLOOP!]

[!IF "$SpiIpExist = 'true'"!]
[!IF "var:defined('postBuildVariant')"!][!//
[!CODE!]#define SPI_IP_CONFIG_[!"$postBuildVariant"!]_PB[!ENDCODE!]
[!ELSE!][!//
[!CODE!]#define SPI_IP_CONFIG_PB[!ENDCODE!]
[!ENDIF!][!//
    [!LOOP "SpiDriver/SpiExternalDevice/*"!][!//
    [!VAR "varSpiHwUnit"="string(substring-after(node:value(SpiHwUnit),'CSIB')+1)"!]
    [!VAR "extInstance"="node:value(../../../SpiGeneral/SpiPhyUnit/*[number($varSpiHwUnit)]/SpiPhyUnitMapping)"!]
    [!IF "contains($extInstance,'DSPI')"!]
    [!ELSE!]
        [!VAR "extInstanceIndex" = "substring-after($extInstance,'_')"!]
        [!CODE!] \[!CR!][!WS8!]extern const Spi_Ip_ExternalDeviceType Spi_Ip_DeviceAttributes_[!"@name"!]_Instance_[!"$extInstanceIndex"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!];[!ENDCODE!]
    [!ENDIF!]
    [!ENDLOOP!]
    [!LOOP "SpiGeneral/SpiPhyUnit/*"!][!//
    [!IF "contains(node:value(SpiPhyUnitMapping),'DSPI')"!]
    [!ELSE!]
        [!VAR "InstanceIndex" = "substring-after(node:value(SpiPhyUnitMapping),'_')"!]
        [!CODE!] \[!CR!][!WS8!]extern const Spi_Ip_ConfigType Spi_Ip_PhyUnitConfig_[!"@name"!]_Instance_[!"$InstanceIndex"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!];[!ENDCODE!]
    [!ENDIF!]
    [!ENDLOOP!]
[!ENDIF!]
[!ENDNOCODE!]

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

#endif
/** @} */
[!ENDCODE!][!//

