/*
** ###################################################################
**     Compiler:            Keil ARM C/C++ Compiler
**     Reference manual:    S32E2 RM Rev.3
**     Version:             rev. 2.3, 2024-05-09
**     Build:               b240509
**
**     Abstract:
**         Peripheral Access Layer for S32E2
**
**     Copyright 1997-2016 Freescale Semiconductor, Inc.
**     Copyright 2016-2024 NXP
**
**     NXP Confidential and Proprietary. This software is owned or controlled
**     by NXP and may only be used strictly in accordance with the applicable
**     license terms. By expressly accepting such terms or by downloading,
**     installing, activating and/or otherwise using the software, you are
**     agreeing that you have read, and that you agree to comply with and are
**     bound by, such license terms. If you do not agree to be bound by the
**     applicable license terms, then you may not retain, install, activate
**     or otherwise use the software.
**
**     http:                 www.nxp.com
**     mail:                 support@nxp.com
**
**     Revisions:
**     -1.0    Taru Shree  05-Nov-20   Initial release based on              
**                                     RM Rev.1 Draft J
**       
**     -1.1    Taru Shree  27-Jan-21   1)Initial release based on
**                                     RM Rev.1 Draft N.
**                                     2)"_IP" is prefixed with all
**                                     peripheral instance's base addresses. 
**
**     -1.2    Taru Shree  14-June-21  Initial release based on
**                                     RM Rev.1 Draft W.
**
**     -1.3    Taru Shree  14-July-21  1)Initial release based on              
**                                     RM Rev.1 Draft Y and Draft Z.
**                                     2)Interrupts are restructured.
**                                     3)ACCESS_PROTECTION module is added.
**                                     4)CE_DMAMUX-
**                                     -CHCFG array is removed.
**                                     -CE_DMAMUX_CHCFG_TRIG_COUNT size is changed
**                                      from 12 to 32.
**                                     5)CLASS_0X9_CORESIGHT_COMPONENT,
**                                     CORESIGHT_OCEM, 
**                                     CORESIGHT_PROGRAMMING_MODEL, 
**                                     CORE_DEBUGGER_INTERFACE,
**                                     CORE_SAFETY,DATA_MEMORY_SUBSYSTEM, 
**                                     DBG and DCU modules are added
**                                     6)DDRC-
**                                     DDRDSR_2 register: NML and IDLE bitfields 
**                                     are added.
**                                     7)DMAMUX-
**                                     -CHCFG array is removed.
**                                     -DMAMUX_CHCFG_TRIG_COUNT size is changed
**                                      from 5 to 16.
**                                     8)DMAMUX_AE-
**                                     -CHCFG array is removed.
**                                     -DMAMUX_CHCFG_TRIG_COUNT size is changed
**                                      from 4 to 16.
**                                     9)DMA_CRC-
**                                     CTL register: POLY_SEL bitfield’s 
**                                     size is changed from 4 to 3.
**                                     10)DMSS_SAFETY module is added.
**                                     11)ENETC- 
**                                     -PMCAPR register: PIPG and MIN_MPDU 
**                                      bitfields are removed.
**                                     -PIOCAPR register: IMDIO bitfield is 
**                                      added.
**                                     -PCR register: L3DOSE bitfield is 
**                                      removed.
**                                     -PTGSCR register: TGPE bitfield 
**                                      is removed.
**                                     -PRXDCRR0 register: L3DOSDR bitfield 
**                                      is removed.
**                                     -PTGSTCSR register is removed.
**                                     12)ERROR_CORRECTION_CODES module is added.
**                                     13)FILTER_BANK spec is updated.
**                                     14)GPR0-
**                                     DIPORTCLKSRCSEL register is added.
**                                     15)GPR1- 
**                                     XPAR1 register is added.
**                                     16)GPR1_PCTL-
**                                     ENET1PCTL register is removed.
**                                     17)GPR2-
**                                     XPAR2 register is added.
**                                     18)GPR3-
**                                     -RGMC and PROCBYP registers are removed.
**                                     -XPAR3, XPAR4, RTU0XPAR and RTU1XPAR 
**                                      registers are added.
**                                     19)GPR4-
**                                     HSE_SYS_FUSEC register is added.
**                                     20)GPR5-
**                                     CANXL0C and CANXL1C registers are removed.
**                                     21)GPR5_PCTL-
**                                     CANXLPCTL register is removed.
**                                     22)GPR6-
**                                     FUNCC12, FUNCC13, DESTC12, DESTC13, 
**                                     PORC12, PORC13 and XPAR5 registers are 
**                                     added.
**                                     23)GRP_CONTROL-
**                                     MSGREQ, FIFOCTRL, FIFOMSK, MSGRXREQ, 
**                                     RXIMASK, TXIFLAG, TXIMASK and TXULCK register 
**                                     arrays are unrolled.
**                                     24)I3C-
**                                     -SCAPABILITIES2 register: V1_1 bitfield 
**                                      is added.
**                                     -SERRWARNMASK register: HNOVERIFY and HINVREQ 
**                                      bitfields are added.
**                                     25)INTERFACE_CONFIGURATION and INTERRUPT_CONTROL 
**                                     modules are added.
**                                     26)LSTCU-
**                                     -LSTCU_MBIST_SCH_PTR_COUNT size is changed 
**                                      from 1 to 2.
**                                     -RSTAT1 and MBFM1 registers are added.
**                                     27)RTU0__LSTCU_0, RTU0__LSTCU_1 ,
**                                     RTU1__LSTCU_0 and RTU1__LSTCU_1 modules
**                                     are added.
**                                     28)MC_CGM_5-
**                                     MUX_5_DC_2 register is added.
**                                     29)MC_ME-
**                                     PRTN0_CORE6_PCONF, PRTN0_CORE6_PUPD, 
**                                     PRTN0_CORE6_STAT, PRTN0_CORE6_ADDR, 
**                                     PRTN0_CORE7_PCONF, PRTN0_CORE7_PUPD, 
**                                     PRTN0_CORE7_STAT and PRTN0_CORE7_ADDR 
**                                     registers are added.
**                                     30)MC_RGM-
**                                     -PRST_0 register: PERIPH_16_RST, 
**                                      PERIPH_17_RST, PERIPH_24_RST and 
**                                      PERIPH_25_RST bitfields are added.
**                                     -PSTAT_0 register: PERIPH_16_STAT, 
**                                      PERIPH_17_STAT, PERIPH_24_STAT and 
**                                      PERIPH_25_STAT bitfields are added.
**                                     31)MSCM-
**                                     CP3TYPE, CP3NUM, CP3REV, CP3CFG0, CP3CFG1, 
**                                     CP3CFG2 and CP3CFG3 registers are added.
**                                     32)MSG_DESCRIPTORS-
**                                     MBFILTER1XL register: FBSEL bitfield’s 
**                                     size is changed from 2 to 1.
**                                     33)MULTICORE_CONFIGURATION module is added.
**                                     34)NETC_F0_GLOBAL-
**                                     TUNIECR, TUNIESR and TUNIECTR registers 
**                                     are removed.
**                                     35)NETC_F2_COMMON-
**                                     DOSL3CR register is removed.
**                                     36)NETC_F3-
**                                     SMTRBDRMR register is removed.
**                                     37)NETC_F3_COMMON-
**                                     DOSL3CR register is removed.
**                                     38)NETC_IERB-
**                                     -PIPG and MIN_MPDU bitfields are removed
**                                      from L0MCAPR, L1MCAPR and L2MCAPR
**                                      registers.
**                                     -IMDIO bitfield is removed from
**                                      L0IOCAPR and L1IOCAPR registers.
**                                     39)NOC_ACCESS_PROTECTION, 
**                                     NOC_CLASS_0X9_CORESIGHT_COMPONENT, 
**                                     NOC_CORESIGHT_OCEM, 
**                                     NOC_CORESIGHT_PROGRAMMING_MODEL, 
**                                     NOC_CORE_DEBUGGER_INTERFACE, NOC_CORE_SAFETY, 
**                                     NOC_DATA_MEMORY_SUBSYSTEM, NOC_DBG, NOC_DCU, 
**                                     NOC_DMSS_SAFETY, NOC_ERROR_CORRECTION_CODES, 
**                                     NOC_INTERFACE_CONFIGURATION, NOC_INTERRUPT_CONTROL, 
**                                     NOC_MULTICORE_CONFIGURATION, NOC_PMSS_SAFETY, 
**                                     NOC_POWER_SCALING_UNIT, NOC_PROFILER, 
**                                     NOC_PROGRAM_MEMORY_SUBSYSTEM, NOC_QMAN_CNTRL, 
**                                     NOC_QUEUE_DESCRIPTOR, NOC_QUEUE_MANAGER, 
**                                     NOC_QUEUE_MANAGER2, NOC_QUEUE_MANAGER3, 
**                                     NOC_Queue_Manager1, NOC_ROUND_ROBIN_ARBITER, 
**                                     NOC_RTT, NOC_TIMERS and NOC_WATCHDOG modules are 
**                                     removed.
**                                     40)OCOTP-
**                                     -CTRL_SYS register: CRC_TEST bitfield is added.
**                                     -CRC_RGN_SYS, CRC_ADDR_SYS and CRC_VALUE_SYS 
**                                      registers are added.	
**                                     -STATUS_SYS register: CRC_FAIL bitfield is added.
**                                     41)PMSS_SAFETY, POWER_SCALING_UNIT, PROFILER and 
**                                     PROGRAM_MEMORY_SUBSYSTEM modules are added.
**                                     42)PSI5_S-
**                                     Following register names are changed-
**                                     -MSGA_CH  --> MSGA
**                                     -MSGB_CH--> MSGB
**                                     -MBOX_SR_CH --> MBOX_SR
**                                     -WD_CFGR_CH --> WD_CFGR
**                                     -DDTRIG_OFFR_CH --> DDTRIG_OFFR
**                                     -DDTRIG_PERR_CH --> DDTRIG_PERR
**                                     -E2SCR_CH --> E2SCR
**                                     -E2SSR_CH --> E2SSR
**                                     -DDSR_H_CH --> DDSR_H
**                                     -DDSR_L_CH --> DDSR_L
**                                     -MSGA_CH0 --> CH0_MSGA
**                                     -MSGB_CH0 --> CH0_MSGB
**                                     -MBOX_SR_CH0 --> CH0_MBOX_SR
**                                     43)QMAN_CNTRL, QUEUE_DESCRIPTOR, QUEUE_MANAGER,
**                                     QUEUE_MANAGER2 and QUEUE_MANAGER3 modules are added.
**                                     44)QuadSPI-
**                                     -TBSR register: TRBFL bitfield size is changed from 
**                                      4 to 9.
**                                     -SPTRCLR register: STREAM_EN And OTFAD_BNDRY bitfields 
**                                     are added.
**                                     45)Queue_Manager1, ROUND_ROBIN_ARBITER and RTT 
**                                     modules are added.
**                                     46)RTU0__MC_CGM_7 is changed to RTU0__MC_CGM.
**                                     47)RTU1__MC_CGM_7 is changed to RTU1__MC_CGM.
**                                     48)RXFIFO-
**                                     -RXFIFO_RXFIFOCAR_RXFFPOINTERAR0_COUNT size
**                                      is changed from 16 to 63.
**                                     -RXFFPOINTER register array is renamed as RXFMBP.
**                                     -Following register names are changed-
**                                      -ACPFLTCFG0 --> AFCFG
**                                      -ACPTVCANMR0 --> VAMRCFG
**                                      -ACPTSDUMR0 --> SAMRCFG
**                                      -ACPTADDRMR0 --> AAMRCFG
**                                      -VCANACPTVECTOR0 --> VAVEC
**                                      -SDUACPTVECTOR0 --> SAVEC
**                                      -ADDRACPTVECTOR0 --> AAVEC
**                                      -IDACPTVECTOR --> IDAVEC
**                                      -VCANACPTFLT0 --> VAFLT
**                                      -SDUACPTFLT0 --> SAFLT
**                                      -ADDRACPTFLT0 --> AAFLT
**                                      -IDACPTFLT0 --> IDAFLT
**                                     49)SEC_S250-
**                                     -HSE_DAT0 register: EDB_NEW bitfield is added.
**                                     -HSE_DAT1 register is removed.	
**                                     -HSE_QSPI0_DAT0, HSE_QSPI0_DAT1, HSE_QSPI1_DAT0, 
**                                      HSE_QSPI1_DAT1 and HSE_DEST_RST_DISABLE registers 
**                                      are added.	
**                                     50)SINC-
**                                     AMCR register is removed.
**                                     51)SIPI-
**                                     SR register: LPMACK bitfield is added.
**                                     52)SIUL2_4-
**                                     -MIDR4 register: AE1 bitfield is renamed as AE_RC.
**                                     -DIP bitfield is added.
**                                     53)SW_ETH_MAC_PORT0-
**                                     -PM0_MINFRM, PM0_TX_IPG_PREAMBLE, PM0_PEER_DELAY, 
**                                      PM0_RALNN, PM0_RMIN63N, PM0_TCRSEN, PM1_MINFRM, 
**                                      PM1_TX_IPG_PREAMBLE, PM1_PEER_DELAY, PM1_RALNN, 
**                                      PM1_RMIN63N and PM1_TCRSEN registers are removed.
**                                     -PM0_COMMAND_CONFIG register: LPBK_MODE, SEND_IDLE, 
**                                      REG_LOWP_RXETY and RXSTP bitfields are removed.
**                                     -PM0_IEVENT register: TX_OVFL, TX_UNFL and RX_OVFL 
**                                      bitfields are added.
**                                     -PM1_COMMAND_CONFIG register: LPBK_MODE, SEND_IDLE, 
**                                      REG_LOWP_RXETY and RXSTP bitfields are removed.
**                                     54)SW_ETH_MAC_PORT1-
**                                     -PM0_MINFRM, PM0_TX_IPG_PREAMBLE, PM0_PEER_DELAY, 
**                                      PM0_RALNN, PM0_RMIN63N, PM0_TCRSEN, PM1_MINFRM,
**                                      PM1_TX_IPG_PREAMBLE, PM1_PEER_DELAY, PM1_RALNN, 
**                                      PM1_RMIN63N and PM1_TCRSEN registers are removed.
**                                     -PM0_COMMAND_CONFIG register: LPBK_MODE, 
**                                      REG_LOWP_RXETY and RXSTP bitfields are removed. 
**                                     -PM0_IEVENT register: TX_OVFL, TX_UNFL and RX_OVFL 
**                                      bitfields are added.
**                                     -PM1_COMMAND_CONFIG register: LPBK_MODE, SEND_IDLE, 
**                                      REG_LOWP_RXETY and RXSTP bitfields are removed.
**                                     -PM1_IEVENT register: TX_OVFL, TX_UNFL and RX_OVFL bitfields
**                                      are added.
**                                     55)SW_PORT0-
**                                     -PMCAPR register: PIPG and MIN_MPDU bitfields are 
**                                      removed.
**                                     -PIOCAPR register: IMDIO bitfield is removed.
**                                     -PCR register: L3DOSE bitfield is removed.
**                                     -PTGSCR register: TGPE bitfield is removed.
**                                     -PRXDCRR0 register: L3DOSDR bitfield is removed.
**                                     -PTGSTCSR register is removed.
**                                     56)SW_PORT1-
**                                     -PMCAPR register: PIPG and MIN_MPDU bitfields are 
**                                      removed.
**                                     -PIOCAPR register: IMDIO bitfield is removed.
**                                     -PCR register: L3DOSE bitfield is removed.
**                                     -PTGSCR register: TGPE bitfield is removed.
**                                     -PRXDCRR0 register: L3DOSDR bitfield is removed.
**                                     -PTGSTCSR register is removed.	
**                                     57)SW_PORT2-
**                                     -PMCAPR register: PIPG and MIN_MPDU bitfields are 
**                                      removed.
**                                     -PIOCAPR register: IMDIO bitfield is removed.
**                                     -PCR register: L3DOSE bitfield is removed.
**                                     -PTGSCR register: TGPE bitfield is removed.
**                                     -PRXDCRR0 register: L3DOSDR bitfield is removed.
**                                     -PTGSTCSR register is removed.	
**                                     58)TIMERS and WATCHDOG modules are added.
**
**     1.4    Taru Shree  08-Oct-21   1)Initial release based on              
**                                     RM Rev.1 Draft AF.
**                                    2)ADC-
**                                    CALSTAT register: STAT_13 and STAT_14 bitfields 
**                                    are removed.
**                                    3)AES_ACCEL module is added.
**                                    4)CE_DMAMUX and DMAMUX_AE instances are
**                                    merged with DMAMUX.
**                                    5)CE_L_VFCCU-
**                                    -CE_L_VFCCU_SW_RKN_COUNT is added.
**                    	              -GDFHID_C1 register: FHDID0, FHDID1… FHDID7 
**                                     bitfields are replaced with FHDID8, FHDID9… FHDID15 
**                                     respectively.
**                                	  -FHFLTENC01 register: EN0, EN1… EN20 bitfields 
**                                     are replaced with EN32, EN33… EN52 respectively.
**     	                              -FHFLTS01 register: STAT0, STAT1… STAT20 bitfields 
**                                     are replaced with STAT32, STAT33 … STAT52 respectively.
** 	                                  -FHFLTRKC01 register: RKNSEL0, RKNSEL1… RKNSEL7 
**                                     bitfields are replaced with RKNSEL8, RKNSEL9… RKNSEL15 
**                                     respectively.
**                                    -FHFLTRKC02 register: RKNSEL0, RKNSEL1 … RKNSEL7 
**                                     bitfields are replaced with RKNSEL16, RKNSEL17 … RKNSEL23.
**                                    -FHFLTRKC03 register: RKNSEL0, RKNSEL1… RKNSEL7 
**                                     bitfields are replaced with RKNSEL24, 
**                                     RKNSEL25 … RKNSEL31 respectively.
**                                    -FHFLTRKC04 register: RKNSEL0, RKNSEL1 … RKNSEL7 
**                                     bitfields are replaced with RKNSEL32, 
**                                     RKNSEL33… RKNSEL39 respectively.
**                                    -FHFLTRKC05 register: RKNSEL0, RKNSEL1… RKNSEL7 
**                                     bitfields are replaced with RKNSEL40, 
**                                     RKNSEL41… RKNSEL47 respectively.
**                                    -FHFLTRKC06 register: RKNSEL0, RKNSEL1… RKNSEL4 
**                                     bitfields are replaced with RKNSEL48, 
**                                     RKNSEL49… RKNSEL52 respectively.
**                                    -SWRPTDID0, SWRKSET_00, SWRKCLR_00, SWRPTDID1, 
**                                     SWRKSET_10, SWRKCLR_10, SWRPTDID2, SWRKSET_20, 
**                                     SWRKCLR_20, SWRPTDID3, SWRKSET_30, SWRKCLR_30, 
**                                     SWRPTDID4, SWRKSET_40, SWRKCLR_40, SWRPTDID5, 
**                                     SWRKSET_50 and SWRKCLR_50 registers are reorganized 
**                                     into the SW_RKN array.
**                                    -FHDLRKC0_00, FHDLRKC0_10, FHDLRKC0_20, 
**                                     FHDLRKC0_30, FHDLRKC0_40 and FHDLRKC0_50 
**                                     registers are added.
**                                    6)CMU_FC-
**                                    -CMU_FC_INSTANCE_COUNT is changed from 28 to 29.
**                                    -AES__CMU_FC instance is added.
**                                    7)C_VFCCU-
**                                    Substantial register updates throughout the module.
**                                    8)DDRC-
**                                    -Base address is changed from 0x1080000 to 0x72000000.              
**                                    -DDR_SDRAM_CFG_2 register: QD_EN bitfield is removed.
**                                    -TIMING_CFG_8 register: EXT_WRTORD_BG, WRTORD_BG, 
**                                     ACTTOACT_BG, WWT_BG, RRT_BG, WRT_BG and RWT_BG 
**                                     bitfields are removed.
**                                    -DDR_SDRAM_CFG_3 register: ECC_SCRUB_INT and 
**                                     ECC_FIX_EN bitfields are removed.
**                                    -ERR_DETECT register: SSBE bitfield is removed.
**                                    -ERR_DISABLE register: SSBED bitfield is removed.
**                                    -ERR_INT_EN register: SSBEE bitfield is removed.
**                                    -CAPTURE_ATTRIBUTES register: TSIZ bitfield is 
**                                     removed.
**                                    -ERR_SBE register: SSBEC and SSBET bitfields are 
**                                     removed.
**                                    -TIMING_CFG_10 register is removed.	
**                                    -TIMING_CFG_9, FFI_CFG and FFI_CFG2 registers 
**                                     are added.
**                                    9)DSC_CONTROL-
**                                    Substantial register updates throughout the module.
**                                    10)ENETC_PORT-
**                                 	  PTGSLACR and PRXDCRRR registers are removed.
**                                    11)FEED_DMACRC, FEED_DMA_MP and FEED_DMA_TCD modules 
**                                    are added.
**                                    12)FILTER_BANK-
**                                    Substantial register updates throughout the module.
**                                    13)GPR0-
**                                    PORC0, PORS0, PORC1, PORS1, DESTC0, DESTS0, DESTC1, 
**                                    DESTS1, FUNCC0, FUNCS0, FUNCC1 and FUNCS1 registers 
**                                    are removed.
**                                    14)GPR1-
**                                    PORC2, PORS2, PORC3, PORS3, DESTC2, DESTC3, DESTS3
**                                    FUNCS2, FUNCC3 and FUNCS3 registers are removed.
**                                    15)GPR2-
**	                                  PORC4, PORS4, PORC5, PORS5, DESTC4, DESTS4, 
**                                    DESTC5, DESTS5, FUNCC4, FUNCS4, FUNCC5 and 
**                                    FUNCS5 registers are removed.
**                                    16)GPR3-
**	                                  PORC6, PORS6, PORC7, PORS7, DESTC6, DESTS6, DESTC7, 
**                                    DESTS7, FUNCC6, FUNCS6, FUNCC7 and FUNCS7 registers 
**                                    are removed.
**                                    17)GPR4-
**                                	  PORC8, PORS8, PORC9, PORS9, DESTC8, DESTS8, 
**                                    DESTC9, DESTS9, FUNCC8, FUNCS8, FUNCC9, FUNCS9, 
**                                    BOOTPORC0, BOOTPORC1, BOOTPORC2, BOOTDESTC0, 
**                                    BOOTDESTC1, BOOTDESTC2, BOOTFUNCC0, BOOTFUNCC1 and
**                                    BOOTFUNCC2 registers are removed.
**                                    18)GPR5-
**                                    PORC10, PORS10, PORS11, DESTC10, DESTS10, DESTC11, 
**                                    FUNCC10, FUNCS10, FUNCC11 and FUNCS11 registers 
**                                    are removed.
**                                    19)GPR6-	
**                                    FUNCC12, FUNCC13, DESTC12, DESTC13, PORC12 and 
**                                    PORC13 registers are removed.
**                                    20)GPR_CONTROL-
**	                                  All registers are changed except DSCCTRL and FIFOCTRL.                   
**                                    21)I3C-
**                                 	  -SSTATUS register: HDRMATCHED bitfield is 
**                                     renamed as HDRMATCH.
**                                    -SMSGMAPADDR register is renamed as SMSGLAST.
**                                     -LASTGROUP, LASTMODE, LASTGROUPM1, LASTMODE1, 
**                                      LASTGROUPM2 and LASTMODE2 bitfields are added.
**                                    22)LSTCU-
**                                    -LSTCU_INSTANCE_COUNT value is changed from
**                                     20 to 18.
**                                    -LSTCU_13 and LSTCU_16 instances are removed.
**                                    23)L_VFCCU-
**                                    -GDFHID_C1 register: FHDID0, FHDID1... FHDID7
**                                     bitfields are replaced with FHDID8, FHDID9…
**                                     ... FHDID15 bitfields respectively.
**                                    -FHFLTRKC01 register:	RKNSEL0, RKNSEL1 …. RKNSEL7 
**                                     bitfields are replaced with RKNSEL8, 
**                                     RKNSEL9… RKNSEL15 respectively.
**                                    -FHFLTRKC02 register: RKNSEL0, RKNSEL1 …. RKNSEL7 
**                                     bitfields are replaced with RKNSEL16, 
**                                     RKNSEL17… RKNSEL23 respectively.
**                                    -FHFLTRKC03 register: RKNSEL0, RKNSEL1 …. RKNSEL7 
**                                     bitfields are replaced with RKNSEL24, 
**                                     RKNSEL25…RKNSEL31 respectively.
**                                    -FHDLRKC0_00, FHDLRKC0_10, FHDLRKC0_20, FHDLRKC0_30, 
**                                     FHDLRKC0_40 and FHDLRKC0_50 registers are added.
**                                    24)MCM-
**	                                  -GPCR0 register: GPCx bitfields are replaced with 
**                                     CORE_TASKID.
**                                    -LMDR0, LMDR register: EEWG and EERC bitfields are added.
**                                    25)MDM_AP-
**                                	  -STATUS register: CANXL0_HALTED and CANXL1_HALTED 
**                                     bitfields are removed.
**                                    -DBGENCNTRL3 register:CANXL0DBGEN and CANXL1DBGEN 
**                                     bitfields are removed.
**                                    26)MSG_DESCRIPTORS-	
**                                    -MSGDSC_CTRL_RXCTRL register: ADDRROA, SDUROA and 
**                                     VCANROA bitfields are added.
**                                    -MSGDSC_CTRL_TXCTRL register:
**                                    	-TXFDFRM and TXXLFRM bitfields are removed.
**                                      -RETR bitfield is added.
**                                    -MSGDSC_CFG1_MBFILTER1XL register is renamed as 
**                                     MSGDSC_CFG1_MBFLT1XL.
**                                     -VCAN bitfield is renamed as ACCPT_VCAN.
**                                     -SDU bitfield is renamed as ACCPT_SDU.
**                                     -ADDR bitfield is renamed as ACCPT_ADDR.
**                                     -ID bitfield is renamed as IDSTD.
**                                     -SECMSK, MSKRNG, IDEMSK and RSSMSK bitfields are added.
**                                     -SECf and RSS bitfields are removed.
**                                    -MSGDSC_CFG1_TXIDFD register is renamed as 
**                                     SGDSC_CFG1_MDCRFD.
**                                     -All bitfields are changed.
**                                    -MSGDSC_CFG1_TXIDXL register is renamed as
**                                     MSGDSC_CFG1_TXID.
**                                     -FDF, SRR and MSGID bitfields are removed.
**                                     -IDEXT, IDSTD and RTR_RRS bitfields are added.
**                                    -MSGDSC_CFG2_MBFILTER2FD register is renamed as
**                                     MSGDSC_CFG2_MBFLT2FD.
**                                     -IDEXTFLT bitfield’s size is changed from 19 to 18.
**                                     -IDFLT bitfield’s size is changed from 10 to 11.
**                                     -RTRMSK bitfield is removed.
**                                     -IDEMSK bitfield is renamed as IDE.
**                                     -MSKRNG bitfield is renamed as RTR.
**                                    -MSGDSC_CFG2_MBFILTER2XL register is renamed as 
**                                     MSGDSC_CFG2_MBFLT2XL.
**                                     -VCAN bitfield is renamed as RJCT_VCAN.
**                                     -SDU bitfield is renamed as RJCT_SDU.
**                                     -ADDR bitfield is renamed as RJCT_ADDR.
**                                     -IDFLT bitfield’s size is changed from 10 to 11.
**                                     -SECMSK, RSSMSK and MSKRNG bitfields are removed.
**                                     -SECf, IDE and IDE bitfields are added.
**                                    -MSGDSC_CFG2_TXDLC register: VCID, SECf, SDT, ESI, 
**                                     BRS and FDF bitfields are added.
**                                    -RXLSTPNT register is renamed as RXLSTPTR.
**                                    -TXLSTPNT register is renamed as TXLSTPTR.
**                                    -RXMSGPNT register is renamed as RXMSGPTR.
**                                    -TXMSGPNT register is renamed as TXMSGPTR.
**                                    27)NETC_F3_SI0-
**                                    -NETC_F3_SI0_BDR_NUM_COUNT is added.
**                                    -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and 
**                                     RBxICR1 registers are grouped into BDR_NUM array.
**                                    28)NETC_F3_SI1-
**                                    -NETC_F3_SI1_BDR_NUM_COUNT is added.
**	                                  -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    29)NETC_F3_SI2-
**                                    -NETC_F3_SI2_BDR_NUM_COUNT is added.
**	                                  -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    30)NETC_F3_SI3-	
**                                    -NETC_F3_SI3_BDR_NUM_COUNT is added.
**                                    -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    31)NETC_F3_SI4-	
**                                    -NETC_F3_SI4_BDR_NUM_COUNT is added.
**                                    -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    32)NETC_F3_SI5-
**                                    -NETC_F3_SI5_BDR_NUM_COUNT is added.
**	                                  -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    33)NETC_F3_SI6-
**                                    -NETC_F3_SI6_BDR_NUM_COUNT is added.
**     	                              -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    34)NETC_F3_SI7-
**                                    -NETC_F3_SI7_BDR_NUM_COUNT is added.
**                                 	  -TBxMR, TBxSR, TBxBAR0, TBxBAR1, TBxPIR, TBxCIR, 
**                                     TBxLENR, TBxIER, TBxIDR, TBxICR0, TBxICR1, RBxMR, 
**                                     RBxSR, RBxBSR, RBxCIR, RBxBAR0, RBxBAR1, RBxPIR, 
**                                     RBxLENR, RBxDCR, RBxIER, RBxIDR, RBxICR0 and RBxICR1 
**                                     registers are grouped into BDR_NUM array.
**                                    35)PIT-
**                                    MCR register: MDIS bitfield is added.
**                                    36)QuadSPI-
**                                	  -QuadSPI_FRAD_COUNT and QuadSPI_MDAD_COUNT 
**                                     are added.
**                                    -MGC, MRC, MTO, FLSEQREQ, FSMSTAT, IPSERROR, 
**                                     ERRSTAT and INT_EN registers are added.
**                                    37)QuadSPI_SFP module is removed.
**                                    38)RAMECC-
**                                 	  All registers are renamed.
**                                    39)RCCU module is added.
**                                    40)RDC module is added.
**                                    41)RESULT_DMACRC module is added.
**                                    42)RESULT_DMA_MP module is added.
**                                    43)RESULT_DMA_TCD module is added.
**                                    44)RTUE_NIC_D-
**                                    PERIPH_ID_x, COMP_ID_x, S_RTUE_TO_RTUM_IBFN_MOD_ISS_BM, 
**                                    S_RTUE_TO_RTUM_IBFN_MOD, S_RTUE_TO_RTUF_IBFN_MOD_ISS_BM, 
**                                    S_RTUE_TO_RTUF_IBFN_MOD, S_RTUE_TO_RTUP_IBFN_MOD_ISS_BM, 
**                                    S_RTUE_TO_RTUP_IBFN_MOD2, S_RTUE_TO_RTUP_IBFN_MOD_LB, 
**                                    S_RTUE_TO_RTUP_IBFN_MOD, M_FROM_SYSTEM_IBFN_MOD, 
**                                    M_FROM_SYSTEM_IBQOS_CNTL, M_FROM_SYSTEM_IBMAX_OT, 
**                                    M_FROM_SYSTEM_IBMAX_COMB_OT, M_FROM_SYSTEM_IBAW_P, 
**                                    M_FROM_SYSTEM_IBAW_B, M_FROM_SYSTEM_IBAW_R, 
**                                    M_FROM_SYSTEM_IBAR_P, M_FROM_SYSTEM_IBAR_B, 
**                                    M_FROM_SYSTEM_IBAR_B, M_FROM_SYSTEM_IBAR_R, 
**                                    M_FROM_SYSTEM_IBTARGET_FC, M_FROM_SYSTEM_IBKI_FC and 
**                                    M_FROM_SYSTEM_IBQOS_RANGE registers are removed.
**                                    45)RTUF_NIC_D-
**                                    PERIPH_ID_x, COMP_ID_x, S_CRAMxFN_MOD_ISS_BM, 
**                                    S_TO_LLC_IBFN_MOD_ISS_BM, S_TO_LLC_IBFN_MOD, 
**                                    M_AXI_0_IBREAD_QOS, _M_AXI_0_IBWRITE_QOS, 
**                                    M_AXI_0_IBFN_MOD, M_AXI_0_IBQOS_CNTL, M_AXI_0_IBMAX_OT, 
**                                    M_AXI_0_IBMAX_COMB_OT, M_AXI_0_IBAW_P, M_AXI_0_IBAW_B, 
**                                    M_AXI_0_IBAW_R, M_AXI_0_IBAR_P, M_AXI_0_IBAR_B, 
**                                    M_AXI_0_IBAR_R, M_AXI_0_IBTARGET_FC, M_AXI_0_IBKI_FC, 
**                                    M_AXI_0_IBQOS_RANGE, M_AXI_1_IBREAD_QOS, 
**                                    M_AXI_1_IBWRITE_QOS, M_AXI_1_IBFN_MOD, 
**                                    M_AXI_1_IBQOS_CNTL, M_AXI_1_IBMAX_OT, 
**                                    M_AXI_1_IBMAX_COMB_OT, M_AXI_1_IBAW_P, 
**                                    M_AXI_1_IBAW_B, M_AXI_1_IBAW_R, M_AXI_1_IBAR_P, 
**                                    M_AXI_1_IBAR_B, M_AXI_1_IBAR_R, M_AXI_1_IBTARGET_FC, 
**                                    M_AXI_1_IBKI_FC, M_AXI_1_IBQOS_RANGE, M_AXI_2_IBREAD_QOS, 
**                                    M_AXI_2_IBWRITE_QOS, M_AXI_2_IBFN_MOD, 
**                                    M_AXI_2_IBQOS_CNTL, M_AXI_2_IBMAX_OT, 
**                                    M_AXI_2_IBMAX_COMB_OT, M_AXI_2_IBAW_P, 
**                                    M_AXI_2_IBAW_B, M_AXI_2_IBAW_R… M_SPFU_IBQOS_RANGE 
**                                    registers are removed.
**                                    46)RTUM_NIC_D-
**                                    All registers are removed except REMAP.
**                                    47)RTUP_NIC_B-
**                                 	  All registers are removed except REMAP.
**                                    48)RTU_L_VFCCU-
**                                    -RTU_L_VFCCU_SW_RKN_COUNT is added.
**                                    -GDFHID_C1 register: FHDID0, FHDID1… FHDID7 bitfields 
**                                     are replaced with FHDID8, FHDID9… FHDID15 respectively.
**                                    -FHFLTENC01 register:	EN0, EN1… EN17 bitfields 
**                                     are replaced with EN32, EN33… EN49 respectively.
**                                    -FHFLTS01 register: STAT0, STAT1… STAT17 bitfields are 
**                                     replaced with STAT32, STAT33… STAT349 respectively.
**                                    -FHFLTRKC01 register:	RKN1EL0, RKNSEL1… RKNSEL7 
**                                     bitfields are replaced with RKNSEL8, RKNSEL9… RKNSEL15 
**                                     respectively.
**                                    -FHFLTRKC02 register: RKNSEL0, RKNSEL1… RKNSEL7 bitfields 
**                                     are replaced with RKNSEL16, RKNSEL17… RKNSEL23 bitfields 
**                                     respectively.
**                                    -FHFLTRKC03 register: RKNSEL0, RKNSEL1… RKNSEL7 bitfields 
**                                     are replaced with RKNSEL24, RKNSEL25 and RKNSEL31 
**                                     respectively. 
**                                    -FHFLTRKC04 register:	RKNSEL0, RKNSEL1 and RKNSEL7 
**                                     bitfields are replaced with RKNSEL32, RKNSEL33 and 
**                                     RKNSEL39 respectively.
**                                    -FHFLTRKC05 register:	RKNSEL0, RKNSEL1 and RKNSEL7 
**                                     bitfields are replaced with RKNSEL40, RKNSEL41 and 
**                                     RKNSEL47 respectively.
**                                    -FHFLTRKC06 register:	RKNSEL0 and RKNSEL1 bitfields are 
**                                     replaced with RKNSEL48 and RKNSEL49.
**                                    -SWRPTDID0, SWRKSET_00, SWRKCLR_00, SWRPTDID1, SWRKSET_10, 
**                                     SWRKCLR_10, SWRPTDID2, SWRKSET_20, SWRKCLR_20, SWRPTDID3, 
**                                     SWRKSET_30, SWRKCLR_30, SWRPTDID4, SWRKSET_40, 
**                                     SWRKCLR_40, SWRPTDID5, SWRKSET_50 and SWRKCLR_50 
**                                     registers are reorganized into the SW_RKN array.
**                                    -FHDLRKC0_00, FHDLRKC0_10, FHDLRKC0_20, 
**                                     FHDLRKC0_30, FHDLRKC0_40 and FHDLRKC0_50 registers are added.
**                                    49)RXFIFO-
**                                    -RXFIFO_RXFIFOCAR_RXFFPOINTERAR0_COUNT's value
**                                     is changed from 63 to 32.
**                                    -RXFIFO_ADDRACPTFLTAR_COUNT's value is changed from
**                                     64 to 32.
**                                    -RXFIFO_IDACPTFLTAR_COUNT's value is changed from
**                                     64 to 32.
**                                    -AAFLT and IDAFLT register arrays are removed.
**                                    -RXFFCTR register: FIFODEP and WATERMK bitfields are removed.
**                                    -SECAM and SECAV registers are added.
**                                    -AFCFG register: AVCANEN, ASDUEN and AADDREN 
**                                     bitfields are added.
**                                    -VAFLT register: 
**                                     -VCAN00 bitfield is renamed as VCAN0_L.
**                                     -VCAN01 bitfield is renamed as VCAN0_H.
**                                     -VCAN10 bitfield is renamed as VCAN1_L.
**                                     -VCAN11 bitfield is renamed as VCAN1_H.
**                                    -SAFLT register:
**                                     -SDU00 bitfield is renamed as SDU0_L.
**                                     -SDU01 bitfield is renamed as SDU0_H.
**                                     -SDU10 bitfield is renamed as SDU1_L.
**                                     -SDU11 bitfield is renamed as SDU1_H.
**                                    -SECAM and SECAV registers are added.
**                                    50)RXFIFO_CONTROL-
**	                                  All registers are changed.
**                                    51)SEC_S250-
**                                    -SEC_S250_HSE_GPR_3TO11_COUNT is changed
**                                     to SEC_S250_HSE_GPR_2TO11_COUNT.
**                           	      -HSE_DAT2 register is removed.
**                                    -HSE_QSPI0_DAT0 register:	DATA bitfield is 
**                                     replaced with DATA0 and DATA1 bitfields.
**                                    -HSE_QSPI1_DAT0 register:	DATA bitfield is replaced 
**                                     with DATA0 and DATA1 bitfields.
**                                    -HSE_DEST_RST_DISABLE register is removed.
**                                    52)SIC-
**                                    All register are updated.
**                                    53)SINC-
**                                    PARAMETER register: SF_ORD_SEL bitfield is 
**                                    removed.
**                                    54)SIUL2-
**                       	          -MIDR4 register:	
**                                     -CXL bitfield is removed.
**                                     -CANXL_FUNC and CANXL_INST bitfields are added.
**                                    55)SMU_L_VFCCU-
**                                    Substantial register updates throughout the module.
**                                    56)SMU_SRG_S-	
**                                    LCR7 register: CEDBGSA bitfield is removed.
**                                    57)SW_PORT0-
**        	                          PRXDCRRR, PTXDCRRR and BPDCRRR registers are removed.
**                                    58)SW_PORT1-	
**                                    PRXDCRRR, PTXDCRRR and BPDCRRR registers are removed.
**                                    59)SW_PORT2-
**                                    PRXDCRRR, PTXDCRRR and BPDCRRR registers are removed.
**                                    60)VIRT_WRAP-
**                                    -VIRT_WRAP_REG_A_COUNT and VIRT_WRAP_REG_B_COUNT
**                                     are removed.
**                                    61)XBIC-
**                                    -XBIC_INSTANCE_COUNT's value is changed from 2 to 4.
**                                    -AES__FEED_XBIC_AHB and AES__RESULT_XBIC_AHB
**                                     instances are added.
**                                	  -MCR register: ME7 and ME6 bitfields are removed.
**
**     1.5    Taru Shree  29-Nov-21   1)Initial release based on              
**                                    RM Rev.1 Draft AI.
**                                    2)RTU_VDD_IRQn, RTU_INT0_IRQn, RTU_INT1_IRQn
**                                    and RTU_INT2_IRQn interrupts are removed.
**                                    3)AES_ACCEL-                           
**                                    -ACCEL_TLVAL register: TSV0, TSV1…     
**                                     TSV15 bitfields of size 1 is converted
**                                     in TSV of size 16.                    
**                                    -ACCEL_CVAL register: TVL0, TVL1…TVL15 
**                                     bitfields of size 1 is converted in   
**                                     TVL of size 16.                       
**                                    -ACCEL_FEEDINTMAP register: FIEN       
**                                     bitfield of size 24 is converted into 
**                                     individual bits of size 1.            
**                                    -ACCEL_RESULTINTMAP regsiter: RIEN     
**                                     bitfield of size 24 is converted into 
**                                     individual bits of size 1.            
**                                    4)CE_L_VFCCU-                          
**                                    SWRKSET_1, FHDLRKC0_00, FHDLRKC0_10,   
**                                    FHDLRKC0_20, FHDLRKC0_30, FHDLRKC0_40, 
**                                    FHDLRKC0_50 registers are removed.     
**                                    5)CSTCU-                               
**                                    -RUNSWREG register: SW_ABORT bitfield  
**                                     is removed.                           
**                                    -ERR_STAT register: ABORTSW bitfield is
**                                     removed.                              
**                                    6)DATA_MEMORY_SUBSYSTEM-               
**                                    -MSS_DMBE register: AXIM0WBE, AXIM1WBE,
**                                     AXIM0E, AXIM1E and HISTE bitfields are
**                                     removed.                              
**                                    -MSS_HDCFG register: AXIS0_WID,        
**                                     AXIS1_WID and AXIS2_WID bitfields are 
**                                     removed.                              
**                                    -MSS_GPIN register is removed.   
**                                    7)DBG-                                 
**                                    -UOP_STS and UOP_PAR registers are     
**                                     removed.	                          
**                                    -DBG_DESC_ID register: Q4_BLANK_ACC,   
**                                     Q5_BLANK_ACC, Q6_BLANK_ACC and        
**                                     Q7_BLANK_ACC bitfields are removed.   
**                                    8)DDRC-	                              
**                                    -DDR_SDRAM_CFG_3 register: NON_PWR_2   
**                                     bitfield is added.                    
**                                    -TX_CFG_1 register is added.           
**                                    -ERR_DETECT register:                  
**                                     -REFRATEE, LKSTP2E and LKSTP1E        
**                                      bitfields are added.                 
**                                     -CFGWRE bitfield is removed.           
**                                     -UPDTMTE and RTMTE bitfields are added
**                                    -ERR_DISABLE register:                 
**                                     -REFRATEED and UPDTMTED bitfields are 
**                                      added.                                
**                                     -CFGWRED bitfield is removed.         
**                                    -ERR_INT_EN register:                  
**                                     -CDEE and REFRATEE and bitfields are  
**                                      removed.                             
**                                     -SSBE12E, REFRATEEE and UPDTMTEE      
**                                      bitfields are added.               
**                                    9)DMSS_SAFETY-     	                  
**                                    SD_SFT_SCPD_3 register: STF_SCPD3       
**                                    bitfield is renamed as SFT_SCPD3.      
**                                    10)FLEXRAY-	                          
**                                    STPWHR and STPWLR registers are added. 
**                                    11)GPR0-	                              
**                                    DIPORTCLKSRCSEL register is removed.   
**                                    12)I3C-	                              
**                                    SDYNADDR register is added.            
**                                    13)L_VFCCU-	                          
**                                    FHDLRKC0_00, FHDLRKC0_10, FHDLRKC0_20, 
**                                    FHDLRKC0_30, FHDLRKC0_40 and           
**                                    FHDLRKC0_50 registers are removed.     
**                                    14)RCCU module is removed.             
**                                    15)ROUND_ROBIN_ARBITER-	              
**                                    -RRA_WEIGHT_LO register:               
**                                     AXIS0_RD_WEIGHT, AXIS0_WR_WEIGHT,     
**                                     AXIS1_RD_WEIGHT, AXIS1_WR_WEIGHT and  
**                                     AXIS2_RD_WEIGHT  bitfields are removed
**	                                  -RRA_WEIGHT_HI register:	              
**								       AXIS2_WR_WEIGHT and HIST_WEIGHT       
**                                     bitfields are removed.                
**                                    16)RTU_L_VFCCU-	                      
**                                    SWRKSET_1, FHDLRKC0_00, FHDLRKC0_10,   
**                                    FHDLRKC0_20, FHDLRKC0_30, FHDLRKC0_40  
**                                    and FHDLRKC0_50 registers are removed. 
**                                    17)SMU_L_VFCCU-	                      
**                                    SWRKSET_1, FHDLRKC0_00, FHDLRKC0_10,   
**                                    FHDLRKC0_20, FHDLRKC0_30, FHDLRKC0_40  
**                                    and FHDLRKC0_50 registers are removed. 
**                                    18)SW_ETH_MAC_PORT0-    	              
**                                    -PM0_IF_MODE register: ENA bitfield is 
**                                     removed.                              
**                                    -PM1_IF_MODE register: ENA bitfield is 
**                                     removed.                              
**                                    -PM0_IF_STATUS and PM1_IF_STATUS       
**                                     registers are removed.                
**                                    19)SW_ETH_MAC_PORT1-	                  
**                                    -PM0_IF_MODE register: ENA bitfield is 
**                                     removed.                                
**                                    -PM1_IF_MODE register: ENA bitfield is 
**                                     removed.                                
**                                    -PM0_IF_STATUS and PM1_IF_STATUS      
**                                     registers are removed.                
**                                    20)USDHC-	                          
**                                    AUTOCMD12_ERR_STATUS register:         
**                                    AC12EBE and AC12EBE bitfield’s         
**                                    positions are interchanged.            
**                                    21)AES__FEED_XBIC_AHB module’s address 
**                                    is changed from 0x472B0000 to          
**                                    0x472C0000.                            
**                                    22)AES__RESULT_XBIC_AHB instance’s     
**                                    address is changed from 0x472C0000 to  
**                                    0x472D0000.  
**
**     1.6    Taru Shree  04-Feb-22   1)Initial release based on              
**                                    RM Rev.1 Draft AJ.
**                                    2)SMU_CMU_FC_EVT_IRQn interrupt is 
**                                    renamed as SMU_CMU_FC_2A_IRQn.
**                                    3)RTU_CMU_FC_IRQn interrupt is
**                                    renamed as RTU_CMU_FC_2A_IRQn.
**                                    4)Boot and CANXL_MRU modules are added.
**                                    5)CSTCU module is removed.  
**                                    6)DDRC-	                              
**                                    -DDR_SDRAM_CFG_2 register: CD_DIS      
**                                     bitfield is removed.                  
**                                    -ERR_DETECT register: CDE bitfield is  
**                                     removed.                              
**                                    -ERR_DISABLE register: CDED bitfield is
**                                     removed.       
**                                    7)DMAMUX-
**                                    DMAMUX_CHCFG_TRIG_COUNT is renamed
**                                    as DMAMUX_CHCFG_COUNT.
**                                    8)DSC_CONTROL-	                      
**                                    DCHWPOP and DCHWLOCK registers are     
**                                    removed.       
**                                    9)FILTER_BANK-                         
**                                    Substantial changes are done           
**                                    throughtout the module.   
**                                    10)GRP_CONTROL-
**                                    -GRP_CONTROL_MSGREQARRAY_COUNT,
**                                     GRP_CONTROL_MSGREQMSKARRAY_COUNT,
**                                     GRP_CONTROL_MSGACKARRAY_COUNT,
**                                     GRP_CONTROL_TXINDEXAR_COUNT,
**                                     GRP_CONTROL_UNLCKFARRAY_COUNT,
**                                     and GRP_CONTROL_URUNACKARRAY_COUNT
**                                     are removed.	                      
**                                    -FIFOCTRL register:                    
**                                     -FIFODPH0 bitfield is renamed as      
**                                      FIFODPH1.                            
**                                     -FIFOWTM0 bitfield is renamed as      
**                                      FIFOWTM1.                            
**                                     -FIFODPH1 bitfield is renamed as      
**                                      FIFODPH2.                            
**                                     -FIFOWTM1 bitfield is renamed as      
**                                      FIFOWTM2.                                    
**                                    -UNLCKMSK, DORUNMSK and DURUNMSK       
**                                     registers are removed.                
**                                    -FREEDSC0 register is added.    
**                                    11)I3C-                                 
**                                    -SDYNADDR register is removed.         
**                                    -MERRWARN register: URUN bitfield is   
**                                     added.                                
**                                    -MRDATAW register’s position is changed.
**                                    12)All LSTCU instances are removed.
**                                    13)MSG_DESCRIPTORS-                    
**                                    Substantial changes are done           
**                                    throughtout the module.      
**                                    14)NETC_F3_SI1-                        
**                                    SITSR register is removed.             
**                                    15)NETC_F3_SI2-	                      
**                                    SITSR register is removed.             
**                                    16)NETC_F3_SI3-                        
**                                    SITSR register is removed.             
**                                    17)NETC_F3_SI4-	                      
**                                    SITSR register is removed.             
**                                    18)NETC_F3_SI5-	                      
**                                    SITSR register is removed.             
**                                    19)NETC_F3_SI6-	                      
**                                    SITSR register is removed.             
**                                    20)NETC_F3_SI7-	                     
**                                    SITSR register is removed.   
**                                    21)NETC-	                              
**                                    RCMSIAMQR register: AWPROT 
**                                    bitfield is removed.
**                                    22)OMU-	                              
**                                    ZESR register:                         
**                                    -ZESR bitfield is renamed as Z0ES.     
**                                    -Z1R bitfield is renamed as Z1ES.      
**                                    -Z2R bitfield is renamed as Z2ES.      
**                                    -Z3R bitfield is renamed as Z3ES.      
**                                    -Z4R bitfield is renamed as Z4ES.      
**                                    -Z5R bitfield is renamed as Z5ES.      
**                                    -Z6R bitfield is renamed as Z6ES.      
**                                    -Z7R bitfield is renamed as Z7ES.     
**                                    23)QuadSPI-	                          
**                                    RSER register: IPAEIE bitfield is        
**                                    removed. 
**                                    24)RAMECC-                             
**                                    -DRMEC register:                       
**                                     -CEI_MSK bitfield is renamed as CEIEN.
**                                     -FANCEI bitfield is renamed as NCEIEN.
**                                    -DRERRS register:                      
**                                     -FANCEIOF bitfield is renamed as      
**                                      NCEIOF.                              
**                                     -FANCEIF bitfield is renamed as NCEIF.    
**                                    -CRMEC, CRERRIA, CRERRIDP, CRERRIPP,  
**                                     CRRERRA, CRRERRD, CRERRSYN and CRERRS
**                                     registers are removed.	  
**                                    25)RXFIFO-                             
**                                    Substantial changes are done           
**                                    throughtout the module.         
**                                    26)RXFIFO_CONTROL-	                  
**                                    -RXFHWPUSH and RXFHWLOCK registers are 
**                                     removed.                              
**                                    -RXFSYSACT register’s position is      
**                                     changed.     
**                                    27)SIC-                                
**                                    -HWMC, HWMCFG, HWIE, HWS and HWDEBUG   
**                                     registers are removed.                
**                                    -SYSMCFG register: RRS, CPROTRP and    
**                                     HACCEN bitfields are removed.         
**                                    -SYSIE register: All bitfield’s are    
**                                     changed except FRZACKIE and LPMACKIE. 
**                                    -SYSS register: All bitfield’s are     
**                                     changed except FRZACKF, LPMACKF and   
**                                     NTRDY.    
**                                    28)SIUL2-                            
**                                    MSCR register: HYS bitfield position
**                                    is changed.   
**                                    29)SRAMCTL-	                          
**                                    RAMSR register: AEXT bitfield is removed.
**                                    30)SRX-                                
**                                    CHNL_NB_REORD1 register: All bitfield’s 
**                                    positions are reverted.              
**
**     1.7    Taru Shree  17-Mar-22   1)Initial release based on              
**                                    RM Rev.1.
**                                    2)SMU_SWT1_IRQn, SMU_STM1_IRQn, 
**                                    SMU_CE_CTI_0_IRQn, SMU_CE_CTI_1_IRQn 
**                                    and SMU_CE_MCM_IRQn interrupts are removed.
**                                    3)CE_MRU-
**                                    MRU macros are prefixed with "CE_".
**                                    4)FXOSC-                               
**                                    CTRL register: ALC_D bitfield is added.
**                                    5)GPR1-                                
**                                    XPAR1 register: RESERVED bitfield is   
**                                    removed.                               
**                                    6)GPR2-	                              
**                                    XPAR2 register: RESERVED bitfield is   
**                                    removed.                               
**                                    7)GPR3-	                              
**                                    -XPAR3 register: RESERVED bitfield is  
**                                     removed.                              
**                                    -XPAR4 register: RESERVED bitfield is  
**                                     removed.                              
**                                    8)GPR6-                           	  
**                                    XPAR5 register: RESERVED bitfield is   
**                                    removed.                               
**                                    9)MCM-	                              
**                                    GPCR0 register: RESERVED bitfield is   
**                                    removed.                               
**                                    10)MDM_AP-	                          
**                                    IDR register: RESERVED bitfield is     
**                                    removed.                               
**                                    11)NETC_F3_SI1-                         
**                                    SITSR register is added.               
**                                    12)NETC_F3_SI2-                        
**                                    SITSR register is added.               
**                                    13)NETC_F3_SI3-                        
**                                    SITSR register is added.               
**                                    14)NETC_F3_SI4-                        
**                                    SITSR register is added.               
**                                    15)NETC_F3_SI5-                        
**                                    SITSR register is added.               
**                                    16)NETC_F3_SI6-                        
**                                    SITSR register is added.               
**                                    17)NETC_F3_SI7-                        
**                                    SITSR register is added.               
**                                    18)SDA_AP-	                          
**                                    IDR register: RESERVED bitfield is     
**                                    removed.                               
**                                    19)SINC-	                              
**                                    CSR register: PFS bitfield is removed. 
**                                    20)USDHC-	                          
**                                    -CMD_XFR_TYP register: DMAEN, BCEN,    
**                                     AC12EN, DDR_EN, DTDSEL, MSBSEL,       
**                                     NIBBLE_POS and AC23EN bitfields are   
**                                     added.                                
**                                    -PRES_STATE register: IPGOFF, HCKOFF,  
**                                     PEROFF and SDOFF bitfields are removed
**                                    21)VIRT_WRAP-	   
**                                    -VIRT_WRAP_REG_A_COUNT and  VIRT_WRAP_REG_B_COUNT
**                                     are added.                   
**                                    -REG_A and REG_B registers are converted 
**                                     into array.          
**
**     1.8    Taru Shree  15-Jul-22  1)Initial release based on
**                                   S32E2 RM Rev.2 Draft B.
**                                   2)S32E27 is renamed as S32E2.   
**                                   3)Interrupt changes-
**                                   -SMU_ERM0_SBEC_IRQn and SMU_ERM0_MBEC_IRQn
**                                    interrupts are removed.
**                                   -Following interrupts are added:
**                                    -FLEXLLCE_CE_SWT0_IRQn
**                                    -FLEXLLCE_CE_STM0_IRQn
**                                    -FLEXLLCE_Core0_CTI_0_IRQn
**                                    -FLEXLLCE_Core0_CTI_1_IRQn
**                                    -FLEXLLCE_Core0_CE_MCM_IRQn
**                                    -FLEXLLCE_CE_SWT1_IRQn
**                                    -FLEXLLCE_CE_STM1_IRQn
**                                    -FLEXLLCE_Core1_CTI_0_IRQn
**                                    -FLEXLLCE_Core1_CTI_1_IRQn
**                                    -FLEXLLCE_Core1_CE_MCM_IRQn
**                                    -FLEXLLCE_CE_CMU_FC0_IRQn
**                                    -FLEXLLCE_CE_CMU_FC1_IRQn
**                                    -FLEXLLCE_CE_STM2_IRQn
**                                    -FLEXLLCE_CE_XRDC_IRQn
**                                    -FLEXLLCE_C_VFCCU_INDEX0_IRQn
**                                    -FLEXLLCE_C_VFCCU_INDEX1_IRQn
**                                    -FLEXLLCE_C_VFCCU_INDEX2_IRQn
**                                    -FLEXLLCE_C_VFCCU_INDEX3_IRQn       
**                                   4)ACE module is added.                 
**                                   5)Boot-                                
**                                   BOOT_FUNC_C0_REG register is added.    
**                                   6)DSC_CONTROL instance is renamed as   
**                                   CANXL_DSC_CONTROL.                     
**                                   7)FILTER_BANK instance is renamed as   
**                                   CANXL_FILTER_BANK.                     
**                                   8)GRP_CONTROL instance is renamed as   
**                                   CANXL_GRP_CONTROL.                      
**                                   9)MSG_DESCRIPTORS instance is renamed  
**                                   as CANXL_MSG_DESCRIPTORS.              
**                                   10)RAMECC instance is renamed as        
**                                   CANXL_RAMECC.                          
**                                   11)RXFIFO_CONTROL instance is renamed  
**                                   as CANXL_RXFIFO_CONTROL.   
**                                   12)SIC instance is renamed  
**                                   as CANXL_SIC. 
**                                   13)CEVA_SPF2__CLASS_0X9_CORESIGHT_     
**                                   COMPONENT instance is renamed as       
**                                   CEVA_SPF2_APB__CLASS_0X9_CORESIGHT_    
**                                   COMPONENT.   
**                                   -Instance address is changed from      
**                                    0x24400FCC to 0x4D180FCC.                         
**                                   14)CEVA_SPF2__CORESIGHT_OCEM instance  
**                                   is renamed as                          
**                                   CEVA_SPF2_APB__CORESIGHT_OCEM.         
**                                   -Instance address is changed from      
**                                    0x24400CFC to 0x4D180CFC.             
**                                   15)CEVA_SPF2__CORESIGHT_PROGRAMMING_   
**                                   MODEL instance is renamed as CEVA_SPF2_
**                                   APB__CORESIGHT_PROGRAMMING_MODEL.   
**                                   -Instance address is changed from      
**                                    0x24400FD0 to 0x4D180FD0.                     
**                                   16)DDRC- 	                          
**                                   DDR_SDRAM_CFG register: BE_8 bitfield  
**                                   is removed.                            
**                                   17)DSPI-	  
**                                   -In FIFO, CMD and TX positions are interchanged.                        
**                                   -MCR register: PES and FCPCS bitfields 
**                                    are added.                            
**                                   -SR register: SPEF and DPEF bitfields  
**                                    are added.                            
**                                   -RSER register: SPEF_RE and DPEF_RE    
**                                    bitfields are added.                  
**                                   -PUSHR register: PP_MCSC and PE_MASC   
**                                    bitfields are added.                  
**                                   -DSICR0 register: PP, PE and PES       
**                                    bitfields are added.                  
**                                   18)EDMA4_MP-	                          
**                                   CSR register: ECX and CX bitfields are 
**                                   removed.  
**                                   19)MDM_AP instance's address is changed  
**                                   from 0x4C000000 to 0x4DC11000.                             
**                                   20)QuadSPI-	                          
**                                   RBCT register: RXBRD bitfield is       
**                                   removed.                                
**                                   21)RTU_PMC-                            
**                                   -CTRL register: RES0 bitfield is       
**                                    removed.                              
**                                   -MCR register: RES0_1 and RES0         
**                                    bitfields are removed.                
**                                   -PCR register: RES0 bitfield is removed
**                                   -CADDR register: RES0 bitfield is      
**                                    removed.                              
**                                   -RADDR register: RES0 bitfield is      
**                                    removed.                              
**                                   -P0, P1… P31 registers: RES0_1 and     
**                                    RES0 bitfields are removed.            
**                                   -ITCTRL register: RES0 bitfield is     
**                                    removed.                              
**                                   -CLAIMSET register: RES0 bitfield is   
**                                    removed.                              
**                                   -CLAIMCLR register: RES0 bitfield is   
**                                    removed.                              
**                                   -DEVAFF0 register: RES0 bitfield is    
**                                    removed. 	                          
**                                   -LAR register: RES0 bitfield is removed.
**                                   -LSR register: RES0 bitfield is removed.
**                                   -AUTHSTATUS register: RES0 bitfield is 
**                                    removed.                              
**                                   -DEVID2 register: RES0 bitfield is     
**                                    removed.                              
**                                   -DEVID1 register: RES0 bitfield is     
**                                    removed.                              
**                                   -DEVID register: RES0 bitfield is     
**                                    removed.                              
**                                   -DEVTYPE register: RES0 bitfield is    
**                                    removed.                              
**                                   -PIDR4 register: RES0 bitfield is      
**                                    removed.                              
**                                   -PIDR5 register: RES0 bitfield is      
**                                    removed.                              
**                                   -PIDR6 register: RES0 bitfield is      
**                                    removed.                              
**                                   -PIDR7 register: RES0 bitfield is      
**                                    removed.                              
**                                   -PIDR0 register: RES0 bitfield is      
**                                    removed.                               
**                                   -PIDR1 register: RES0 bitfield is      
**                                    removed.                               
**                                   -PIDR2 register: RES0 bitfield is      
**                                    removed.                              
**                                   -PIDR3 register: RES0 bitfield is      
**                                    removed.                              
**                                   -CIDR0 register: RES0 bitfield is      
**                                    removed.                               
**                                   -CIDR1 register: RES0 bitfield is      
**                                    removed.                              
**                                   -CIDR2 register: RES0 bitfield is      
**                                    removed.                              
**                                   -CIDR3 register: RES0 bitfield is      
**                                    removed.  
**                                   22)SDA_AP instance's address is 
**                                   changed from 0 to 0x4DC71000.                            
**                                   23)SPI-	   
**                                   -In FIFO, CMD and TX positions are interchanged.                                       
**                                   -MCR register: PES and FCPCS bitfields 
**                                    are added.                            
**                                   -CTAR_SLAVE register: PP and PE        
**                                    bitfields are added.                     
**                                   -SR register: SPEF bitfield is added.  
**                                   -RSER register: SPEF_RE bitfield is    
**                                    added.                                
**                                   -PUSHR register: PP_MCSC and PE_MASC   
**                                    bitfields are added.                   
**                                   24)USDHC-	                          
**                                   VEND_SPEC register: CONFLICT_CHK_EN    
**                                   bitfield is removed. 
**                                   25)EMIOS changed to eMIOS.                          
**                                   -A register: RISE_FALL bitfield is added.        
**
**     1.9    Taru Shree  20-Oct-22  1)Initial release based on              
**                                   RM Rev.2 Draft D.
**                                   2)Following interrupt changes are
**                                   present-
**                                   -SMU_C_VFCCU_CFRI2, SMU_C_VFCCU_CFR13,
**                                    RTU_RTUn_STCU20_LBIST and 
**                                    RTU_RTUn_STCU20_MBIST interrupts
**                                    are removed.
**                                   -RTU_CE_CE_CAN17_RXFIFO_DATA interrupt
**                                    is renamed as RTU_CE_CAN17_RXFIFO_DATA.
**                                   -FLEXLLCE_CE_ERM2_Single_ECC_ERR,
**                                    FLEXLLCE_CE_ERM2_Multi_ECC_ERR,
**                                    FLEXLLCE_CE_ERM0_Single_ECC_ERR,
**                                    FLEXLLCE_CE_ERM0_Multi_ECC_ERR,
**                                    FLEXLLCE_CE_ERM1_Single_ECC_ERR and
**                                    FLEXLLCE_CE_ERM1_Multi_ECC_ERR
**                                    interrupts are added.
**                                   3)Boot-
**                                   BOOT_DEST_C0_REG register: 
**                                   LPDDR4_FUNC_RESET_COUNTER bitfield’s 
**                                   size is changed from 4 to 3.
**                                   4)CE_SEMA42-	
**                                   RSTGT_R register: ROZ bitfield is 
**                                   removed.
**                                   5)CMU_FC-
**                                   -CMU_FC_INSTANCE_COUNT's value is 
**                                    changed from 29 to 30.
**                                   -CMU_FC_AE_3 instance is added.
**                                   6)DDRC-
**	                                 ERR_DETECT register: WTTE and RTTE 
**                                   bitfields are added.
**                                   7)I3C-	
**                                   -SWDATAB1 register is added.
**                                   -DDR_MWMSG_DDR_CONTROL register:	
**                                    All bitfields are changed.
**                                   -MWMSG_DDR_CONTROL2 register is added.
**                                   8)ierc_ierb module is renamed as IERC_IERB.
**                                   9)ierc_pci module is renamed as IERC_PCI.
**                                   10)LCU-	 
**                                   SCTRL register: SW_SYNC_SEL bitfield size 
**                                   is changed from 2 to 1.
**                                   11)NETC_F3_SI1-
**	                                 SITSR register is removed.
**                                   12)NETC_F3_SI2-	
**                                   SITSR register is removed.
**                                   13)NETC_F3_SI3-
**                           	     SITSR register is removed.
**                                   14)NETC_F3_SI4-
**	                                 SITSR register is removed.
**                                   15)NETC_F3_SI5-	
**                                   SITSR register is removed.
**                                   16)NETC_F3_SI6-
**	                                 SITSR register is removed.
**                                   17)NETC_F3_SI7-	
**                                   SITSR register is removed.
**                                   18)QuadSPI-	
**                                   -IPCR register: PAR_EN bitfield is 
**                                    removed.
**                                   -BFGENCR register:	PAR_EN bitfield 
**                                    is removed.
**                                   -FR register: IUEF bitfield is 
**                                    removed.
**                                   -RSER register: IUEIE bitfield is 
**                                    removed.
**                                   -SPTRCLR register:	STREAM_EN bitfield is 
**                                    removed.
**                                   19)RTU_SEMA42-	
**                                   RSTGT_R register: ROZ bitfield is 
**                                   removed.
**                                   20)SEMA42-	
**                                   RSTGT_R register: ROZ bitfield is 
**                                   removed.
**                                   21)SIUL2-
**                                   -SIUL2_INSTANCE_COUNT's value is 
**                                    changed from 6 to 5.
**                                   -SIUL2_AE instance is unmerged.
**                                   -Substantial changes are done throughout
**                                    the module.
**                                   22)SMU_SEMA42-	
**                                   RSTGT_R register: ROZ bitfield is 
**                                   removed.
**                                   23)SMU_SRG_S-
**	                                 -CR0 register: CCMCEDOW, CSMCEDOW, 
**                                    CCMCEHPE and CSMCEHPE bitfields are 
**                                    removed.
**                                   -SR0 register:	CECTRE, CECDRE, CESTRE 
**                                    and CESDRE bitfields are removed.
**                                   24)SW_ETH_MAC_PORT0-
**     	                             -PM0_IF_MODE register: SFD bitfield is 
**                                    removed.
**                                   -PM1_IF_MODE register:	SFD bitfield is 
**                                    removed.
**                                   25)SW_ETH_MAC_PORT1-
**	                                 -PM0_IF_MODE register:	SFD bitfield is 
**                                    removed.
**                                   -PM1_IF_MODE register:	SFD bitfield is 
**                                    removed.
**
**     2.0    Suman Rani  16-Feb-23  1)Initial release based on              
**                                   RM Rev.2 Draft G.
**                                   2)CANXL_MRU-
**                                   -CANXL_MRU_NOTIFY_COUNT is added.
**                                   -NOTIFY0 and NOTIFY1 registers are 
**                                    converted into array.
**                                   3)CE_MRU-
**                                   -CE_MRU_NOTIFY_COUNT is added.
**                                   -NOTIFY0 and NOTIFY1 registers are 
**                                    converted into array.
**                                   4)CSTCU module is added.
**                                   5)NETC__ENETC0_PSEUDO_MAC_PORT          
**                                   instance ’s address is changed from   
**                                   0x74B14000 to 0x74B15000.          
**                                   6)FLEXRAY-                             
**                                   PEOER register is added. 
**                                   7)I3C-	                              
**                                   -SERRWARN register: HINVREQ bitfield 
**                                    is removed.                              
**                                   -MRDATAH and SRDATAH registers are     
**                                    merged into SRDATAH_MRDATAH.          
**                                   -SERRWARNMASK: HINVREQ bitfield is     
**                                    removed.  
**                                   8)LSTCU module is added.    
**                                   9)RTU_MRU-
**                                   -RTU_MRU_NOTIFY_COUNT is added.
**                                   -NOTIFY0 and NOTIFY1 registers are 
**                                    converted into array.
**                                   10)RXLUT-
**                                   -RXLUT_RLSOIXR_COUNT is added.	                          
**                                   -RLSOIXR and RLSOADR registers are     
**                                    merged into single array.
**                                   11)SIC-                                
**                                   SYSIE register: CTFOERRIR bitfield is  
**                                   renamed as CTFUERRIR.   
**                                   12)SINC-	                              
**                                   CACFR register: PTMUX bitfield is      
**                                   removed. 
**                                   13)SMU_MRU-
**                                   -SMU_MRU_NOTIFY_COUNT is added.
**                                   -NOTIFY0 and NOTIFY1 registers are 
**                                    converted into array.
**                                   14)NETC__SW0_ETH_MAC_PORT0 instance’s    
**                                   address is changed from 0x74A04000 to 
**                                   0x74A05000.          
**                                   15)SW_ETH_MAC_PORT0-	                  
**                                   -PM0_IEVENT register: MRG_SERR and     
**                                    MRG_AERR bitfields are removed.       
**                                   -PM0_IMASK register: MRG_SERR and      
**                                    MRG_AERR bitfields are removed.       
**                                   -PM0_SINGLE_STEP register: CH bitfield 
**                                    is removed.                               
**                                   -PM1_IEVENT: RX_LOWP, MRG_SERR 
**                                    and MRG_AERR bitfields are 
**                                    removed.  
**                                   -PM1_IMASK: MRG_SERR and MRG_AERR
**                                    bitfields are removed.
**                                   -PM1_SINGLE_STEP: CH bitfield is 
**                                    removed.
**                                   16)NETC__SW0_ETH_MAC_PORT1 instance’s    
**                                   address is changed from 0x74A08000 to 
**                                   0x74A09000. 
**                                   17)SW_ETH_MAC_PORT1-                   
**                                   -PM0_IEVENT register: MRG_SERR and     
**                                    MRG_AERR bitfields are removed.       
**                                   -PM0_IMASK register: MRG_SERR and      
**                                    MRG_AERR bitfields are removed.       
**                                   -PM0_SINGLE_STEP register: CH bitfield 
**                                    is removed.                           
**                                   -PM1_IEVENT register: RX_LOWP, MRG_SERR
**                                    and MRG_AERR bitfields are removed.   
**                                   -PM1_IMASK register: MRG_SERR and      
**                                    MRG_AERR bitfields are removed.       
**                                   -PM1_SINGLE_STEP: CH bitfield is    
**                                    removed.                                   
**                                   18)NETC__SW0_PSEUDO_MAC_PORT2 instance’s 
**                                   address is changed from 0x74A0C000 to 
**                                   0x74A0D000. 
**                                   19)EMIOS-
**                                   WSC1 register: IF4_7 and IF0_3 
**                                   bitfield’s positions are interchanged.
**
**     2.1    Suman Rani  20-July-23 1)Initial release based on              
**                                   RM Rev 2.
**                                   2)ACE-
**                                   -In STATUS Register:                   
**                                    -RFU_IRQ, RFU2 and RFU bitfields     
**                                    are removed.                         
**                                   -In CONTROL Register:                 
**                                    -RFU bitfield is removed.             
**                                   -In VERSION Register:                  
**                                    -VERSION_RSVD bitfield is removed.    
**                                   3)AES_ACCEL-                           
**                                   -In ACCEL_CRYPT Register:
**                                    -KSLOT bitfield address is changed
**                                    from 0xFF0000 to 0x7F0000.
**                                    -KSLOT bitfield size is changed       
**                                    from 8 to 7.                          
**                                   4)DDRC_ERR-                            
**                                   -In DETECT Register:                   
**                                    -PHYE bitfield is added.              
**                                   -In DISABLE Register:                  
**                                    -PHYED bitfield is added.             
**                                   -In INT_EN Register:                   
**                                    -PHYEE bitfield is added.                         
**                                   5)ENETC_PORT-                          
**                                   -PTGSTCSR register is added.           
**                                   6)GTM_gtm_cls0-                        
**                                   -In following registers:               
**                                   TOM0_CH0_IRQ_FORCINT,                  
**                                   TOM0_CH1_IRQ_FORCINT,                  
**                                   TOM0_CH2_IRQ_FORCINT,                   
**                                   TOM0_CH3_IRQ_FORCINT,                  
**                                   TOM0_CH4_IRQ_FORCINT,                  
**                                   TOM0_CH5_IRQ_FORCINT,                  
**                                   TOM0_CH6_IRQ_FORCINT,                  
**                                   TOM0_CH7_IRQ_FORCINT,                  
**                                   TOM0_CH8_IRQ_FORCINT,                  
**                                   TOM0_CH9_IRQ_FORCINT,                  
**                                   TOM0_CH10_IRQ_FORCINT,                 
**                                   TOM0_CH11_IRQ_FORCINT,                  
**                                   TOM0_CH12_IRQ_FORCINT,                 
**                                   TOM0_CH13_IRQ_FORCINT,                 
**                                   TOM0_CH14_IRQ_FORCINT,                 
**                                   TOM0_CH15_IRQ_FORCINT.                 
**                                    -TRG_CCU0TC0 bitfield is renamed      
**                                    as TRG_CCU0TC.                         
**                                    -TRG_CCU1TC0 bitfield is renamed      
**                                    as TRG_CCU1TC.                        
**                                   -In following registers:               
**                                   FIFO0_CH1_CTRL,FIFO0_CH2_CTRL,         
**                                   FIFO0_CH3_CTRL,FIFO0_CH4_CTRL,         
**                                   FIFO0_CH5_CTRL,FIFO0_CH6_CTRL and      
**                                   FIFO0_CH7_CTRL.                        
**                                    -RAP bitfield is added.               
**                                   7)GTM_gtm_cls1-                        
**                                   -In following registers:               
**                                   TOM1_CH0_IRQ_FORCINT,                  
**                                   TOM1_CH1_IRQ_FORCINT,                  
**                                   TOM1_CH2_IRQ_FORCINT,                  
**                                   TOM1_CH3_IRQ_FORCINT,                  
**                                   TOM1_CH4_IRQ_FORCINT,                  
**                                   TOM1_CH5_IRQ_FORCINT,                  
**                                   TOM1_CH6_IRQ_FORCINT,                  
**                                   TOM1_CH7_IRQ_FORCINT,                  
**                                   TOM1_CH8_IRQ_FORCINT,                  
**                                   TOM1_CH9_IRQ_FORCINT,                  
**                                   TOM1_CH10_IRQ_FORCINT,                 
**                                   TOM1_CH11_IRQ_FORCINT,                 
**                                   TOM1_CH12_IRQ_FORCINT,                 
**                                   TOM1_CH13_IRQ_FORCINT,                 
**                                   TOM1_CH14_IRQ_FORCINT,                 
**                                   TOM1_CH15_IRQ_FORCINT.                 
**                                    -TRG_CCU0TC0 bitfield is renamed       
**                                    as TRG_CCU0TC.                        
**                                    -TRG_CCU1TC0 bitfield is renamed      
**                                    as TRG_CCU1TC.                        
**                                   8)I3C-
**                                   -I3C_SMAPCTRLN_COUNT three count is removed.
**                                   -Following registers are removed:
**                                   SCTRL,SMAXLIMITS,SIDPARTNO,SVENDORID,STCCLOCK,
**                                   MIBIRULES,MHDRBTCFG,MHDRBTLAST,
**                                   MWMSG_DDR_CONTROL,MWMSG_DDR_CONTROL2,
**                                   MWMSG_DDR_DATA,MRMSG_DDR,MDYNADDR,
**                                   MWDATAW,MRDATAW,SRSTACTTIME,SCCCMASK,
**                                   SERRWARNMASK,GROUPDEF,SMAPCTRL0,      
**                                   SMAPCTRL,IBIEXT1,IBIEXT2,SWDATAW        
**                                   and SRDATAW.                                               
**                                   -In SCONFIG Register:                  
**                                    -Following bitfields are removed:     
**                                    S0IGNORE,HDROK,BTML and OFFLINE.      
**                                   -In SSTATUS Register:                  
**                                    -Following bitfields are removed:     
**                                    STCCCH,STHDR,DACHG,CCC,HDRMATCH,      
**                                    CHANDLED,EVENT,SLVRST,EVDET,IBIDIS,   
**                                    MRDIS,HJDIS,ACTSTATE and TIMECTRL.                
**                                   -In SINTSET and SINTCLR Registers:     
**                                    -Following bitfields are removed:     
**                                    DACHG,CCC,DDRMATCHED,CHANDLED,EVENT   
**                                    and SLVRST.                           
**                                   -In SINTMASKED Register:               
**                                    -Following bitfields are removed:     
**                                    DACHG,CCC,DDRMATCHED,CHANDLED         
**                                    and EVENT.                             
**                                   -In SERRWARN Register:                 
**                                    -Following bitfields are removed:     
**                                    HPAR,HCRC,S0S1,HNOVERIFY              
**                                    and WRONGSIZE.                        
**                                   -In SCAPABILITIES2 Register:           
**                                    -Following bitfields are removed:     
**                                    MAPCNT,DATA32,IBIEXT,IBIXREG,SMLANE,  
**                                    V1_1,SLVRST,GROUP,AASA and SSTSUB.    
**                                   -In SCAPABILITIES Register:            
**                                    -Following bitfields are removed:     
**                                    IDENA,IDREG,HDRSUPP,CCCHANDLE,        
**                                    IBI_MR_HJ and TIMECTRL.                                           
**                                   -In SIDEXT Register:                   
**                                    -DCR and BCR bitfields are removed.                           
**                                   -In SMSGLAST Register:                 
**                                    -Following bitfields are removed:     
**                                    MAPLAST,LASTGROUP,LASTMODE,MAPLASTM1, 
**                                    LASTGROUPM1,LASTMODE1,MAPLASTM2,      
**                                    LASTGROUPM2 and LASTMODE2.            
**                                   -In MCTRL Register:                    
**                                    -IBIRESP bitfield is removed.         
**                                   -In MSTATUS Register:                  
**                                    -Following bitfields are removed:     
**                                    IBITYPE,SLVSTART,IBIWON,NOWMASTER     
**                                    and IBIADDR.        
**                                   -In MINTSET Register:                  
**                                    -Following bitfields are removed:     
**                                    SLVSTART,IBIWON and NOWMASTER.        
**                                   -In MINTCLR and MINTMASKED Registers:  
**                                    -Following bitfields are removed:     
**                                    SLVSTART,IBIWON and NOWMASTER.        
**                                   -In MERRWARN Register:                 
**                                    -Following bitfields are removed:     
**                                    URUN,TERM,HPAR,HCRC,HNOVERIFY         
**                                    and WRONGSIZE.
**                                   -In SMAPCTRL1 Register:                
**                                    -AUTO and DCR bitfields are removed.                            
**                                   9)IERC_IERB module is renamed        
**                                   to ierc_ierb.                          
**                                   10)IERC_PCI module is renamed          
**                                   to ierc_pci.                           
**                                   11)LFAST-                              
**                                   -SLCR register is removed.             
**                                   12)SRAMCTL-
**                                   -PCUT bitfield address is changed 
**                                   from 0xFFFF to 0xFF.                            
**                                   -In RAMPC Register:                    
**                                    -PCUT bitfield size is changed        
**                                    from 16 to 8.                         
**                                   13)SW_ETH_MAC_PORT0-                   
**                                   -In PM0_IEVENT Register:               
**                                    -RX_LOWP bitfield is removed.         
**                                   14)SW_ETH_MAC_PORT1-                   
**                                   -In PM0_IEVENT Register:               
**                                    -RX_LOWP bitfield is removed.         
**                                   15)SW_PORT0-                           
**                                   -PTGSTCSR Register is added.           
**                                   16)SW_PORT1-                           
**                                    -PTGSTCSR Register is added.           
**                                   17)SW_PORT2-                           
**                                    -PTGSTCSR Register is added.           
**                                   18)USDHC-                              
**                                    -In VEND_SPEC2 Register:               
**                                     -TUNING_8BIT_EN and TUNING_1BIT_EN    
**                                     bitfields are removed.                
**                                     -TUNING_BIT_EN bitfield of size 2     
**                                     is added.                             
**                                   19)WATCHDOG-
**                                   -IOPWDOGC register is removed.                           
**                                   -In MPWDOGCFG Register:                
**                                    -IOPWDOG_EN,AM0WDOG_EN and            
**                                    AM1WDOG_EN bitfields are removed.     
**                                   20)EMIOS-
**                                   -UCDIS register is removed.                                
**                                   -In MCR Register:                      
**                                    -MDIS bitfield is removed.
**
**     2.2    Suman Rani  20-Oct-23  1)Initial release based on
**                                   RM Rev.3 Draft B.
**                                   2)Names have been added in all the 
**                                   nested structures.
**                                   3)DSC_CONTROL module is renamed to     
**                                   CANXL_DSC_CONTROL.                     
**                                   4)FILTER_BANK module is renamed to     
**                                   CANXL_FILTER_BANK.                     
**                                   5)GRP_CONTROL module is renamed to     
**                                   6)MSG_DESCRIPTORS module is renamed to 
**                                   CANXL_MSG_DESCRIPTORS.                 
**                                   7)RAMECC module is renamed to          
**                                   CANXL_RAMECC.                          
**                                   8)RXFIFO module is renamed to          
**                                   CANXL_RXFIFO.                          
**                                   9)RXFIFO_CONTROL module is renamed to  
**                                   CANXL_RXFIFO_CONTROL.                  
**                                   10)SIC module is renamed to CANXL_SIC.  
**                                   11)CTU-                                
**                                   -CLR array’s representation is changed.
**                                   12)DSPI-                            
**                                   -SR register:                          
**                                    -SPITCF bitfield is added.            
**                                   13)FEED_DMA_TCD-                       
**                                   -TCD_CH_CSR register:                  
**                                    -EBW bitfield is added.               
**                                   14)GPR0-                               
**                                   -FUNCC0 register is added.
**                                   -LVFCCU0S register is removed.              
**                                   15)GPR1-                               
**                                   -DESTC2 register is added.
**                                   -LVFCCU1S register is removed.             
**                                   16)GPR2-                               
**                                   -FUNCC4 register is added.
**                                   -LVFCCU2S register is removed.             
**                                   17)GPR3-                               
**                                   -FUNCC6 register is added.
**                                   -LVFCCU3S and LVFCCU3S_2 registers 
**                                   are removed.
**                                   18)GPR4-
**                                   -LVFCCU4S register is removed.
**                                   19)GPR5-
**                                   -LVFCCU5S register is removed.
**                                   20)GPR6-
**                                   -LVFCCU6S register is removed.             
**                                   21)GTM_gtm_cls0-
**                                   -GTM_gtm_cls0_TIM0_CH0_GPR_COUNT 
**                                   is added.
**                                   -GTM_gtm_cls0_CDTM0_DTM4_CH4_DTV_COUNT
**                                   is added.
**                                   -GTM_gtm_cls0_CDTM0_DTM5_CH4_DTV_COUNT
**                                   is added.
**                                   -TIM0_CH0_GPR0 and TIM0_CH0_GPR1 
**                                   registers are rolled into 
**                                   TIM0_CH0_GPR register array.                       
**                                   -CDTM0_DTM4_CH0_DTV,CDTM0_DTM4_CH1_DTV,
**                                   CDTM0_DTM4_CH2_DTV and                 
**                                   CDTM0_DTM4_CH3_DTV registers are       
**                                   rolled into CDTM0_DTM4_CH_DTV          
**                                   register array.                        
**                                   -CDTM0_DTM5_CH0_DTV,CDTM0_DTM5_CH1_DTV,
**                                   CDTM0_DTM5_CH2_DTV and                 
**                                   CDTM0_DTM5_CH3_DTV registers are       
**                                   rolled into CDTM0_DTM5_CH_DTV          
**                                   register array.                        
**                                   22)GTM_gtm_cls1-
**                                   -GTM_gtm_cls1_CDTM1_DTM4_CH4_DTV_COUNT
**                                   is added.
**                                   -GTM_gtm_cls1_CDTM1_DTM5_CH4_DTV_COUNT
**                                   is added.                       
**                                   -CDTM1_DTM4_CH0_DTV,CDTM1_DTM4_CH1_DTV,
**                                   CDTM1_DTM4_CH2_DTV and                 
**                                   CDTM1_DTM4_CH3_DTV registers are       
**                                   rolled into CDTM1_DTM4_CH_DTV           
**                                   register array.                        
**                                   -CDTM1_DTM5_CH0_DTV,CDTM1_DTM5_CH1_DTV,
**                                   CDTM1_DTM5_CH2_DTV and                 
**                                   CDTM1_DTM5_CH3_DTV registers are       
**                                   rolled into CDTM1_DTM5_CH_DTV          
**                                   register array.                        
**                                   23)GTM_gtm_cls2-
**                                   -GTM_gtm_cls2_CDTM2_DTM4_CH4_DTV_COUNT
**                                   is added.
**                                   -GTM_gtm_cls2_CDTM2_DTM5_CH4_DTV_COUNT
**                                   is added.                       
**                                   -CDTM2_DTM4_CH0_DTV,CDTM2_DTM4_CH1_DTV,
**                                   CDTM2_DTM4_CH2_DTV and                 
**                                   CDTM2_DTM4_CH3_DTV registers are       
**                                   rolled into CDTM2_DTM4_CH_DTV          
**                                   register array.                        
**                                   -CDTM2_DTM5_CH0_DTV,CDTM2_DTM5_CH1_DTV,
**                                   CDTM2_DTM5_CH2_DTV and                 
**                                   CDTM2_DTM5_CH3_DTV registers are       
**                                   rolled into CDTM2_DTM5_CH_DTV          
**                                   register array.                        
**                                   24)GTM_gtm_cls3-
**                                   -GTM_gtm_cls3_CDTM3_DTM4_CH4_DTV_COUNT
**                                   is added.
**                                   -GTM_gtm_cls3_CDTM3_DTM5_CH4_DTV_COUNT 
**                                   is added.                        
**                                   -CDTM3_DTM4_CH0_DTV,CDTM3_DTM4_CH1_DTV,
**                                   CDTM3_DTM4_CH2_DTV and                 
**                                   CDTM3_DTM4_CH3_DTV registers are       
**                                   rolled into CDTM3_DTM4_CH_DTV          
**                                   register array.                        
**                                   -CDTM3_DTM5_CH0_DTV,CDTM3_DTM5_CH1_DTV,
**                                   CDTM3_DTM5_CH2_DTV and                 
**                                   CDTM3_DTM5_CH3_DTV registers are       
**                                   rolled into CDTM3_DTM5_CH_DTV          
**                                   register array.                        
**                                   25)I3C-
**                                   -SHDRBTCFG and SHDRBTLAST registers    
**                                   are removed.
**                                   -MCONFIG_EXT register is added.
**                                   -I3C_1 and I3C_2 instances are removed.
**                                   -MCONFIG register:                     
**                                    -ODSTOP and ODHPP bitfields           
**                                   are removed.                          
**                                   -SSTATUS register:                     
**                                    -STDAA bitfield is removed.           
**                                   -SWDATAB1 register:                    
**                                    -IGNORED bitfield is removed.         
**                                   -SCAPABILITIES2 register:              
**                                    -SSTWR bitfield is removed.      
**                                   -MERRWARN register:                    
**                                    -INVREQ bitfield is removed.          
**                                   26)LPI2C module is added.              
**                                   27)LSTCU_14_15_17_18-                  
**                                   -ERR_STAT register:                    
**                                    -INVP_MB bitfield is added.           
**                                   -ERR_FM register:                      
**                                    -INVPFMMB bitfield is added.          
**                                   28)NETC_F3_SI0-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   29)NETC_F3_SI1-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   30)NETC_F3_SI2-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   31)NETC_F3_SI3-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   32)NETC_F3_SI4-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   33)NETC_F3_SI5-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   34)NETC_F3_SI6-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   35)NETC_F3_SI7-                        
**                                   -SICAPR0 register:                     
**                                    -NUM_MAC_ADDR bitfield is removed.    
**                                   36)RESULT_DMA_TCD-                     
**                                   -TCD_CH_CSR register:                  
**                                    -EBW bitfield is added.               
**                                   37)SINC-                               
**                                   -CACFR register:               
**                                    -ADMASEL bitfield is removed.         
**                                   38)SW_ETH_MAC_PORT0-
**                                   -PM0_LPWAKE_TIMER and PM0_SLEEP_TIMER  
**                                   registers are removed.
**                                   -PM1_LPWAKE_TIMER and PM1_SLEEP_TIMER  
**                                   registers are removed.                    
**                                   -PM0_COMMAND_CONFIG register:          
**                                    -TX_LOWP_ENA bitfield is removed.
**                                   -PM0_SINGLE_STEP register:             
**                                    -OFFSET bitfield size is changed      
**                                    from 9 to 8.
**                                   -PM1_COMMAND_CONFIG register:                   
**                                    -TX_LOWP_ENA bitfield is removed. 
**                                   -PM1_SINGLE_STEP register:             
**                                    -OFFSET bitfield size is changed       
**                                    from 9 to 8.                          
**                                   39)SW_ETH_MAC_PORT1-
**                                   -PM0_LPWAKE_TIMER and PM0_SLEEP_TIMER  
**                                   registers are removed.
**                                   -PM1_LPWAKE_TIMER and PM1_SLEEP_TIMER  
**                                   registers are removed.                    
**                                   -PM0_COMMAND_CONFIG register:          
**                                    -TX_LOWP_ENA bitfield is removed.
**                                   -PM0_SINGLE_STEP register:             
**                                    -OFFSET bitfield size is changed      
**                                    from 9 to 8.
**                                   -PM1_COMMAND_CONFIG register:                   
**                                    -TX_LOWP_ENA bitfield is removed. 
**                                   -PM1_SINGLE_STEP register:             
**                                    -OFFSET bitfield size is changed       
**                                    from 9 to 8.                           
**                                   40)TIMERS-                              
**                                   -TIMER0_CFG register:                   
**                                    -TREST_EN bitfield is removed.         
**                                   -TIMER1_CFG register:                   
**                                    -TP,TM,TREST_EN and CT bitfields       
**                                    are removed.                           
**                                   -TIMER2_CFG register:                   
**                                    -TP,TM,TREST_EN and CT bitfields       
**                                    are removed.                           
**                                   -TIMER3_CFG register:                   
**                                    -TP,TM,TREST_EN and CT bitfields       
**                                    are removed.
**
** -2.3 Jalaj Awasthi 09-May-2024    1)Initial release based on            
**                                   RM Rev.3
**                                   2)CSTCU-                              
**                                   -The register name is changed from    
**                                   LSTCU_STAT_LRFSTAT to LRFSTAT.        
**                                   -The register name is changed from    
**                                   LSTCU_STAT_LUFSTAT to LUFSTAT.        
**                                   3)GPR3-                               
**                                   -Register RGMC is added.     	     							   
**                                   4)GPR5-                               
**                                   -Register DESTC10 is added.           
**                                   5)OCOTP-                              
**                                   -In the CTRL_FBX register             
**                                   Bit field FBX_PD is removed.          
**                                   6)USDHC-                              
**                                   -In the SYS_CTRL register             
**                                   Bit field RST_FIFO is added. 
**                                   7)Interrupt CANXL0_INT_IRAM_ECC_NOCORR_ERR is          
**                                   marked as reserved.
**                                   -Interrupt CANXL1_INT_IRAM_ECC_NOCORR_ERR is          
**                                   marked as reserved.      
**
** ###################################################################################
*/

/*!
 * @file S32E2.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2
 *
 * This file contains register definitions and macros for easy access to their
 * bit fields.
 *
 * This file assumes LITTLE endian system.
 */

/* Prevention from multiple including the same memory map */
#if !defined(S32E2_H_)  /* Check if memory map has not been already included */
#define S32E2_H_

/* ----------------------------------------------------------------------------
   -- IP Header Files
   ---------------------------------------------------------------------------- */

/* IP Header Files List */
#include "S32E2_ACCESS_PROTECTION.h"
#include "S32E2_ACE.h"
#include "S32E2_ADC.h"
#include "S32E2_AES_ACCEL.h"
#include "S32E2_AIPS_LITE.h"
#include "S32E2_ATP.h"
#include "S32E2_AXBS.h"
#include "S32E2_BOOT.h"
#include "S32E2_C55FP.h"
#include "S32E2_CANXL_DSC_CONTROL.h"
#include "S32E2_CANXL_FILTER_BANK.h"
#include "S32E2_CANXL_GRP_CONTROL.h"
#include "S32E2_CANXL_MRU.h"
#include "S32E2_CANXL_MSG_DESCRIPTORS.h"
#include "S32E2_CANXL_RAMECC.h"
#include "S32E2_CANXL_RXFIFO.h"
#include "S32E2_CANXL_RXFIFO_CONTROL.h"
#include "S32E2_CANXL_SIC.h"
#include "S32E2_CAN_HUB.h"
#include "S32E2_CAN_TBS.h"
#include "S32E2_CE_L_VFCCU.h"
#include "S32E2_CE_MRU.h"
#include "S32E2_CE_SEMA42.h"
#include "S32E2_CE_SRG_S.h"
#include "S32E2_CLASS_0X9_CORESIGHT_COMPONENT.h"
#include "S32E2_CMU_FC.h"
#include "S32E2_CMU_FM.h"
#include "S32E2_CORESIGHT_OCEM.h"
#include "S32E2_CORESIGHT_PROGRAMMING_MODEL.h"
#include "S32E2_CORE_DEBUGGER_INTERFACE.h"
#include "S32E2_CORE_SAFETY.h"
#include "S32E2_CRC.h"
#include "S32E2_CSTCU.h"
#include "S32E2_CTU.h"
#include "S32E2_CTU_AE.h"
#include "S32E2_C_VFCCU.h"
#include "S32E2_DATA_MEMORY_SUBSYSTEM.h"
#include "S32E2_DBG.h"
#include "S32E2_DCU.h"
#include "S32E2_DDRC.h"
#include "S32E2_DFS.h"
#include "S32E2_DIPORTSD.h"
#include "S32E2_DIPORTSD_AE.h"
#include "S32E2_DMAMUX.h"
#include "S32E2_DMA_CRC.h"
#include "S32E2_DMSS_SAFETY.h"
#include "S32E2_DSPI.h"
#include "S32E2_EDMA2.h"
#include "S32E2_EDMA3_MP.h"
#include "S32E2_EDMA3_TCD.h"
#include "S32E2_EDMA4_MP.h"
#include "S32E2_EDMA4_TCD.h"
#include "S32E2_EIM.h"
#include "S32E2_EIM_GTM.h"
#include "S32E2_EMIOS.h"
#include "S32E2_ENETC_PORT.h"
#include "S32E2_ENETC_PSEUDO_MAC_PORT2.h"
#include "S32E2_ERM.h"
#include "S32E2_ERM_GTM.h"
#include "S32E2_ERROR_CORRECTION_CODES.h"
#include "S32E2_ETIMER.h"
#include "S32E2_FEED_DMACRC.h"
#include "S32E2_FEED_DMA_MP.h"
#include "S32E2_FEED_DMA_TCD.h"
#include "S32E2_FLEXCAN.h"
#include "S32E2_FLEXPWM.h"
#include "S32E2_FLEXRAY.h"
#include "S32E2_FXOSC.h"
#include "S32E2_GIC.h"
#include "S32E2_GPR0.h"
#include "S32E2_GPR0_PCTL.h"
#include "S32E2_GPR1.h"
#include "S32E2_GPR1_PCTL.h"
#include "S32E2_GPR2.h"
#include "S32E2_GPR3.h"
#include "S32E2_GPR3_PCTL.h"
#include "S32E2_GPR4.h"
#include "S32E2_GPR4_PCTL.h"
#include "S32E2_GPR5.h"
#include "S32E2_GPR5_PCTL.h"
#include "S32E2_GPR6.h"
#include "S32E2_GPR6_PCTL.h"
#include "S32E2_GTMDI.h"
#include "S32E2_GTMSS.h"
#include "S32E2_GTM_GTM_CLS0.h"
#include "S32E2_GTM_GTM_CLS1.h"
#include "S32E2_GTM_GTM_CLS2.h"
#include "S32E2_GTM_GTM_CLS3.h"
#include "S32E2_I3C.h"
#include "S32E2_IERC_IERB.h"
#include "S32E2_IERC_PCI.h"
#include "S32E2_INTERFACE_CONFIGURATION.h"
#include "S32E2_INTERRUPT_CONTROL.h"
#include "S32E2_LCU.h"
#include "S32E2_LFAST.h"
#include "S32E2_LINFLEXD.h"
#include "S32E2_LLC_CSR.h"
#include "S32E2_LLC_FSC.h"
#include "S32E2_LMEM64.h"
#include "S32E2_LPI2C.h"
#include "S32E2_LSTCU.h"
#include "S32E2_LSTCU_14_15_17_18.h"
#include "S32E2_L_VFCCU.h"
#include "S32E2_MCM.h"
#include "S32E2_MC_CGM.h"
#include "S32E2_MC_ME.h"
#include "S32E2_MC_ME_AE.h"
#include "S32E2_MC_RGM.h"
#include "S32E2_MC_RGM_AE.h"
#include "S32E2_MDM_AP.h"
#include "S32E2_MEW.h"
#include "S32E2_MPU.h"
#include "S32E2_MSCM.h"
#include "S32E2_MU.h"
#include "S32E2_MULTICORE_CONFIGURATION.h"
#include "S32E2_NETC_F0_GLOBAL.h"
#include "S32E2_NETC_F0_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F1.h"
#include "S32E2_NETC_F1_GLOBAL.h"
#include "S32E2_NETC_F1_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F2.h"
#include "S32E2_NETC_F2_COMMON.h"
#include "S32E2_NETC_F2_GLOBAL.h"
#include "S32E2_NETC_F2_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F3.h"
#include "S32E2_NETC_F3_COMMON.h"
#include "S32E2_NETC_F3_GLOBAL.h"
#include "S32E2_NETC_F3_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F3_SI0.h"
#include "S32E2_NETC_F3_SI1.h"
#include "S32E2_NETC_F3_SI2.h"
#include "S32E2_NETC_F3_SI3.h"
#include "S32E2_NETC_F3_SI4.h"
#include "S32E2_NETC_F3_SI5.h"
#include "S32E2_NETC_F3_SI6.h"
#include "S32E2_NETC_F3_SI7.h"
#include "S32E2_NETC_IERB.h"
#include "S32E2_NETC_PRIV.h"
#include "S32E2_NETC_VF1_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF2_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF3_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF4_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF5_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF6_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF7_PCI_HDR_TYPE0.h"
#include "S32E2_NVIC.h"
#include "S32E2_OCOTP.h"
#include "S32E2_OMU.h"
#include "S32E2_PFLASH.h"
#include "S32E2_PIT.h"
#include "S32E2_PLLDIG.h"
#include "S32E2_PMC.h"
#include "S32E2_PMSS_SAFETY.h"
#include "S32E2_POWER_SCALING_UNIT.h"
#include "S32E2_PROFILER.h"
#include "S32E2_PROGRAM_MEMORY_SUBSYSTEM.h"
#include "S32E2_PSI5.h"
#include "S32E2_PSI5_S.h"
#include "S32E2_QMAN_CNTRL.h"
#include "S32E2_QUADSPI.h"
#include "S32E2_QUADSPI_ARDB.h"
#include "S32E2_QUEUE_DESCRIPTOR.h"
#include "S32E2_QUEUE_MANAGER.h"
#include "S32E2_QUEUE_MANAGER1.h"
#include "S32E2_QUEUE_MANAGER2.h"
#include "S32E2_QUEUE_MANAGER3.h"
#include "S32E2_RDC.h"
#include "S32E2_REG_PROT_AE.h"
#include "S32E2_RESULT_DMACRC.h"
#include "S32E2_RESULT_DMA_MP.h"
#include "S32E2_RESULT_DMA_TCD.h"
#include "S32E2_ROUND_ROBIN_ARBITER.h"
#include "S32E2_RTT.h"
#include "S32E2_RTUE_NIC_D.h"
#include "S32E2_RTUF_NIC_D.h"
#include "S32E2_RTUM_NIC_D.h"
#include "S32E2_RTUP_NIC_B.h"
#include "S32E2_RTU_GPR.h"
#include "S32E2_RTU_L_VFCCU.h"
#include "S32E2_RTU_MC_CGM.h"
#include "S32E2_RTU_MRU.h"
#include "S32E2_RTU_PMC.h"
#include "S32E2_RTU_SEMA42.h"
#include "S32E2_RTU_XRDC.h"
#include "S32E2_RXLUT.h"
#include "S32E2_SAR_ADC_AE.h"
#include "S32E2_SBSW.h"
#include "S32E2_SCB.h"
#include "S32E2_SDA_AP.h"
#include "S32E2_SEC_S250.h"
#include "S32E2_SEMA42.h"
#include "S32E2_SINC.h"
#include "S32E2_SIPI.h"
#include "S32E2_SIUL2.h"
#include "S32E2_SIUL2_AE.h"
#include "S32E2_SMU_L_VFCCU.h"
#include "S32E2_SMU_MRU.h"
#include "S32E2_SMU_SEMA42.h"
#include "S32E2_SMU_SRG_S.h"
#include "S32E2_SMU_XRDC.h"
#include "S32E2_SPFU.h"
#include "S32E2_SPI.h"
#include "S32E2_SRAMCTL.h"
#include "S32E2_SRX.h"
#include "S32E2_SSCM.h"
#include "S32E2_STM.h"
#include "S32E2_SWT.h"
#include "S32E2_SW_ETH_MAC_PORT0.h"
#include "S32E2_SW_ETH_MAC_PORT1.h"
#include "S32E2_SW_PORT0.h"
#include "S32E2_SW_PORT1.h"
#include "S32E2_SW_PORT2.h"
#include "S32E2_SW_PSEUDO_MAC_PORT2.h"
#include "S32E2_SYSTICK.h"
#include "S32E2_TIMERS.h"
#include "S32E2_TMR0_BASE.h"
#include "S32E2_TMU.h"
#include "S32E2_TRGMUX_0.h"
#include "S32E2_TRGMUX_1.h"
#include "S32E2_TRGMUX_2.h"
#include "S32E2_TRGMUX_3.h"
#include "S32E2_USDHC.h"
#include "S32E2_VIRT_WRAP.h"
#include "S32E2_WATCHDOG.h"
#include "S32E2_XBIC.h"
#include "S32E2_XRDC.h"

#endif  /* #if !defined(S32E2_H_) */
