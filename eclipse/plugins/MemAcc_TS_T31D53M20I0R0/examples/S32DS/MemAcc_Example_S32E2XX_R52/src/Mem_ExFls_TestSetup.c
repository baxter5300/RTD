
#include "Mem_43_EXFLS.h"
#include "SchM_Mem_43_EXFLS.h"
#include "Mem_ExFls_TestSetup.h"
#include "sys_init.h"
#include "S32E2.h"

/*************************************************/

#define MEM_43_EXFLS_START_SEC_CODE
#include "Mem_43_EXFLS_MemMap.h"

void Mem_ExFls_PinSetup(void)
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

void Qspi_ClockSetup(void)
{
    /* Disabling the dividers QSPI_0 */
    IP_MC_CGM_4->MUX_7_DC_0 &= ~MC_CGM_MUX_7_DC_0_DE_MASK;
    while (((IP_MC_CGM_4->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != 0U);

    /* Override the configuration from sys_init */
    IP_MC_CGM_4->MUX_7_DC_0 = MC_CGM_MUX_7_DC_0_DE(1U) | MC_CGM_MUX_7_DC_0_DIV(2);

    /* Wait till divider is updated */
    while (((IP_MC_CGM_4->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != 0U);

    /* Disabling the dividers QSPI_1 */
    IP_MC_CGM_4->MUX_9_DC_1 &= ~MC_CGM_MUX_9_DC_1_DE_MASK;
    while (((IP_MC_CGM_4->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != 0U);

    /* Override the configuration from sys_init */
    IP_MC_CGM_4->MUX_9_DC_1 = MC_CGM_MUX_9_DC_1_DE(1U) | MC_CGM_MUX_9_DC_1_DIV(2);

    /* Wait till divider is updated */
    while (((IP_MC_CGM_4->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != 0U);
}

void Mem_ExFls_MpuSetup(void)
{
    /* Nothing to do, because ZSE platforms do not have the limitation of QSPI AHB region that needs to be non-cachable */
}

/*************************************************/

#define MEM_43_EXFLS_STOP_SEC_CODE
#include "Mem_43_EXFLS_MemMap.h"
