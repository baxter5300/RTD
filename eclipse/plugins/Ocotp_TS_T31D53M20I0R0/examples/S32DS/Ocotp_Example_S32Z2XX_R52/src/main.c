/*
*   (c) Copyright 2020 NXP
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
*
*   This file contains sample code only. It is not part of the production code deliverables.
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcu.h"
#include "SchM_Ocotp.h"
#include "CDD_Ocotp.h"
#include "Mcal.h"
#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define DATA_TEST_0       25U
#define DATA_TEST_1       0U

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
void Ocotp_ExampleAssert(boolean Condition)
{
    if (!Condition)
    {
        for (;;)
        {
            /* Loop forever */
        }
    }
}
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Example for Ocotp
* @details      Test CRC feature should be followed steps :
*                1. Program the shadow register with the intended fuse value. If the functionality
*                is as expected then proceed with next steps.
*                2. Implement CRC test. Calculate and write Crc value to CRC0 eFuse.
*
*               In this example for Ocotp, we will take steps
*                1. Write to OCOTP_GP6_126_95 , OCOTP_GP6_158_127 Shadow registers.
*                2. Impliment CRC test for OCOTP_GP6_126_95, OCOTP_GP6_158_127 on CRC0.
*/
int main(void)
{
    Std_ReturnType result;
    uint32 u32DataCheck;
   /* Data array which user want it is tested CRC */
    uint32 u32DataIsTestedCRC[2] = {DATA_TEST_0, DATA_TEST_1};

    /* Initialize Mcu clock */
    Mcu_Init(NULL_PTR);
    Mcu_InitClock(McuClockSettingConfig_0);

    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }

    Mcu_DistributePllClock();

    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize Ocotp driver */
    Ocotp_Init(NULL_PTR);
    /* Step 1: Program the shadow registers with the intended fuse value. If the functionality is as expected then proceed with next steps.*/
    /* Write Shadow OCOTP_GP6_126_95 */
    result = Ocotp_WriteShadowRegister(OcotpConf_OcotpChannelConfiguration_OcotpChannel_0, DATA_TEST_0);
    Ocotp_ExampleAssert(E_OK == result);
    /* Verify the value just written into Shadow OCOTP_GP6_126_95 */
    result = Ocotp_ReadShadowRegister(OcotpConf_OcotpChannelConfiguration_OcotpChannel_0,&u32DataCheck);
    Ocotp_ExampleAssert(E_OK == result);
    Ocotp_ExampleAssert(DATA_TEST_0 == u32DataCheck);

    /* Write Shadow OCOTP_GP6_158_127 */
    result = Ocotp_WriteShadowRegister(OcotpConf_OcotpChannelConfiguration_OcotpChannel_1, DATA_TEST_1);
    Ocotp_ExampleAssert(E_OK == result);
    /* Verify the value just written into Shadow OCOTP_GP6_158_127 */
    result = Ocotp_ReadShadowRegister(OcotpConf_OcotpChannelConfiguration_OcotpChannel_1,&u32DataCheck);
    Ocotp_ExampleAssert(E_OK == result);
    Ocotp_ExampleAssert(DATA_TEST_1 == u32DataCheck);

    /* Step 2: Implement CRC test */
    /* In this example, we check CRC for OCOTP_GP6_126_95 and OCOTP_GP6_158_127*/
    /* Calculate And Write Crc Value from u32DataIsTestedCRC array to CRC0 eFuse */
    /* Warning : Each eFuse bit cannot be cleared if set to 1 */
    result = Ocotp_CalculateAndWriteCrcValue(OcotpConf_OcotpChannelConfiguration_OcotpChannel_2, u32DataIsTestedCRC, (uint32)2U);
    Ocotp_ExampleAssert(E_OK == result);
    /* Update value CRC0 eFuse to CRC0 Shadow register. If MCU reset, you don't need to update value for Shadow register */
    result = Ocotp_ReadEFuse(OcotpConf_OcotpChannelConfiguration_OcotpChannel_2, &u32DataCheck);
    Ocotp_ExampleAssert(E_OK == result);

    result = Ocotp_WriteShadowRegister(OcotpConf_OcotpChannelConfiguration_OcotpChannel_2, u32DataCheck);
    Ocotp_ExampleAssert(E_OK == result);

    /* Test CRC */
    result = Ocotp_CrcValidate(OcotpConf_OcotpChannelConfiguration_OcotpChannel_2);
    Ocotp_ExampleAssert(E_OK == result);

    /* If we get here it means the test has passed */
    Exit_Example(TRUE);
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
