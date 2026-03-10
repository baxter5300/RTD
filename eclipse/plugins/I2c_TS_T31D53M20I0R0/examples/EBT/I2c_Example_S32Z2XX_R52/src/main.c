/*
*   Copyright 2021-2022 NXP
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
#include "CDD_I2c.h"
#include "Mcu.h"
#include "Port.h"
#include "Platform.h"

#if (I2C_DMA_USED == STD_ON)
#include "CDD_Mcl.h"
#include "CDD_Rm.h"
#endif

#include "check_example.h"
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
/**
* @brief        Define transfer size
*/
#define TRANSFER_SIZE 8U

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define I2C_START_SEC_VAR_INIT_8_NO_CACHEABLE
#include "I2c_MemMap.h"

I2c_DataType TxBuffer[TRANSFER_SIZE] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7};
I2c_DataType SlaveReceiveBuffer[TRANSFER_SIZE] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
I2c_DataType MasterReceiveBuffer[TRANSFER_SIZE] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};

I2c_RequestType pRequest[2] =
{
    /* Slave address */ /*10 bit address*/  /* expect Nack */ /*repeated start */ /*buffer size */   /*Data direction */  /*Buffer*/
{       0x32,               FALSE,              FALSE,            FALSE,              8U,              I2C_SEND_DATA,      TxBuffer},
{       0x32,               FALSE,              FALSE,            FALSE,              8U,              I2C_RECEIVE_DATA,   MasterReceiveBuffer}

};

#define I2C_STOP_SEC_VAR_INIT_8_NO_CACHEABLE
#include "I2c_MemMap.h"
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Callback for all i2c instances
*/
void I2c_Callback(uint8 Event, uint8 Instance)
{
    switch(Event)
    {
        case I2C_EVENT_RX_REQ_SLAVE:
            I2c_PrepareSlaveBuffer(I2C_SLAVE_0, TRANSFER_SIZE, SlaveReceiveBuffer);
            break;
        case I2C_EVENT_TX_REQ_SLAVE:
            I2c_PrepareSlaveBuffer(I2C_SLAVE_0, TRANSFER_SIZE, TxBuffer);
            break;
        default:
            (void) Instance;
            break;
    }
}

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
 * */
int main(void)
{
    uint8 i;
    uint32 timeout = 0xFFFF;
    boolean checkOk = TRUE;
    I2c_StatusType status;

    /* Init system clock */
    Mcu_Init(NULL_PTR);
    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);
    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
      /* Busy wait until the System PLL is locked */
    }

    Mcu_DistributePllClock();

    /* Install interrupt handlers using the Platform driver */
    Platform_Init(NULL_PTR);

#if (PORT_PRECOMPILE_SUPPORT == STD_ON)
    /* Init port */
    Port_Init(NULL_PTR);
#else
    /* Init port */
    Port_Init(&Port_Config_VS_0);
#endif

#if (I2C_DMA_USED == STD_ON)
    #if (MCL_PRECOMPILE_SUPPORT == STD_ON)
        /* Init Mcl */
        Mcl_Init(NULL_PTR);
    #elif (MCL_PRECOMPILE_SUPPORT == STD_OFF)
        /* Init Mcl */
        Mcl_Init(&Mcl_Config_VS_0);
    #endif

    #if (RM_PRECOMPILE_SUPPORT == STD_ON)
        /* Init Rm */
        Rm_Init(NULL_PTR);
    #elif (RM_PRECOMPILE_SUPPORT == STD_OFF)
        /* Init Rm */
        Rm_Init(&Rm_Config_VS_0);
    #endif
#endif /* I2C_DMA_USED */

#if (I2C_PRECOMPILE_SUPPORT == STD_ON)
    /* Init master and slave */
    I2c_Init(NULL_PTR);
#else
    /* Init master and slave */
    I2c_Init(&I2c_Config_VS_0);
#endif

    /*Start send data to slave*/
    I2c_StartListening(I2C_SLAVE_0);

    /* Master send data */
    I2c_AsyncTransmit(I2C_MASTER_0, &pRequest[0]);

    /* Wait until master is ready */
    while(((status = I2c_GetStatus(I2C_MASTER_0)) != I2C_CH_FINISHED) && (timeout > 0))
    {
        timeout--;
    }

    /* Wait until slave is ready */
    while (((status = I2c_GetStatus(I2C_SLAVE_0)) != I2C_CH_FINISHED) && (timeout > 0))
    {
        timeout--;
    }

    /* Verify data */
    for (i = 0; i < TRANSFER_SIZE; i ++)
    {
        if( TxBuffer[i] != SlaveReceiveBuffer[i])
        {
            checkOk = FALSE;
        }
    }

    /*Start receive data from slave*/
    I2c_StartListening(I2C_SLAVE_0);

    /* Master receive data */
    I2c_AsyncTransmit(I2C_MASTER_0, &pRequest[1]);

    /* Wait until master is ready */
    while (((status = I2c_GetStatus(I2C_MASTER_0)) != I2C_CH_FINISHED) && (timeout > 0))
    {
        timeout--;
    }

    /* Wait until slave is ready */
    while (((status = I2c_GetStatus(I2C_SLAVE_0)) != I2C_CH_FINISHED) && (timeout > 0))
    {
        timeout--;
    }

    /* Verify data */
    for (i = 0; i < TRANSFER_SIZE; i ++)
    {
        if (TxBuffer[i] != MasterReceiveBuffer[i])
        {
            checkOk = FALSE;
        }
    }

    Exit_Example(checkOk);
    return (0U);
}

#ifdef __cplusplus
}
#endif


/** @} */
