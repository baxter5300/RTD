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

#include "S32Z2.h"
#include "Qspi_Ip.h"
#include "Clock_Ip.h"
#include "Power_Ip.h"
#include "check_example.h"
#include <stdlib.h>

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define WRITE_ADDR                  0x100000U
#define SECTOR_SIZE                 0x40000U
#define WRITE_SIZE                  256U

#define MEM_EXFLS_TIME_OUT          0x00FFFFFFU

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
uint8 Txdata[WRITE_SIZE];
uint8 Rxdata_IP[WRITE_SIZE];
uint8 Rxdata_AHB[WRITE_SIZE];

/*==================================================================================================
*                                       DEFINE MACRO
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void Qspi_Ip_PinSetup(void);
void Qspi_Ip_InitBuffers(void);
boolean Qspi_Ip_VerifyBuffers(void);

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

void Qspi_Ip_PinSetup(void)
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

void Qspi_Ip_InitBuffers(void)
{
    uint32 Index;

    for (Index = 0U; Index < WRITE_SIZE; Index++)
    {
        Txdata[Index] = (uint8)(rand() % 256U);
        Rxdata_IP[Index] = 0U;
        Rxdata_AHB[Index]= 0U;
    }
}
boolean Qspi_Ip_VerifyBuffers()
{
    uint32 i;
    volatile uint8 temp;
    boolean retVal = TRUE;

    for (i = 0U; i < WRITE_SIZE; i++)
    {
        temp = Txdata[i];
        if ( (Rxdata_IP[i] != temp) || (Rxdata_AHB[i] != temp) )
        {
            retVal = FALSE;
            break;
        }
    }
    return retVal;
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief        Main function of the example
* @details      Initializez Fls IP C40 driver and
*               erase, write, read internal fls memory
*/
int main(void)
{
    uint32 timeout = MEM_EXFLS_TIME_OUT;
    uint32 instance = Qspi_Ip_paFlashConnectionCfg[0].qspiInstance;
    Qspi_Ip_StatusType qspiStatus;

    /* Initialize clock */
    Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    Power_Ip_SetMode(&Power_Ip_aModeConfigPB[0]);

    /* Initialize QSPI's pins */
    Qspi_Ip_PinSetup();
    /* Initialize buffers */
    Qspi_Ip_InitBuffers();
    /* Initialize QSPI */
    qspiStatus = Qspi_Ip_ControllerInit(instance, &Qspi_Ip_paQspiUnitCfg[0]);
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == qspiStatus);

    qspiStatus = Qspi_Ip_Init(instance, &Qspi_Ip_paFlashCfg[0], &Qspi_Ip_paFlashConnectionCfg[0]);
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == qspiStatus);

    qspiStatus = Qspi_Ip_AhbReadEnable(instance);

    /* Erase an external sector which has address is 4096 */
    qspiStatus = Qspi_Ip_EraseBlock(instance, WRITE_ADDR, SECTOR_SIZE);
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == qspiStatus);

    /* Check qspiStatus of external memory */
    while ((STATUS_QSPI_IP_BUSY == (qspiStatus = Qspi_Ip_GetMemoryStatus(instance))) && (timeout > 0))
    {
        timeout--;
    }
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == qspiStatus);

    /* Verify erase */
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == Qspi_Ip_EraseVerify(instance, WRITE_ADDR, SECTOR_SIZE));

    /* Reset Timeout*/
    timeout = MEM_EXFLS_TIME_OUT;
    /* Write to external flash*/
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == Qspi_Ip_Program(instance, WRITE_ADDR, Txdata, WRITE_SIZE));

    /* Check qspiStatus of external memory */
    while ((STATUS_QSPI_IP_BUSY == (qspiStatus = Qspi_Ip_GetMemoryStatus(instance))) && (timeout > 0))
    {
        timeout--;
    }
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == qspiStatus);

    /* Using IP command read into Rxdata_IP buffer */
    ExampleAssert(STATUS_QSPI_IP_SUCCESS == Qspi_Ip_Read(instance, WRITE_ADDR, Rxdata_IP, WRITE_SIZE));

    /* Table of AHB addresses for QuadSPI instances. */
    const uint32 Qspi_Ip_AhbAddress[QuadSPI_INSTANCE_COUNT] = QuadSPI_AHB_PTRS;
    /* Get AHB address of QspiInstance */
    uint8* pAHBExAddr = (uint8*)(Qspi_Ip_AhbAddress[instance] + WRITE_ADDR);
    /* Using AHB command read into Rxdata_AHB buffer */
    for (uint32 i = 0U; i < WRITE_SIZE; i++)
    {
        Rxdata_AHB[i] = pAHBExAddr[i];
    }

    ExampleAssert(TRUE == Qspi_Ip_VerifyBuffers());

    Exit_Example(TRUE);
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
