/*
*   Copyright 2020-2024 NXP Semiconductors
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
extern "C" {
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "C55_Ip.h"
#include "Clock_Ip.h"

#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define EXAMPLE_BUFFER_SIZE          128U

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
#define MEM_43_INFLS_START_SEC_VAR_CLEARED_8
#include "Mem_43_INFLS_MemMap.h"

uint8 TxBuffer[EXAMPLE_BUFFER_SIZE];
uint8 RxBuffer[EXAMPLE_BUFFER_SIZE];

#define MEM_43_INFLS_STOP_SEC_VAR_CLEARED_8
#include "Mem_43_INFLS_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
static void Example_InitBuffers(void);
static boolean Example_VerifyBuffers(void);
static void Example_CheckAssert(boolean Condition);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/**
 * @brief Implement a simple assert macro
 *
 * @param  Condition
 * @return void
 */
static void Example_CheckAssert(boolean Condition)
{
    while (!Condition)
    {
        /* Stop here Loop forever */
    }
}

static void Example_InitBuffers(void)
{
    uint32 Index;

    for (Index = 0U; Index < EXAMPLE_BUFFER_SIZE; Index++)
    {
        TxBuffer[Index] = (uint8)Index;
        RxBuffer[Index] = 0U;
    }
}

static boolean Example_VerifyBuffers(void)
{
    uint32 Index;

    for (Index = 0U; Index < EXAMPLE_BUFFER_SIZE; Index++)
    {
        if (RxBuffer[Index] != TxBuffer[Index])
        {
            return FALSE;
        }
    }
    return TRUE;
}


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief        Main function of the example
* @details      Initializes the used drivers and uses the IP driver to erase, write and read the memory
*/
int main(void)
{
    C55_Ip_StatusType IpReturnStatus;
    Clock_Ip_StatusType ClockStatus;

    /* Initialize clock */
    ClockStatus = Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    Example_CheckAssert(ClockStatus == CLOCK_IP_SUCCESS);

    /* Initialize Tx and Rx Buffer */
    Example_InitBuffers();

    /*Init the C55 driver */
    IpReturnStatus = C55_Ip_Init(&C55_Ip_InitCfg);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);


    /* Unlock the test block */
    IpReturnStatus = C55_Ip_ClearLock(C55_IP_LOW_BLOCK_0);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);
    /* Verify the lock IpReturnStatus */
    IpReturnStatus = C55_Ip_GetLock(C55_IP_LOW_BLOCK_0);
    Example_CheckAssert(C55_IP_STATUS_BLOCK_UNPROTECTED == IpReturnStatus);


    /* Erase block */
    IpReturnStatus = C55_Ip_Erase(C55_IP_LOW_BLOCK_0);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);
    do
    {
        IpReturnStatus = C55_Ip_CheckEraseStatus();
    } while (C55_IP_STATUS_BUSY == IpReturnStatus);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);


    /* BlankCheck before writing */
    IpReturnStatus = C55_Ip_Compare(C55_IP_LOW_BLOCK0_ADDR, EXAMPLE_BUFFER_SIZE, NULL_PTR);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);


    /* Write data */
    IpReturnStatus = C55_Ip_Write(C55_IP_LOW_BLOCK0_ADDR, EXAMPLE_BUFFER_SIZE, TxBuffer);
    do
    {
        IpReturnStatus = C55_Ip_CheckWriteStatus();
    } while (C55_IP_STATUS_BUSY == IpReturnStatus);


    /* Compare data */
    IpReturnStatus = C55_Ip_Compare(C55_IP_LOW_BLOCK0_ADDR, EXAMPLE_BUFFER_SIZE, TxBuffer);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);


    /* Read data */
    IpReturnStatus = C55_Ip_Read(C55_IP_LOW_BLOCK0_ADDR, EXAMPLE_BUFFER_SIZE, RxBuffer);
    Example_CheckAssert(C55_IP_STATUS_SUCCESS == IpReturnStatus);

    /* Check data */
    Example_CheckAssert(TRUE == Example_VerifyBuffers());


    /* If we get here it means the test has passed */
    Exit_Example(TRUE);
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
