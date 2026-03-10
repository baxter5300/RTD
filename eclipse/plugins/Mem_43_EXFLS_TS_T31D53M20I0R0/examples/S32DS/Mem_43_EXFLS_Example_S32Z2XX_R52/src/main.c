/*
 *   (c) Copyright 2022 NXP
 *
 *   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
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
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcu.h"
#include "SchM_Mem_43_EXFLS.h"
#include "Mem_43_EXFLS.h"
#include "check_example.h"
#include "Qspi_Ip.h"
#include "S32Z2.h"
#include <stdlib.h>

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

#define WRITE_ADDR                  0x100000U
#define SECTOR_SIZE                 0x1000U
#define WRITE_SIZE                  128U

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
*                                       DEFINE MACRO
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

uint8 Txdata[WRITE_SIZE];
uint8 Rxdata[WRITE_SIZE];
const Mem_43_EXFLS_InstanceIdType Test_MemInstanceId = MEM_43_EXFLS_INSTANCE_0_ID;

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/**
 * @brief Implement a simple assert macro
 *
 * @param  Condition
 * @return void
 */
void ExampleAssert(boolean Condition)
{
    while (!Condition)
    {
        /* Loop forever */
    }
}

void Example_ClockSetup(void)
{
    /* Initialize Mcu clock */
    Mcu_Init(NULL_PTR);
    Mcu_InitClock(McuClockSettingConfig_0);

    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }
    Mcu_DistributePllClock();
    Mcu_SetMode(McuModeSettingConf_0);
}
void Mem_43_EXFLS_PinSetup(void)
{
    /* QSPI_0: Side A (8 data + strobe) */
    IP_SIUL2_4->MSCR[92U]  = 0x00083000U;    /* QSPI_0_INTA_B */
    IP_SIUL2_4->IMCR[804U - 512U] = 0x2U;    /* Source from PAD_092 */

    IP_SIUL2_4->MSCR[93U]  = 0x00203001U;    /* QSPI_0_CS_A0 */

    IP_SIUL2_4->MSCR[94U]  = 0x00283001U;    /* QSPI_0_DATA_A_[1] */
    IP_SIUL2_4->MSCR[95U]  = 0x00283001U;    /* QSPI_0_DATA_A_[5] */
    IP_SIUL2_4->MSCR[96U]  = 0x00283001U;    /* QSPI_0_DATA_A_[7] */
    IP_SIUL2_4->MSCR[97U]  = 0x00283001U;    /* QSPI_0_DATA_A_[3] */

    IP_SIUL2_4->MSCR[98U]  = 0x00200001U;    /* QSPI_0_CK_A_B */
    IP_SIUL2_4->MSCR[99U]  = 0x00200001U;    /* QSPI_0_CK_A */

    IP_SIUL2_4->MSCR[100U] = 0x00283001U;    /* QSPI_0_DATA_A_[0] */
    IP_SIUL2_4->MSCR[101U] = 0x00283001U;    /* QSPI_0_DATA_A_[4] */

    IP_SIUL2_4->MSCR[102U] = 0x00280001U;    /* QSPI_0_DQS_A */

    IP_SIUL2_4->MSCR[103U] = 0x00283001U;    /* QSPI_0_DATA_A_[6] */
    IP_SIUL2_4->MSCR[104U] = 0x00283001U;    /* QSPI_0_DATA_A_[2] */

    IP_SIUL2_4->MSCR[105U] = 0x00203001U;    /* QSPI_0_CS_A1 */


    /* QSPI_1: Side A (8 data + strobe) */
    IP_SIUL2_4->MSCR[106U] = 0x00280001U;    /* QSPI_1_DATA_A_[0] */
    IP_SIUL2_4->MSCR[107U] = 0x00280001U;    /* QSPI_1_DATA_A_[3] */

    IP_SIUL2_4->MSCR[108U] = 0x00203001U;    /* QSPI_1_CS_A0 */

    IP_SIUL2_4->MSCR[109U] = 0x00280001U;    /* QSPI_1_DATA_A_[4] */
    IP_SIUL2_4->MSCR[110U] = 0x00280001U;    /* QSPI_1_DATA_A_[1] */

    IP_SIUL2_4->MSCR[111U] = 0x00280001U;    /* QSPI_1_DQS_A */
    IP_SIUL2_4->IMCR[807U - 512U] = 0x2U;    /* Source from dummy pad QSPI_1_LPBK */

    IP_SIUL2_4->MSCR[112U] = 0x00280001U;    /* QSPI_1_DATA_A_[7] */

    IP_SIUL2_4->MSCR[113U] = 0x00200001U;    /* QSPI_1_CK_A */
    IP_SIUL2_4->MSCR[114U] = 0x00200001U;    /* QSPI_1_CK_A_B */

    IP_SIUL2_4->MSCR[115U] = 0x00280001U;    /* QSPI_1_DATA_A_[5] */
    IP_SIUL2_4->MSCR[116U] = 0x00280001U;    /* QSPI_1_DATA_A_[2] */
    IP_SIUL2_4->MSCR[117U] = 0x00280001U;    /* QSPI_1_DATA_A_[6] */

    IP_SIUL2_4->MSCR[118U] = 0x00203001U;    /* QSPI_1_CS_A1 */

    IP_SIUL2_4->MSCR[119U] = 0x00083000U;    /* QSPI_1_INTA_B */
    IP_SIUL2_4->IMCR[805U - 512U] = 0x2U;    /* Source from PAD_119 */


    /* QSPI_1: Side B (4 data) */
    IP_SIUL2_4->MSCR[139U] = 0x00083000U;    /* QSPI_1_INTB_B */
    IP_SIUL2_4->IMCR[806U - 512U] = 0x2U;    /* Source from PAD_139 */

    IP_SIUL2_4->MSCR[140U] = 0x00280001U;    /* QSPI_1_DATA_A_[3] */
    IP_SIUL2_4->MSCR[141U] = 0x00280001U;    /* QSPI_1_DATA_A_[2] */

    IP_SIUL2_4->MSCR[142U] = 0x00200001U;    /* QSPI_1_CK_B */

    IP_SIUL2_4->MSCR[143U] = 0x00200001U;    /* QSPI_1_CS_B0 */

    IP_SIUL2_4->MSCR[144U] = 0x00280001U;    /* QSPI_1_DATA_A_[1] */
    IP_SIUL2_4->MSCR[145U] = 0x00280001U;    /* QSPI_1_DATA_A_[0] */
}
void Mem_43_EXFLS_InitBuffers(void)
{
    uint32 Index;

    for (Index = 0U; Index < WRITE_SIZE; Index++)
    {
        Txdata[Index] = (uint8)(rand() % 256U);
        Rxdata[Index] = 4U;
    }
}

boolean Mem_43_EXFLS_CheckData(uint32 offset, uint32 size)
{
    uint32 i;

    /* The unused bytes must have cleared values */
    for (i = 0; i < offset; i++)
    {
        if (Rxdata[i] != 4U) return (boolean)FALSE;
    }

    for (i = offset; i < size; i++)
    {
        if (Rxdata[i] != Txdata[i]) return (boolean)FALSE;
    }
    return (boolean)TRUE;
}

void Mem_43_EXFLS_ProcessJobs(void)
{
    /* Polling until the driver is not busy */
    do
    {
        Mem_43_EXFLS_MainFunction();
    }
    while ( MEM_43_EXFLS_JOB_PENDING == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId) );
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
 * @brief        Main function of the example
 * @details      Initializes the used drivers and uses the Fls driver to erase, write and read the memory
 */
int main(void)
{
    volatile sint32 check;
    Mem_43_EXFLS_CompareConfigType sCompareCfg;
    Mem_43_EXFLS_LengthType u32CompareCfgStructLength;

    /* Init Clock */
    Example_ClockSetup();
    /* Initialize all pins */
    Mem_43_EXFLS_PinSetup();

    Mem_43_EXFLS_InitBuffers();

    Mem_43_EXFLS_Init(NULL_PTR);

    ExampleAssert(MEM_43_EXFLS_JOB_OK == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId));

    /* Erase */
    ExampleAssert(E_OK == Mem_43_EXFLS_Erase(Test_MemInstanceId, WRITE_ADDR, SECTOR_SIZE));
    Mem_43_EXFLS_ProcessJobs();
    ExampleAssert(MEM_43_EXFLS_JOB_OK == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId));

    /* BlankCheck */
    ExampleAssert(E_OK == Mem_43_EXFLS_BlankCheck(Test_MemInstanceId, WRITE_ADDR, SECTOR_SIZE));
    Mem_43_EXFLS_ProcessJobs();
    ExampleAssert(MEM_43_EXFLS_JOB_OK == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId));

    /* Write */
    ExampleAssert(E_OK == Mem_43_EXFLS_Write(Test_MemInstanceId, WRITE_ADDR, Txdata, WRITE_SIZE));
    Mem_43_EXFLS_ProcessJobs();
    ExampleAssert(MEM_43_EXFLS_JOB_OK == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId));

    /* Read */
    ExampleAssert(E_OK == Mem_43_EXFLS_Read(Test_MemInstanceId, WRITE_ADDR, Rxdata, WRITE_SIZE));
    Mem_43_EXFLS_ProcessJobs();
    check = Mem_43_EXFLS_CheckData(0U, WRITE_SIZE);
    ExampleAssert(check == (boolean)TRUE);

    /* Compare */
    sCompareCfg.compareAddr = WRITE_ADDR;
    sCompareCfg.dataSourcePtr = Txdata;
    sCompareCfg.length = WRITE_SIZE;
    u32CompareCfgStructLength = sizeof(sCompareCfg);
    ExampleAssert(E_OK == Mem_43_EXFLS_HwSpecificService(Test_MemInstanceId, MEM_43_EXFLS_HWSERVICEID_COMPARE, (uint8 *)&sCompareCfg, &u32CompareCfgStructLength));
    Mem_43_EXFLS_ProcessJobs();
    ExampleAssert(MEM_43_EXFLS_JOB_OK == Mem_43_EXFLS_GetJobResult(Test_MemInstanceId));

    Exit_Example(TRUE);
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
