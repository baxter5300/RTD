/*
*   Copyright 2021-2023 NXP Semiconductors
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

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcal.h"
#include "CanEXCEL_Ip.h"
#include "IntCtrl_Ip.h"
#include "Clock_Ip.h"
#include "Power_Ip.h"

volatile int exit_code = 0;
/* User includes */

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
/* User includes */
extern void CANXL0_RX_TX_DATA_IRQHandler(void);
extern void CANXL0_INT_ERROR_IRQHandler(void);
#define TXMD 0u
#define RXMD 1u
#define CANXL_INSTANCE 0U
#define MSG_ID 0x100
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"
Canexcel_RxXlMsg RxXLMsg;
Canexcel_TxXlMsgType TxXlMsg;
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"

int main(void)
{
    /* Write your code here */
      Canexcel_Ip_StatusType status;
      uint8 data[128];
      Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);

       #if defined (FEATURE_CLOCK_IP_HAS_SPLL_CLK)
           while (CLOCK_IP_PLL_LOCKED != Clock_Ip_GetPllStatus())
           {
               /* Busy wait until the System PLL is locked */
           }

           Clock_Ip_DistributePll();
       #endif

       Power_Ip_SetMode(&Power_Ip_aModeConfigPB[0]);
       for (uint8 i=0;i<128;i++)
           data[i]=i;
       IntCtrl_Ip_EnableIrq(RTU_CANXL0_INT_RX_TX_DATA_IRQn);
       IntCtrl_Ip_InstallHandler(RTU_CANXL0_INT_RX_TX_DATA_IRQn, CANXL0_RX_TX_DATA_IRQHandler, NULL_PTR);
       IntCtrl_Ip_EnableIrq(RTU_CANXL0_INT_ERR_IRQn);
       IntCtrl_Ip_InstallHandler(RTU_CANXL0_INT_ERR_IRQn, CANXL0_INT_ERROR_IRQHandler, NULL_PTR);

       status = Canexcel_Ip_Init(CANXL_INSTANCE, &CanXL_Config0, &CanEXCEL_State0);
       if (status == CANEXCEL_STATUS_SUCCESS)
       {
           Canexcel_Ip_SetRxIndividualMask(CANXL_INSTANCE, RXMD, CANEXCEL_XL_FRAME, 0x0);
       }
       Canexcel_Ip_DataInfoType TxFrameDataInfo;
       TxFrameDataInfo.frame = CANEXCEL_XL_FRAME;
       TxFrameDataInfo.idType = CANEXCEL_MSG_ID_STD;
       TxFrameDataInfo.dataLength = 128;
       TxFrameDataInfo.enable_brs = FALSE;
       TxFrameDataInfo.fd_padding = 0xA;
       TxFrameDataInfo.retransmission = 6;
       Canexcel_Ip_ConfigRx(CANXL_INSTANCE, RXMD, MSG_ID, &TxFrameDataInfo);
       status = Canexcel_Ip_ReceiveXL(CANXL_INSTANCE, RXMD, &RxXLMsg, TRUE);
       Canexcel_Ip_EnableInterrupts(CANXL_INSTANCE);
       Canexcel_Ip_ExitFreezeMode(CANXL_INSTANCE);
       Canexcel_Ip_SendXLMsg(CANXL_INSTANCE, TXMD, &TxFrameDataInfo,MSG_ID, &data[0], &TxXlMsg);

      do
      {
          Canexcel_Ip_MainFunctionRead(CANXL_INSTANCE, RXMD);
      }while (Canexcel_Ip_GetTransferStatus(CANXL_INSTANCE, RXMD) != CANEXCEL_STATUS_SUCCESS);
    return exit_code;
}

/** @} */
