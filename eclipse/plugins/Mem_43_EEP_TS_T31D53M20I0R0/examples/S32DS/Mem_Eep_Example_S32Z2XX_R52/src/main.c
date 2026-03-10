/*
*   Copyright 2024 NXP
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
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
#include "S32Z2_SIUL2.h"
#include "Mcu.h"
#include "Platform.h"
#include "Mem_43_EEP.h"
#include "check_example.h"
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define NUMBER_OF_SECTORS_TO_TEST              1U
#define SECTOR_SIZE                            512U     /* SD_IP_SDMMC_DEFAULT_BLOCK_SIZE */

#define MEM_43_EEP_TEST_ADDR                   (0U)
#define MEM_43_EEP_TEST_SIZE                   (NUMBER_OF_SECTORS_TO_TEST * SECTOR_SIZE)
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/* Data buffers to test */
#define MEM_43_EEP_START_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Mem_43_EEP_MemMap.h"

VAR_ALIGN(Mem_43_EEP_DataType TxBuffer[MEM_43_EEP_TEST_SIZE],4U)
VAR_ALIGN(Mem_43_EEP_DataType RxBuffer[MEM_43_EEP_TEST_SIZE],4U)

#define MEM_43_EEP_STOP_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Mem_43_EEP_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

void BufferInit(void)
{
    uint32 i;

    for (i = 0; i < MEM_43_EEP_TEST_SIZE; i++)
    {
        TxBuffer[i] = (Mem_43_EEP_DataType)(i);
        RxBuffer[i] = (Mem_43_EEP_DataType)0x0U;
    }
}

void PinInit(void)
{
    /*** PAD_107  -> SD_0_D[0]_O */
    IP_SIUL2_4->MSCR[107] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_108  -> SD_0_D[1]_O */
    IP_SIUL2_4->MSCR[108] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_109  -> SD_0_D[2]_O */
    IP_SIUL2_4->MSCR[109] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_110 -> SD_0_D[3]_O */
    IP_SIUL2_4->MSCR[110] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** SD_0_CMD_O  -> PAD_106 */
    IP_SIUL2_4->MSCR[106] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_111  -> SD_0_CLK_O */
    IP_SIUL2_4->MSCR[111] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(1U);
    IP_SIUL2_4->IMCR[883 - 512] = SIUL2_IMCR_SSS(2U); /* Source from dummy loopback pad */
    /*** PAD_112 >- SD_0_D[5]_O */
    IP_SIUL2_4->MSCR[112] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_113 -> SD_0_D[4]_O  */
    IP_SIUL2_4->MSCR[113] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_114 -> SD_0_D[6]_O */
    IP_SIUL2_4->MSCR[114] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_115 -> SD_0_D[7]_O */
    IP_SIUL2_4->MSCR[115] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_116 > SD_0_RST */
    IP_SIUL2_4->MSCR[116] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_117-> SD_0_VSELECT */
    IP_SIUL2_4->MSCR[117] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(2U);
    /*** PAD_118 -> SD Data Strobe IN  */
    IP_SIUL2_4->MSCR[118] = SIUL2_MSCR_OBE(1U) | SIUL2_MSCR_IBE(1U) | SIUL2_MSCR_SSS(7U);
}

/* Implement a simple assert macro */
void ExampleAssert(boolean Condition)
{
    if (!Condition)
    {
        /* Stop here */
        ASM_KEYWORD(BREAKPOINT_INSTR);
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
* @brief        Main function of the example
* @details      Initializez the used drivers
*/
int main(void)
{
    uint16 Count = 0;
    Std_ReturnType Status;
    /* Declare a configuration struct variable for hwServiceID */
    Mem_43_EEP_CompareConfigType sCompareCfg;
    Mem_43_EEP_LengthType u32CompareCfgLength;

    /* Initialize clock module */
    Mcu_Init(NULL_PTR);

    /* Set mode for enable uSDHC clock */
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);

    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    /* Distribute the PLL across the clock tree */
    Mcu_DistributePllClock();

    /* Initialize Platform driver, enable interrupt for Usdhc */
    Platform_Init(NULL_PTR);

    /* Initialize uSDHC controller pins */
    PinInit();

    /* Initialize Tx and Rx buffer */
    BufferInit();

    /* Init Mem_43_EEP driver */
    Mem_43_EEP_Init(NULL_PTR);

    /* Erase memory */
    Status = Mem_43_EEP_Erase(MEM_43_EEP_INSTANCE_0_ID, MEM_43_EEP_TEST_ADDR, MEM_43_EEP_TEST_SIZE);
    ExampleAssert(E_OK == Status);
    /* Perform the job */
    do
    {
        Mem_43_EEP_MainFunction();
    }while (MEM_43_EEP_JOB_PENDING == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));
    /* Check job result */
    ExampleAssert(MEM_43_EEP_JOB_OK == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));

    /* Write one or more complete mem_43_eeprom pages to the mem_43_eeprom device */
    Status = Mem_43_EEP_Write(MEM_43_EEP_INSTANCE_0_ID, MEM_43_EEP_TEST_ADDR, TxBuffer, MEM_43_EEP_TEST_SIZE);
    ExampleAssert(E_OK == Status);
    /* Perform the job */
    do
    {
        Mem_43_EEP_MainFunction();
    }while (MEM_43_EEP_JOB_PENDING == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));
    /* Check job result */
    ExampleAssert(MEM_43_EEP_JOB_OK == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));

    /** Compare mem_43_eeprom memory area with an application data buffer **/
    /* Initialize the configuration value for hwServiceID.*/
    sCompareCfg.eepromAddr = MEM_43_EEP_TEST_ADDR;
    sCompareCfg.dataSourcePtr = TxBuffer;
    sCompareCfg.length = MEM_43_EEP_TEST_SIZE;
    /* Save the length of the variable of struct configuration hwServiceID */
    u32CompareCfgLength = sizeof(sCompareCfg);
    /* Set job for Compare feature */
    Status = Mem_43_EEP_HwSpecificService(MEM_43_EEP_INSTANCE_0_ID, MEM_43_EEP_HWSERVICEID_COMPARE, (Mem_43_EEP_DataType *)&sCompareCfg, &u32CompareCfgLength);
    ExampleAssert(E_OK == Status);
    /* Perform the job */
    do
    {
        Mem_43_EEP_MainFunction();
    }while (MEM_43_EEP_JOB_PENDING == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));
    /* Check job result */
    ExampleAssert(MEM_43_EEP_JOB_OK == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));

    /* Read data from mem_43_eeprom memory */
    Status = Mem_43_EEP_Read(MEM_43_EEP_INSTANCE_0_ID, MEM_43_EEP_TEST_ADDR, RxBuffer, MEM_43_EEP_TEST_SIZE);
    ExampleAssert(E_OK == Status);
    /* Perform the job */
    do
    {
        Mem_43_EEP_MainFunction();
    }while (MEM_43_EEP_JOB_PENDING == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));
    /* Check job result */
    ExampleAssert(MEM_43_EEP_JOB_OK == Mem_43_EEP_GetJobResult(MEM_43_EEP_INSTANCE_0_ID));

    /* Check received data */
    for (Count = 0; Count < MEM_43_EEP_TEST_SIZE; Count++)
    {
        ExampleAssert(RxBuffer[Count] == TxBuffer[Count]);
    }

    /* If we get here it means the test has passed */
    Exit_Example(TRUE);
    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
