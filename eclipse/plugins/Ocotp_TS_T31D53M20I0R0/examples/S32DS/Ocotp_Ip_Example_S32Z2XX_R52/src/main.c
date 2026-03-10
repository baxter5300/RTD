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
#include "Ocotp_Ip.h"
#include "Ocotp_Ip_Types.h"
#include "check_example.h"
#include "Clock_Ip.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define OCOTP_GP6_126_95                                    0x260U
#define OCOTP_GP6_158_127                                   0x264U
#define OCOTP_GP6_126_95_SHADOW_REGISTER                    24U
#define OCOTP_GP6_158_127_SHADOW_REGISTER                   25U
#define CRC0_EFUSE_ADD                                      0x230U
#define CRC0_SHADOW_REGISTER                                7U
#define DATA_TEST_0                                         25U
#define DATA_TEST_1                                         0U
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
    Ocotp_Ip_StatusType result;
    uint32 u32Data;
    /* Data array which user want it is tested CRC */
    uint32 u32DataIsTestedCRC[2] = {DATA_TEST_0, DATA_TEST_1};
    const uint32 instance_Cfg0 = Ocotp_ConfigSet_pHwConfig.ocotpInstance;

    /* Initialize for clock */
    Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    /* Initialize Ocotp driver */
    Ocotp_Ip_Init(&Ocotp_ConfigSet_pHwConfig);
    /* Step 1. Program the shadow register with the intended fuse value. If the functionality is as expected then proceed with next steps.*/
    /* Write Shadow OCOTP_GP6_126_95 */
    result = Ocotp_Ip_WriteShadowRegister(instance_Cfg0, OCOTP_GP6_126_95_SHADOW_REGISTER, DATA_TEST_0);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);
    /* Verify the value just written into Shadow OCOTP_GP6_126_95 */
    result = Ocotp_Ip_ReadShadowRegister(instance_Cfg0, OCOTP_GP6_126_95_SHADOW_REGISTER, &u32Data);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);
    Ocotp_ExampleAssert(DATA_TEST_0 == u32Data);

    /* Write Shadow OCOTP_GP6_158_127 */
    result = Ocotp_Ip_WriteShadowRegister(instance_Cfg0, OCOTP_GP6_158_127_SHADOW_REGISTER, DATA_TEST_1);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);
    /* Verify the value just written into Shadow OCOTP_GP6_158_127 */
    result = Ocotp_Ip_ReadShadowRegister(instance_Cfg0, OCOTP_GP6_158_127_SHADOW_REGISTER, &u32Data);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);
    Ocotp_ExampleAssert(DATA_TEST_1 == u32Data);

    /* Step 2: Implement CRC test */
    /* In this example, we check CRC for OCOTP_GP6_126_95 , OCOTP_GP6_158_127 */
    /* Calculate And Write Crc Value from u32DataIsTestedCRC array to CRC0 eFuse */
    /* Warning : Each eFuse bit cannot be cleared if set to 1 */
    result = Ocotp_Ip_CalculateAndWriteCrcValue(instance_Cfg0, CRC0_EFUSE_ADD, u32DataIsTestedCRC, (uint32)2U);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);
    /*Update value CRC0 eFuse to CRC0 Shadow register. If MCU reset, you dont need this step*/
    result = Ocotp_Ip_ReadEFuse(instance_Cfg0, CRC0_EFUSE_ADD, &u32Data);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);

    result = Ocotp_Ip_WriteShadowRegister(instance_Cfg0, CRC0_SHADOW_REGISTER, u32Data);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);

    /* Test CRC */
    result = Ocotp_Ip_CrcTest(instance_Cfg0, CRC0_EFUSE_ADD, OCOTP_GP6_126_95, OCOTP_GP6_158_127);
    Ocotp_ExampleAssert(STATUS_OCOTP_IP_SUCCESS == result);

    /* If we get here it means the test has passed */
    Exit_Example(TRUE);
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
