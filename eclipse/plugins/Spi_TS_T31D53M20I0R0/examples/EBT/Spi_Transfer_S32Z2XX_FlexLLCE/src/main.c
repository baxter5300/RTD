/*
*   Copyright 2020 NXP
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
#include "Mcu.h"
#include "Spi.h"
#include "Platform.h"
#include "Mcl.h"
#include "CDD_Rm.h"
#include "Port.h"
#include "Mcal.h"

#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define CHANNEL_FRAMESIZE   16u
#define NB_BYTES            20u

#if (STD_ON == SPI_USE_LEGACY_EB_LENGTH)
#define FRAMES              (NB_BYTES)
#else
#define FRAMES              (NB_BYTES / (CHANNEL_FRAMESIZE / 8))
#endif
/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
#define SPI_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"
static  Spi_DataBufferType RxChBuf0[NB_BYTES];
static  Spi_DataBufferType RxChBuf1[NB_BYTES];
#define SPI_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"

#define SPI_START_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"
static Spi_DataBufferType TxChBuf0[NB_BYTES] = {0,11,0,12,0,13,0,14,0,15,0,16,0,17,0,18,0,19,0,20};
static Spi_DataBufferType TxChBuf1[NB_BYTES] = {0,21,0,22,0,23,0,24,0,25,0,26,0,27,0,28,0,29,0,30};
#define SPI_STOP_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"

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


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief        Main function of the example
*/
int main(void)
{
    boolean Result = TRUE;
    uint8 Index;
    Std_ReturnType Ret;
    Spi_SeqResultType SeqRes;

    /* Initialize the Mcu driver */
    Mcu_Init(NULL_PTR);
    Ret = Mcu_InitClock(McuClockSettingConfig_0);
    EX_ASSERT(E_OK == Ret);

#if (MCU_NO_PLL == STD_OFF)
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }

    Ret = Mcu_DistributePllClock();
    EX_ASSERT(E_OK == Ret);
#endif
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize Port driver */
    Port_Init(NULL_PTR);

    /* Initialize Interrupt */
    Platform_Init(NULL_PTR);

    /* Initialize Mcl for using Dma*/
    Mcl_Init(NULL_PTR);
    Rm_Init(NULL_PTR);

    Spi_Init(NULL_PTR);

    /* Using interrupt in transfer */
    Ret = Spi_SetAsyncMode(SPI_INTERRUPT_MODE);
    EX_ASSERT(E_OK == Ret);

    /* Set up external buffer to transmission and reception */
    Ret = Spi_SetupEB(0u, TxChBuf0, RxChBuf0, FRAMES);
    EX_ASSERT(E_OK == Ret);
    /* Copy transmitted data to internal buffer */
    Ret = Spi_WriteIB(1u, TxChBuf1);
    EX_ASSERT(E_OK == Ret);

    /* This sequence of slave: transferring 10 frame 16 bits using Dma */
    Ret = Spi_AsyncTransmit(SpiConf_SpiSequence_SpiSequence_Slave);
    EX_ASSERT(E_OK == Ret);

    /* This sequence of master transferring 10 frame 16 bits using synchronous method*/
    Ret = Spi_SyncTransmit(SpiConf_SpiSequence_SpiSequence_Master);
    EX_ASSERT(E_OK == Ret);

    do {
        SeqRes = Spi_GetSequenceResult(SpiConf_SpiSequence_SpiSequence_Slave);
    } while (SPI_SEQ_PENDING == SeqRes);
    EX_ASSERT(SPI_SEQ_OK == SeqRes);

    /* Read received buffer with data length configured in configuration tool */
    Ret = Spi_ReadIB(1u, RxChBuf1);
    EX_ASSERT(E_OK == Ret);

    for (Index = 0u; Index < NB_BYTES; Index++)
    {
        if (TxChBuf0[Index] != RxChBuf1[Index])
        {
            Result = FALSE;
            break;
        }
        if (TxChBuf1[Index] != RxChBuf0[Index])
        {
            Result = FALSE;
            break;
        }
    }

    Exit_Example(Result);

    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
