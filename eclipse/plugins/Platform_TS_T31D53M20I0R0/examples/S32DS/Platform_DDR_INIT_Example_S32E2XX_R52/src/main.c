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

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcal.h"
#include "Platform.h"
#include "Mcu.h"
#include "S32E2.h"

volatile int exit_code = 0;
/* User includes */

/**
 * @brief      Enable RTU0 Last Level Cache
 */
void configure_rtu0_llc(void)
{
    uint32 i;

    /* CONFIGURE_RTU0_LLC  ******* Configuration Starts *****"

    CONFIGURE_RTU0_LLC  ******* Initialize all entries maintenance"
    operation for the Tag Array by writing the appropriate values to the CCUCMCR0 ***** */
    IP_RTU0__LLC_CSR->CCUCMCR = 0x0;

    /* CONFIGURE_RTU0_LLC  ******* Poll the CodaCache IP Maintenance
    Operation Active bit in the CCUCMAR0 until the bit equals zero ***** */
    for(i=0;i<0x1FF;i++);
    while(IP_RTU0__LLC_CSR->CCUCMAR & LLC_CSR_CCUCMAR_MntOpActv_MASK);

    /* CONFIGURE_RTU0_LLC  ******* Initialize all entries maintenance
    operation for the Data Array by writing the appropriate values to the CCUCMCR0 ***** */
    for(i=0;i<0x1FF;i++);
    IP_RTU0__LLC_CSR->CCUCMCR = 0x10000;

    /* CONFIGURE_RTU0_LLC  ******* Poll the CodaCache IP Maintenance
    Operation Active bit in the CCUCMAR0 until the bit equals zero ***** */
    for(i=0;i<0x1FF;i++);
    while(IP_RTU0__LLC_CSR->CCUCMAR & LLC_CSR_CCUCMAR_MntOpActv_MASK);

    /* CONFIGURE_RTU0_LLC  ******* Enable CodaCache IP lookups by
    writing a one to the CodaCache Lookup Enable & Fill Enable bit in the CCUCTCR0 ***** */
    IP_RTU0__LLC_CSR->CCUCTCR = 0x3;

    /* CONFIGURE_RTU0_LLC  ******* Configuration Ends ***** */
}

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
uint32 test_passed = 0x0;
uint32 test_addr_offset = 0x0;
uint32 critical_fail = 0;
uint32 g_cnt = 0;

int main(void)
{
    /* Write your code here */
    Mcu_Init(&Mcu_Config);
    Mcu_InitClock(McuClockSettingConfig_0);
    Mcu_SetMode(McuModeSettingConf_0);
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    Mcu_DistributePllClock();

    /* Enable Last Level Caches (LLC) - is a must for S32E in order to use DDR */
    configure_rtu0_llc();
    Platform_Init(NULL_PTR);

    /* Check memory */
    while(1)
    {
        test_addr_offset = 0;
        for (int var = 0; var < 0x1000; ++var) {
            writel(0xa55a55ff - g_cnt, 0x80000000 + test_addr_offset);
            test_addr_offset += 4;
        }
        test_addr_offset = 0;

        for (int var = 0; var < 0x1000; ++var) {
            test_passed = readl(0x80000000 + test_addr_offset);
            test_addr_offset += 4;
            if(test_passed != (0xa55a55ff - g_cnt))
            {
                critical_fail = 1;
                break;
            }
        }

        /* getting here means 1 successful execution of all tests above */
        g_cnt++;
    }

    return exit_code;
}

/** @} */
