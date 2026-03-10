/*==================================================================================================
* Project : RTD AUTOSAR 4.4
* Platform : CORTEXM
* Peripheral : S32Z27XM33
* Dependencies : none
*
* Autosar Version : 4.4.0
* Autosar Revision : ASR_REL_4_4_REV_0000
* Autosar Conf.Variant :
* SW Version : 0.8.0
* Build Version : S32ZSE_RTD_0_8_0_CD01_D2202_ASR_REL_4_4_REV_0000_20220128
*
* Copyright 2021-2022 NXP Semiconductors
* All Rights Reserved.
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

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
      Clock_Ip_Init(&Mcu_aClockConfigPB[0]);
      /* Enable CANXL0 and CANXL1 HW */
      IP_MC_RGM->PRST_0[0].PRST_0 &=  ~(MC_RGM_PRST_0_PERIPH_16_RST_MASK | MC_RGM_PRST_0_PERIPH_24_RST_MASK);
       #if defined (FEATURE_CLOCK_IP_HAS_SPLL_CLK)
           while (CLOCK_IP_PLL_LOCKED != Clock_Ip_GetPllStatus())
           {
               /* Busy wait until the System PLL is locked */
           }

           Clock_Ip_DistributePll();
       #endif
       for (uint8 i=0;i<128;i++)
           data[i]=i;
       IntCtrl_Ip_EnableIrq(SMU_CANXL0_INT_RX_TX_DATA_IRQn);
       IntCtrl_Ip_InstallHandler(SMU_CANXL0_INT_RX_TX_DATA_IRQn, CANXL0_RX_TX_DATA_IRQHandler, NULL_PTR);
       IntCtrl_Ip_EnableIrq(SMU_CANXL0_INT_ERR_IRQn);
       IntCtrl_Ip_InstallHandler(SMU_CANXL0_INT_ERR_IRQn, CANXL0_INT_ERROR_IRQHandler, NULL_PTR);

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
       status = Canexcel_Ip_ReceiveXL(CANXL_INSTANCE, RXMD, (Canexcel_RxXlMsg *)&RxXLMsg.Header.Id, FALSE);
       Canexcel_Ip_EnableInterrupts(CANXL_INSTANCE);
       Canexcel_Ip_ExitFreezeMode(CANXL_INSTANCE);
       Canexcel_Ip_SendXLMsg(CANXL_INSTANCE, TXMD, &TxFrameDataInfo,MSG_ID, &data[0], &TxXlMsg);

      while (Canexcel_Ip_GetTransferStatus(CANXL_INSTANCE, RXMD) != CANEXCEL_STATUS_SUCCESS);
    return exit_code;
}

/** @} */
