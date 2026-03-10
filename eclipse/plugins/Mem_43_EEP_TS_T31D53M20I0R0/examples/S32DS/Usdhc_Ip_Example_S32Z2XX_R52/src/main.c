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
#include "Sd_Emmc_Ip.h"
#include "Usdhc_Ip.h"
#include "Sd_Emmc_Ip_Cfg.h"
#include "Clock_Ip.h"
#include "IntCtrl_Ip.h"
#include "check_example.h"

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
/* Test Erase/Write/Read: 10 blocks from block 1 */
#define MEM_43_EEP_BLOCK_START             (1U)
#define MEM_43_EEP_BLOCK_COUNT             (10U)      /* 10 blocks */

#define MEM_43_EEP_BLOCK_SIZE              (512U)     /* 512 bytes */
#define MEM_43_EEP_TEST_SIZE               (MEM_43_EEP_BLOCK_SIZE * MEM_43_EEP_BLOCK_COUNT)

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
/* Data buffers to test */
#define MEM_43_EEP_START_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Mem_43_EEP_MemMap.h"

VAR_ALIGN(uint8 TxBuffer[MEM_43_EEP_TEST_SIZE],4U)
VAR_ALIGN(uint8 RxBuffer[MEM_43_EEP_TEST_SIZE],4U)

#define MEM_43_EEP_STOP_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Mem_43_EEP_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

void BufferInit(void)
{
    uint32 Count;

    /* Initialize data to default value */
    for (Count = 0U; Count < MEM_43_EEP_TEST_SIZE; Count++)
    {
        TxBuffer[Count] = (uint8)Count;
        RxBuffer[Count] = 0U;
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
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Initializez the used drivers
*/
int main(void)
{
    uint32 Count;
    Usdhc_Ip_StateType ControllerState;
    Sd_Emmc_Ip_StatusType SdStatus;
    Usdhc_Ip_StatusType ControllerStatus;

    /* Initialize clock module */
    Clock_Ip_InitClock(&Clock_Ip_aClockConfig[0]);
    while ( CLOCK_IP_PLL_LOCKED != Clock_Ip_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    /* Distribute the PLL across the clock tree */
    Clock_Ip_DistributePll();

    /* Install and enable interrupt for Usdhc */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /* Initialize uSDHC controller pins */
    PinInit();

    /* Initialize Tx and Rx buffer */
    BufferInit();

    /* Init controller */
    ControllerStatus = uSDHC_Ip_Init(&ControllerState, &UsdhcControllerCfg_0, 0U);
    ExampleAssert(STATUS_USDHC_IP_SUCCESS == ControllerStatus);
    /* Init card */
    SdStatus = Sd_Emmc_Ip_Init(&SdCfg_0);
    ExampleAssert(SD_IP_STATUS_SUCCESS == SdStatus);

    /* Test Erase/Write/Read syn mode: MEM_43_EEP_BLOCK_COUNT from MEM_43_EEP_BLOCK_START */

    /* Erase block with syn mode */
    SdStatus = Sd_Emmc_Ip_EraseBlocks(&SdCfg_0, MEM_43_EEP_BLOCK_START, MEM_43_EEP_BLOCK_COUNT, (boolean)FALSE);
    ExampleAssert(SD_IP_STATUS_SUCCESS == SdStatus);
    /* Read block */
    SdStatus = Sd_Emmc_Ip_ReadBlocks(&SdCfg_0, RxBuffer, MEM_43_EEP_BLOCK_START, MEM_43_EEP_BLOCK_COUNT, (boolean)FALSE);
    ExampleAssert(SD_IP_STATUS_SUCCESS == SdStatus);
    /* Blank check */
    for (Count = 0; Count < MEM_43_EEP_TEST_SIZE; Count++)
    {
        ExampleAssert(0U == RxBuffer[Count]);
    }

    /* Write block */
    SdStatus = Sd_Emmc_Ip_WriteBlocks(&SdCfg_0, TxBuffer, MEM_43_EEP_BLOCK_START, MEM_43_EEP_BLOCK_COUNT, (boolean)FALSE);
    ExampleAssert(SD_IP_STATUS_SUCCESS == SdStatus);
    /* Read block */
    SdStatus = Sd_Emmc_Ip_ReadBlocks(&SdCfg_0, RxBuffer, MEM_43_EEP_BLOCK_START, MEM_43_EEP_BLOCK_COUNT, (boolean)FALSE);
    ExampleAssert(SD_IP_STATUS_SUCCESS == SdStatus);
    /* Verify received data */
    for (Count = 0; Count < MEM_43_EEP_TEST_SIZE; Count++)
    {
        ExampleAssert(RxBuffer[Count] == TxBuffer[Count]);
    }

    Exit_Example(TRUE);
    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
