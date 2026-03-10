/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : ADC_SAR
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef ADC_IPW_CFGDEFINES_H
#define ADC_IPW_CFGDEFINES_H

/**
*   @file
*
*   @addtogroup adc_ipw_config Adc Ipw Configuration
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
[!NOCODE!][!//
[!INCLUDE "Adc_VersionCheck_Src.m"!][!//
[!INCLUDE "Adc_RegOperations.m"!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define ADC_IPW_VENDOR_ID_CFGDEFINES                     43
#define ADC_IPW_AR_RELEASE_MAJOR_VERSION_CFGDEFINES      4
#define ADC_IPW_AR_RELEASE_MINOR_VERSION_CFGDEFINES      7
#define ADC_IPW_AR_RELEASE_REVISION_VERSION_CFGDEFINES   0
#define ADC_IPW_SW_MAJOR_VERSION_CFGDEFINES              2
#define ADC_IPW_SW_MINOR_VERSION_CFGDEFINES              0
#define ADC_IPW_SW_PATCH_VERSION_CFGDEFINES              0

/*==================================================================================================
*                              DEFINES AND MACROS
==================================================================================================*/
#define ADC_IPW_INVALID_LOGICAL_UNIT_ID     (0xFFU)

#define ADC_IPW_INVALID_PHYSICAL_UNIT_ID    (0xFFU)

#define ADC_IPW_INVALID_DMA_CHANNEL_ID      (0xFFU)

#define ADC_IPW_INVALID_TRANSFER_TYPE       (0xFFU)

#define ADC_IPW_NUM_OF_GROUP_CHN                ([!"ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')"!]U)

/**
 * @brief          Max number of ADC SAR Hw units.
 */
#define ADC_IPW_MAX_HW_UNITS                    ([!"ecu:get('Adc.AdcConfigSet.AdcHwUnit')"!]U)

/**
 * @brief   Define the number of maximum ADC hardware unit configured
 */
#define ADC_IPW_MAX_HW_UNITS_CFG                ([!"num:i(count(AdcConfigSet/AdcHwUnit/*))"!]U)

/**
 * @brief          Max number of CTU Hw units.
 */
#define ADC_IPW_CTU_MAX_HW_UNITS                ([!"ecu:get('Adc.AdcConfigSet.CtuHwUnit')"!]U)

/**
 * @brief   Define the number of maximum CTU hardware unit configured
 */
#define ADC_IPW_CTU_MAX_HW_UNITS_CFG            ([!"num:i(count(AdcConfigSet/CtuHwUnit/*))"!]U)

[!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
#define ADC_IPW_CTU_UNIT_[!"$CtuIndex"!]        ([!"$CtuIndex"!]U)
[!ENDFOR!]

#define ADC_IPW_CTU_LOGICAL_ID_SHIFT            (28UL)
#define ADC_IPW_CTU_LOGICAL_ID_MASK             (((1UL << ADC_IPW_CTU_MAX_HW_UNITS) - 1UL) << ADC_IPW_CTU_LOGICAL_ID_SHIFT)
[!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
#define ADC_IPW_CTU_NOTIF_CTU_LOGICAL_[!"$CtuIndex"!]        (([!"$CtuIndex"!]U) << ADC_IPW_CTU_LOGICAL_ID_SHIFT)
[!ENDFOR!]

/**
* @brief           Ctu trigger mode is supported.
*/
#define ADC_IPW_CTU_TRIGGER_MODE_SUPPORTED      (STD_ON)

[!IF "AutosarExt/AdcEnableCtuTrigAutosarExtApi"!][!//
/**
* @brief           Maximum number of hardware triggers configred for all groups.
*/
#define ADC_IPW_MAX_HARDWARE_TRIGGERS           ([!"num:i(count(AdcConfigSet/AdcHwTrigger/*))"!]U)

[!ENDIF!][!//
/**
* @brief           PDB available/unavailable (STD_ON/STD_OFF).
*/
#define ADC_IPW_PDB_AVAILABLE                   (STD_OFF)

[!IF "AutosarExt/AdcEnableSetChannel"!][!//
/**
* @brief           PDB channel delays available/unavailable (STD_ON/STD_OFF).
*/
#define ADC_IPW_DELAY_AVAILABLE                 (ADC_IPW_PDB_AVAILABLE)

[!ENDIF!][!//
/**
* @brief           BCTU available/unavailable (STD_ON/STD_OFF).
*/
#define ADC_IPW_BCTU_AVAILABLE                  (STD_OFF)

/**
* @brief           CTU available/unavailable (STD_ON/STD_OFF).
*/
#define ADC_IPW_CTU_AVAILABLE                   (STD_ON)

/**
* @brief           DMA 64 bits address available/unavailable (STD_ON/STD_OFF).
*/
#define ADC_IPW_HIGH_DMA_ADDRESS_ENABLE                   ([!IF "ecu:get('Adc.HighDmaAddress') = 'TRUE'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/**
* @brief           DMA TCD elements.
*/
#define ADC_IPW_DMA_TCD_ELEMENTS                   ([!IF "ecu:get('Adc.HighDmaAddress') = 'TRUE'"!]18U[!ELSE!]16U[!ENDIF!])

/**
* @brief           Maximum CTU event configuration.
*/
#define ADC_IPW_MAX_CTU_TRIG_SOURCE_ID      [!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId.ERR050473'))"!]U)[!ELSE!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId'))"!]U)[!ENDIF!]
[!IF "ecu:get('Adc.AdcHasExtTrig') = 'TRUE'"!][!//
#define ADC_IPW_EXT_TRG_SRC                     [!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId.ERR050473') + 1)"!]U)[!ELSE!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId') + 1)"!]U)[!ENDIF!] /* Normal and injected external trigger */
[!IF "ecu:get('Adc.AdcHasAuxExtTrig') = 'TRUE'"!][!//
#define ADC_IPW_AUX_EXT_TRG_SRC                 [!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId.ERR050473') + 2)"!]U)[!ELSE!]([!"num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId') + 2)"!]U)[!ENDIF!] /* Auxiliary normal external trigger */
[!ENDIF!][!//
[!ENDIF!][!//

/**
* @brief          Definitions used for extracting the CTU Logical Unit Id in symbolic name having uint16 type
*/
#define ADC_IPW_CTU_LOGICAL_ID_MASK_U16          (0xFF00U)
#define ADC_IPW_CTU_LOGICAL_ID_SHIFT_U16         (8U)

/**
* @brief           Maximum CTU channel ID
*/
#define ADC_IPW_CTU_MAX_ADC_CHANNEL_ID           ([!"ecu:get('Adc.AdcMaxCTUChannelNo')"!]U)

/**
* @brief           CTUs FIFOs Depths
*/
#define ADC_IPW_CTU_FIFO_DEPTH [!//
{[!//
[!FOR "x" = "0" TO "ecu:get('Adc.AdcConfigSet.CtuHwUnit')-1"!]{[!//
[!FOR "y" = "0" TO "ecu:get('Adc.AdcNoOfFifos')-1"!][!//
[!"ecu:get(concat('Adc.AdcConfigSet.CtuHwUnit', string($x), '.CTUFifo', string($y), 'Depth'))"!][!//
[!IF "$y < (ecu:get('Adc.AdcNoOfFifos')-1)"!], [!ELSE!][!ENDIF!][!//
[!ENDFOR!][!//
[!IF "$x < (ecu:get('Adc.AdcConfigSet.CtuHwUnit')-1)"!]}, [!ELSE!]}[!ENDIF!][!//
[!ENDFOR!][!//
}

/**
* @brief           ADC hardware is supported CALSTAT register
*/
#define ADC_IPW_CALSTAT_AVAILABLE               (STD_ON)

[!CALL "AdcIpwAdcIdToCtuIdMappingMacro"!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ADC_IPW_CFGDEFINES_H */
