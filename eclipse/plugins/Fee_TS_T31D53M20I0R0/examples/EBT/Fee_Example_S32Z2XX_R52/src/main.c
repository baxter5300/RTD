/*
*   (c) Copyright 2022 NXP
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
#include "sys_init.h"
#include "Schm_MemAcc.h"
#include "Schm_Fee.h"
#include "Fee.h"
#include "check_example.h"
#include "S32Z2.h"
#include "Mcu.h"
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define WRITE_SIZE    0x20U
/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
uint8 DataBlock0[WRITE_SIZE];
uint8 DataReceive[WRITE_SIZE];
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
void ExampleInitBuffers(void)
{
    uint32 Index;

    for (Index = 0U; Index < WRITE_SIZE; Index++)
    {
        DataBlock0[Index] = (uint8)Index;
        DataReceive[Index] = 0U;
    }
}
/**
 * @brief Implement a simple assert macro
 *
 * @param  Condition
 * @return void
 */
void Fee_ExampleAssert(boolean Condition)
{
    while (!Condition)
    {
        /* Loop forever */
    }
}

void Fee_PinSetup(void)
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

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Initializez the used drivers and uses the Gpt
*               and Dio drivers to toggle a LED periodically
*/
int main(void) 
{
    MemIf_StatusType status = MEMIF_IDLE;
    Std_ReturnType RetValue = E_NOT_OK;
    /* init buffer */
    ExampleInitBuffers();
    /* Initialize for clock */
    /* Initialize the Mcu driver */
    Mcu_Init(NULL_PTR);
    Mcu_InitClock(0);
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    /* Distribute the PLL across the clock tree */
    Mcu_DistributePllClock();
    /* init Pin */
    Fee_PinSetup();
    /* Init MemAcc */
    MemAcc_Init(NULL_PTR);

    /* Init Fee */
    Fee_Init(NULL_PTR);
    do
    {
        Fee_MainFunction();
        MemAcc_MainFunction();
        status = Fee_GetStatus();
    } while (status != MEMIF_IDLE);
    /* Init fee success */
    Fee_ExampleAssert(MEMIF_JOB_OK   == Fee_GetJobResult());

    /*Write data to block 0*/
    RetValue = Fee_Write(FeeConf_FeeBlockConfiguration_FeeBlockConfiguration_0, DataBlock0);
    Fee_ExampleAssert(E_OK == RetValue);
    /*Perform write data to Block 0*/
    do
    {
        Fee_MainFunction();
        MemAcc_MainFunction();
        status = Fee_GetStatus();
    } while (status != MEMIF_IDLE);
    /* Write operation success */
    Fee_ExampleAssert(MEMIF_JOB_OK   == Fee_GetJobResult());

    /*Read data block 0, from offset 2 and length is 2*/
    RetValue = Fee_Read(FeeConf_FeeBlockConfiguration_FeeBlockConfiguration_0, 2, DataReceive, 2);
    Fee_ExampleAssert(E_OK == RetValue);

    /*Perform read data form Block 0*/
    do
    {
        Fee_MainFunction();
        MemAcc_MainFunction();
        status = Fee_GetStatus();
    } while (status != MEMIF_IDLE);
    Fee_ExampleAssert(MEMIF_JOB_OK   == Fee_GetJobResult());
    /*Check Data*/
    if((DataReceive[0] != DataBlock0[2])|| (DataReceive[1] != DataBlock0[3]))
    {
        Exit_Example(FALSE);
    }
    else
    {
        Exit_Example(TRUE);
    }
}

#ifdef __cplusplus
}
#endif

/** @} */
