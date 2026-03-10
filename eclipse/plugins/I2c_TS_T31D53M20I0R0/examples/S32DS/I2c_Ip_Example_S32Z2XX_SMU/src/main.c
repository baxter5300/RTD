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

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/


#ifdef __cplusplus
extern "C" {
#endif

/* Including necessary configuration files. */
#include "I3c_Ip.h"
#include "LpI2c_Ip.h"
#include "IntCtrl_Ip.h"
#include "Clock_Ip.h"
#include "Siul2_Port_Ip.h"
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

/**
* @brief        Define data buffers
*/
#define I2C_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "I2c_MemMap.h"

uint8 * txBuff = NULL_PTR;
uint8 * rxBuff = NULL_PTR;

uint8 rxBufferSlave[TRANSFER_SIZE] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
uint8 txBuffer[TRANSFER_SIZE] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7};
uint8 rxBufferMaster[TRANSFER_SIZE] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0};

I3c_Ip_TransferConfigType pRequest[2] =
{
    /* Slave address */ /*Send Stop*/  /*Data direction*/   /*Transfer size*/    /*Bus Type*/
{       0x32,              TRUE,         I3C_IP_WRITE,       TRANSFER_SIZE,     I3C_IP_BUS_TYPE_I2C},
{       0x32,              TRUE,         I3C_IP_READ,        TRANSFER_SIZE,     I3C_IP_BUS_TYPE_I2C}

};

#define I2C_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "I2c_MemMap.h"
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void LpI2c_Ip_SlaveCallback(Lpi2c_Ip_SlaveEventType event, uint8 userData)
{
    uint32 u32Instance = (uint32)userData;

    switch(event)
    {
        case I2C_SLAVE_EVENT_TX_REQ:
            Lpi2c_Ip_SlaveSetBuffer(u32Instance, txBuffer, TRANSFER_SIZE);
            break;

        case I2C_SLAVE_EVENT_RX_REQ:
            Lpi2c_Ip_SlaveSetBuffer(u32Instance, rxBufferSlave, TRANSFER_SIZE);
            break;

        default:
        break;
    }

    /* Cast to void to avoid compiler warnings */
    (void) userData;
}

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
int main(void)
{
    /* Write your code here */
    uint32 timeout = 0xFFFF;
    uint32 i;
    boolean checkOk = TRUE;

    /* Setup clocks */
    Clock_Ip_Init(Clock_Ip_aClockConfig);

    /* Setup pins */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    /* Enable I2C interrupts */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /* Init I2C master device */
    I3c_Ip_MasterInit(I3C_MASTER_0, &I3c_Ip_MasterChannel0Config_VS_0);

    /* Init I2C slave device */
    Lpi2c_Ip_SlaveInit(LPI2C_CHANNEL_0, &I2c_Lpi2cSlaveChannel0_VS_0);

    Lpi2c_Ip_StartListening(LPI2C_CHANNEL_0);

    I3c_Ip_MasterSend(I3C_MASTER_0, txBuffer, TRANSFER_SIZE, &pRequest[0]);

    while(I3c_Ip_MasterGetTransferStatus(I3C_MASTER_0, NULL_PTR) != I3C_IP_STATUS_SUCCESS || timeout > 0)
    {
        timeout--;
    }

    timeout = 0xFFFF;
    while(Lpi2c_Ip_SlaveGetTransferStatus(LPI2C_CHANNEL_0, NULL_PTR) != LPI2C_IP_SUCCESS_STATUS || timeout > 0)
    {
        timeout--;
    }

    /* Verify data received */
    for (i = 0; i < TRANSFER_SIZE; i ++)
    {
        if( txBuffer[i] != rxBufferSlave[i])
        {
            checkOk = FALSE;
        }
    }

    /*Start receive data from slave*/
    Lpi2c_Ip_StartListening(LPI2C_CHANNEL_0);

    I3c_Ip_MasterReceive(I3C_MASTER_0, rxBufferMaster, TRANSFER_SIZE, &pRequest[1]);

    timeout = 0xFFFF;
    while(I3c_Ip_MasterGetTransferStatus(I3C_MASTER_0, NULL_PTR) != I3C_IP_STATUS_SUCCESS || timeout > 0)
    {
        timeout--;
    }

    timeout = 0xFFFF;
    while(Lpi2c_Ip_SlaveGetTransferStatus(LPI2C_CHANNEL_0, NULL_PTR) != LPI2C_IP_SUCCESS_STATUS || timeout > 0)
    {
        timeout--;
    }

    /* Verify data received */
    for (i = 0; i < TRANSFER_SIZE; i++)
    {
        if( txBuffer[i] != rxBufferMaster[i])
        {
            checkOk = FALSE;
        }
    }

    /* Check if transfer was successful */
    Exit_Example(checkOk);

    return (0U);
}

#ifdef __cplusplus
}
#endif


/** @} */
