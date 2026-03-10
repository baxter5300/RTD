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
#include "Mpu_M33_Ip.h"
#include "Mcal.h"
#include "Osif.h"
#include "Clock_Ip.h"
#include "Power_Ip.h"
#include "Cache_Ip.h"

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
volatile boolean Mpu_M33_ErrorDetected = FALSE;
volatile uint32_t Mpu_M33_CountEnterFault = 0;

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
void MemManage_Handler(void)
{
    Mpu_M33_Ip_ErrorDetailsType Mpu_M33_FaultDetails;

    Mpu_M33_ErrorDetected =  TRUE;
    Mpu_M33_Ip_GetErrorDetails(&Mpu_M33_FaultDetails);
    /* Clear all errors */
    S32_SCB->CFSR |= S32_SCB_CFSR_MMFSR_DACCVIOL_MASK;

    if ((TEST_MIDDLE_SHAREABLE_ADDRESS == Mpu_M33_FaultDetails.u32Address) && (MPU_M33_MEMMAN_ERROR_DATA_ACCESS == Mpu_M33_FaultDetails.eType))
    {
        Mpu_M33_Ip_SetAccessRight(TEST_SHAREABLE_REGION, MPU_M33_PRIV_RW_UNPRIV_RW);
    }
    else
    {
        Mpu_M33_ErrorDetected = FALSE;
    }

    Mpu_M33_CountEnterFault++;
}

/**
* @brief        Main function of the example.
* @details      This example will configure for MPU module, create 4 MPU region.
                Change access permission for SHARED_SRAM region and try to write access to check whether enter MemManageFault or not.
*/
int main(void)
{
    Mpu_M33_Ip_RegionConfigType tempRegionConfig;
    boolean IsPassed = TRUE;

    Clock_Ip_Init(Mcu_aClockConfigPB);
    Power_Ip_SetMode(Power_Ip_aModeConfigPB);

    Cache_Ip_Clean(CACHE_IP_CORE, CACHE_IP_DATA,FALSE);
    Cache_Ip_Disable(CACHE_IP_CORE, CACHE_IP_DATA);

/*
*       Region  Description    Start       End           Size[KB]  Type       Inner Cache Policy     Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
*       ------  -----------    ----------  ----------    --------  ------     -------------------    ------------------    ---------    ----------    -----------------    -------------------
*       0       INST_SRAM      0x25000000  0x2507FFFF    512       Normal     Wr-Through/Allocate    None                  No           Yes           Read                 Read
*       1       DATA_SRAM      0x25080000  0x250BFFFF    256       Normal     Write-Back/Allocate    Write-Back/Allocate   No           No            Read/Write           Read/Write
*       2       NOCACHE_SRAM   0x250C0000  0x250FBFFF    240       Normal     None                   None                  No           No            Read/Write           Read/Write
*       3       SHARED_SRAM    0x250FC000  0x250FFFFF    16        Normal     None                   None                  Yes          No            Read/Write           Read/Write
*/
    Mpu_M33_Ip_Init(&Mpu_M33_Config);
    /* Invalidate cache by calling Mcl_CacheInvalidate() function to ensure data is correct before enable cache */
    Cache_Ip_Invalidate(CACHE_IP_CORE,CACHE_IP_DATA);
    Cache_Ip_Enable(CACHE_IP_CORE, CACHE_IP_DATA);

    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect no MemManage Fault because SHARED_SRAM region can be read/write access */
    *(volatile uint8 *)(TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x1A;
    Delay(1000);
    if (0 != Mpu_M33_CountEnterFault)
    {
        IsPassed = FALSE;
    }

    /* Change access permission for SHARED_SRAM region */
    tempRegionConfig = Mpu_M33_Config.pRegionConfigArr[TEST_SHAREABLE_REGION];
    tempRegionConfig.eAccessRight = MPU_M33_PRIV_R_UNPRIV_R;
    Mpu_M33_Ip_SetRegionConfig(TEST_SHAREABLE_REGION, &tempRegionConfig);

    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect to enter MemManage Fault because SHARED_SRAM region can only be read access */
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x2B;
    Delay(1000);
    if (!(TRUE == Mpu_M33_ErrorDetected) && (1 == Mpu_M33_CountEnterFault))
    {
        IsPassed = FALSE;
    }

    /* Change access permission for SHARED_SRAM region */
    tempRegionConfig = Mpu_M33_Config.pRegionConfigArr[TEST_SHAREABLE_REGION];
    tempRegionConfig.eAccessRight = MPU_M33_PRIV_R_UNPRIV_R;
    Mpu_M33_Ip_SetRegionConfig(TEST_SHAREABLE_REGION, &tempRegionConfig);
    /* Disable MPU SHARED_SRAM region */
    Mpu_M33_Ip_EnableRegion(TEST_SHAREABLE_REGION, FALSE);
    /* Cleaning cache by calling Mcl_CacheClean() function to ensure data is correct before disabling cache */
    Cache_Ip_Clean(CACHE_IP_CORE, CACHE_IP_DATA,FALSE);
    /* Disable cache by calling Mcl_CacheDisable() function to Turn off cache to ensure data is written in RAM */
    Cache_Ip_Disable(CACHE_IP_CORE, CACHE_IP_DATA);
    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect no MemManage Fault because SHARED_SRAM region can be read/write access */
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x3C;

    if (1 != Mpu_M33_CountEnterFault)
    {
        IsPassed = FALSE;
    }

    /* Enable MPU SHARED_SRAM region */
    Mpu_M33_Ip_EnableRegion(TEST_SHAREABLE_REGION, TRUE);
    /* Invalidate cache by calling Mcl_CacheInvalidate() function to ensure data is correct before enable cache */
    Cache_Ip_Invalidate(CACHE_IP_CORE,CACHE_IP_DATA);
    Cache_Ip_Enable(CACHE_IP_CORE, CACHE_IP_DATA);
    Delay(1000);

    /* Write access to address belonging to SHARED_SRAM region */
    /* Expect to enter MemManage Fault because SHARED_SRAM region can only be read access */
    *((volatile uint8 *)TEST_MIDDLE_SHAREABLE_ADDRESS) = 0x4D;
    Delay(1000);
    if (!(TRUE == Mpu_M33_ErrorDetected) && (2 == Mpu_M33_CountEnterFault))
    {
        IsPassed = FALSE;
    }

    return (int)(IsPassed);
}

#ifdef __cplusplus
}
#endif

/** @} */
