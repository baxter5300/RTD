/*==================================================================================================
*   Project              : RTD AUTOSAR 4.4
*   Platform             : CORTEXM
*   Peripheral           : S32G2XXM7
*   Dependencies         : none
*
*   Autosar Version      : 4.4.0
*   Autosar Revision     : ASR_REL_4_4_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 1.0.0
*   Build Version        : S32_RTD_1_0_0_D2012_ASR_REL_4_4_REV_0000_20201222
*
*   Copyright 2020 NXP Semiconductors
*   All Rights Reserved.
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcu.h"
#include "CDD_Uart.h"
#include "Platform.h"
#include "Linflexd_Uart_Ip_Irq.h"
#include "Port.h"
#include "check_example.h"
#include <string.h>

volatile int exit_code = 0;
/* User macros */
#define UART_CHANNEL  0U

/* Welcome message displayed at the console */
#define WELCOME_MSG "This example is an simple echo using UART\r\n\
The board will greet you if you send 'Hello'\r\
\nNow you can begin typing:\r\n"

/* Error message displayed at the console, in case data is received erroneously */
#define ERROR_MSG "An error occurred! The application will stop!\r\n"

#define EXPECT_RX_MSG "Hello\n"

#define SEND_MSG "Hello World\n"

/* Length of the message to be received from the console */
#define MSG_LEN  50U

/* User function */

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
int main(void)
{
    volatile Uart_StatusType Uart_Status;
    volatile Std_ReturnType Std_Uart_Status;
    uint32 varRemainingBytes;
    uint8 Rx_Buffer[MSG_LEN];

    Std_Uart_Status = E_NOT_OK;

    /* Initialize the Mcu driver */
    Mcu_Init(NULL_PTR);

    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_1);

    /* Initialize pins */
    Port_Init(NULL_PTR);

    /* Initialize IRQs */
    Platform_Init(NULL_PTR);

    /* Initializes an UART driver*/
    Uart_Init(NULL_PTR);
    /* Uart_AsyncSend transmit data */
    (void)Uart_AsyncSend(UART_CHANNEL, (const uint8 *)WELCOME_MSG, strlen(WELCOME_MSG));
    /* Wait for Uart successfully send data */
    while(Uart_GetStatus(UART_CHANNEL, &varRemainingBytes, UART_SEND) == UART_STATUS_OPERATION_ONGOING);

    /* Infinite loop:
    *     - Receive data from user
    *     - Echo the received data back
    */
    while (1)
    {
        /* Receive and store data byte by byte until new line character is received,
        * or the buffer becomes full
        */
        (void)Uart_AsyncReceive(UART_CHANNEL, Rx_Buffer, strlen(EXPECT_RX_MSG));
        /* Wait for transfer to be completed */
        while(Uart_GetStatus(UART_CHANNEL, &varRemainingBytes, UART_RECEIVE) == UART_STATUS_OPERATION_ONGOING);

        /* Check the status */
        Uart_Status = Uart_GetStatus(UART_CHANNEL, &varRemainingBytes, UART_RECEIVE);

        if (Uart_Status != UART_STATUS_NO_ERROR)
        {
            /* If an error occurred, send the error message and exit the loop */
            (void)Uart_AsyncSend(UART_CHANNEL, (const uint8 *)ERROR_MSG, strlen(ERROR_MSG));
            while(Uart_GetStatus(UART_CHANNEL, &varRemainingBytes, UART_SEND) == UART_STATUS_OPERATION_ONGOING);
            break;
        }

        /* Send the received data back */
        Std_Uart_Status = Uart_AsyncSend(UART_CHANNEL, (const uint8 *)SEND_MSG, strlen(SEND_MSG));
        while(Uart_GetStatus(UART_CHANNEL, &varRemainingBytes, UART_SEND) == UART_STATUS_OPERATION_ONGOING);
        break;
    }

    Uart_Deinit();
    Exit_Example((Uart_Status == UART_STATUS_NO_ERROR) && (Std_Uart_Status == E_OK));

    return (0U);
}

/** @} */
