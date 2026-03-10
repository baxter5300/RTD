/*
*   Copyright 2023 NXP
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
#include "CDD_Mcl.h"
#include "Platform.h"
#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define TEST_MIDDLE_SHAREABLE_ADDRESS      (((uint32)(&__RAM_SHAREABLE_START)+(uint32)(&__RAM_SHAREABLE_END))/(2UL))
#define TEST_SHAREABLE_REGION              (3U)

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
extern uint8 __RAM_SHAREABLE_START;
extern uint8 __RAM_SHAREABLE_END;
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
volatile boolean Mpu_R52_ErrorDetected = FALSE;
volatile uint32_t Mpu_R52_CountEnterFault = 0;
volatile uint8 ErrorIndex = 0;
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
static void Delay(volatile uint32 count)
{
    while (count--){}
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void DataAbort_Handler(void)
{
    ErrorIndex++;
    ASMV_KEYWORD("eret");
}

/**
* @brief        Main function of the example.
* @details      This example will configure for MPU module, create 4 MPU region.
                Change access permission for SHARED_SRAM region and try to write access to check whether enter MemManageFault or not.
*/
int main(void)
{
    Platform_Mpu_R52_RegionConfigType tempRegionConfig;
    boolean IsPassed = TRUE;

    /* Initialize the Mcu driver */
#if (MCU_PRECOMPILE_SUPPORT == STD_ON)
    Mcu_Init(NULL_PTR);
#elif (MCU_PRECOMPILE_SUPPORT == STD_OFF)
    Mcu_Init(&Mcu_Config);
#endif /* (MCU_PRECOMPILE_SUPPORT == STD_ON) */

    /* Initialize the clock for the system */
    Mcu_InitClock(McuClockSettingConfig_0);

    /* Apply a mode configuration */
    Mcu_SetMode(McuModeSettingConf_0);

    /*  Note: If the cache is containing data. Then the properties of the memory area are suddenly changed by the MPU, 
        which will cause the cache to lose data or become unstable. Need to clean and then disable Cache memory before configure the MPU */
    /* Cleaning cache by calling Mcl_CacheClean() function to ensure data is correct before disabling cache */
    Mcl_CacheClean(MCL_CACHE_CORE, MCL_CACHE_DATA,FALSE);
    /* Disable cache by calling Mcl_CacheDisable() function to Turn off cache to ensure data is written in RAM */
    Mcl_CacheDisable(MCL_CACHE_CORE, MCL_CACHE_DATA);

/*
  Region  Description        Start       End           Size[KB]  Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  ------------------ ----------  ----------  ----------  ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INSTR_SRAM         0x79900000  0x79ffffff        7168  Normal            None                  None                  No           Yes           Read                 Read
       1  DATA_SRAM          0x31780000  0x317fffff         512  Normal            Write-Back/Allocate   Write-Back/Allocate   No           No            Read/Write           Read/Write
       2  NON_CACHE_SRAM     0x31800000  0x3183ffff         256  Normal            None                  None                  No           No            Read/Write           Read/Write
       3  SHARED_SRAM        0x31840000  0x3187ffff         256  Normal            None                  None                  Yes          No            Read/Write           Read/Write
*/
    Platform_Init(NULL_PTR);
    /* Invalidate cache by calling Mcl_CacheInvalidate() function to ensure data is correct before enable cache */
    Mcl_CacheInvalidate(MCL_CACHE_CORE,MCL_CACHE_DATA);
    Mcl_CacheEnable(MCL_CACHE_CORE, MCL_CACHE_DATA);

    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect no DataAbort Fault because SHARED_SRAM region can be read/write access -> ErrorIndex = 0 */
    *(volatile uint8 *)(TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x1A;
    Delay(1000);
    if (0 != ErrorIndex)
    {
        IsPassed = FALSE;
    }

    /* Change access permission for SHARED_SRAM region */
    tempRegionConfig = Mpu_R52_Config.pElConfigArr[0].pRegionConfigArr[TEST_SHAREABLE_REGION];
    tempRegionConfig.accRight = MPU_R52_EL_R_OTHER_R;
    Platform_Mpu_R52_SetRegionConfig(MPU_R52_EL1, &tempRegionConfig);

    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect to enter DataAbort Fault because SHARED_SRAM region can only be read access -> ErrorIndex = 1 */
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x2B;
    Delay(1000);
    if (1 != ErrorIndex)
    {
        IsPassed = FALSE;
    }

    /* Disable MPU SHARED_SRAM region */
    Platform_Mpu_R52_EnableRegion(MPU_R52_EL1, TEST_SHAREABLE_REGION, FALSE);
    /* Cleaning cache by calling Mcl_CacheClean() function to ensure data is correct before disabling cache */
    Mcl_CacheClean(MCL_CACHE_CORE, MCL_CACHE_DATA,FALSE);
    /* Disable cache by calling Mcl_CacheDisable() function to Turn off cache to ensure data is written in RAM */
    Mcl_CacheDisable(MCL_CACHE_CORE, MCL_CACHE_DATA);
    /* The MPU background region is used as a default memory map when the MPU is disabled. Write access is allowed in the default configuration */
    /* Write access to address belonging to SHARED_SRAM region. Expect no DataAbort Fault because SHARED_SRAM region can be read/write access -> ErrorIndex = 1*/
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x3C;
    Delay(1000);
    if (1 != ErrorIndex)
    {
        IsPassed = FALSE;
    }

    /* Enable MPU SHARED_SRAM region */
    Platform_Mpu_R52_EnableRegion(MPU_R52_EL1, TEST_SHAREABLE_REGION, TRUE);
    /* Invalidate cache by calling Mcl_CacheInvalidate() function to ensure data is correct before enable cache */
    Mcl_CacheInvalidate(MCL_CACHE_CORE,MCL_CACHE_DATA);
    Mcl_CacheEnable(MCL_CACHE_CORE, MCL_CACHE_DATA);
    Delay(1000);
    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect to enter DataAbort Fault because SHARED_SRAM region can only be read access -> ErrorIndex = 2 */
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x4D;
    Delay(1000);
    if (2 != ErrorIndex)
    {
        IsPassed = FALSE;
    }

    Exit_Example(IsPassed);

    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
