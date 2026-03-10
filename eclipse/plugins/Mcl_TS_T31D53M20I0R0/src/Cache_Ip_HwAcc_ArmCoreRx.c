/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*   
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file    Cache_Ip_HwAcc_ArmCoreRx.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Cache Ip driver header file.
*   @details
*
*   @addtogroup CACHE_IP_DRIVER CACHE IP Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/
#include "Cache_Ip_HwAcc_ArmCoreRx.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CACHE_IP_HWACC_ARMCORERX_VENDOR_ID_C                       43
#define CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MAJOR_VERSION_C        4
#define CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MINOR_VERSION_C        7
#define CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_REVISION_VERSION_C     0
#define CACHE_IP_HWACC_ARMCORERX_SW_MAJOR_VERSION_C                2
#define CACHE_IP_HWACC_ARMCORERX_SW_MINOR_VERSION_C                0
#define CACHE_IP_HWACC_ARMCORERX_SW_PATCH_VERSION_C                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Cache_Ip_HwAcc_ArmCoreRx.h file are of the same vendor */
#if (CACHE_IP_HWACC_ARMCORERX_VENDOR_ID_C != CACHE_IP_HWACC_ARMCORERX_VENDOR_ID)
    #error "Cache_Ip_HwAcc_ArmCoreRx.c and Cache_Ip_HwAcc_ArmCoreRx.h have different vendor ids"
#endif

/* Check if header file and Cache_Ip_HwAcc_ArmCoreRx.h file are of the same Autosar version */
#if ((CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MAJOR_VERSION_C != CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MAJOR_VERSION) || \
     (CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MINOR_VERSION_C != CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_MINOR_VERSION) || \
     (CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_REVISION_VERSION_C != CACHE_IP_HWACC_ARMCORERX_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Cache_Ip_HwAcc_ArmCoreRx.c and Cache_Ip_HwAcc_ArmCoreRx.h are different"
#endif

/* Check if header file and Cache_Ip_HwAcc_ArmCoreRx.h file are of the same Software version */
#if ((CACHE_IP_HWACC_ARMCORERX_SW_MAJOR_VERSION_C != CACHE_IP_HWACC_ARMCORERX_SW_MAJOR_VERSION) || \
     (CACHE_IP_HWACC_ARMCORERX_SW_MINOR_VERSION_C != CACHE_IP_HWACC_ARMCORERX_SW_MINOR_VERSION) || \
     (CACHE_IP_HWACC_ARMCORERX_SW_PATCH_VERSION_C != CACHE_IP_HWACC_ARMCORERX_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Cache_Ip_HwAcc_ArmCoreRx.c and Cache_Ip_HwAcc_ArmCoreRx.h are different"
#endif

#if (STD_ON == CACHE_IP_IS_AVAILABLE)

#if (STD_ON == CACHE_IP_ARMCORERX_IS_AVAILABLE)
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/
#define CCSIDR_ASSOCIATIVITY_POS       3U                                             /* CCSIDR: Associativity Position */
#define CCSIDR_ASSOCIATIVITY_MASK      (0x3FFUL << CCSIDR_ASSOCIATIVITY_POS)          /* CCSIDR: Associativity Mask */

#define CCSIDR_NUMSETS_POS             13U                                            /* CCSIDR: NumSets Position */
#define CCSIDR_NUMSETS_MASK            (0x7FFFUL << CCSIDR_NUMSETS_POS)               /* CCSIDR: NumSets Mask */

#define CCSIDR_LINESIZE_POS            0U                                             /* CCSIDR: LineSize Position */
#define CCSIDR_LINESIZE_MASK           (0x7UL << CCSIDR_LINESIZE_POS)                 /* CCSIDR: LineSize Mask */

#define SCTLR_IC_POS                   12U                                            /*!< SCTLR: Instruction cache enable bit Position */
#define SCTLR_IC_MASK                  (1UL << SCTLR_IC_POS)                          /*!< SCTLR: Instruction cache enable bit Mask */

#define SCTLR_DC_POS                   2U                                             /*!< SCTLR: Data cache enable bit Position */
#define SCTLR_DC_MASK                  (1UL << SCTLR_DC_POS)                          /*!< SCTLR: Data cache enable bit Mask */

#define DCISW_SET_POS                  6U                                             /* DCISW: Set Position */
#define DCISW_SET_MASK                 (0x7FUL << DCISW_SET_POS)                      /* DCISW: Set Mask */

#define DCISW_WAY_POS                  30U                                            /* DCISW: Way Position */
#define DCISW_WAY_MASK                 (3UL << DCISW_WAY_POS)                         /* DCISW: Way Mask */

#define CCSIDR_WAYS(x)                 (((x) & CCSIDR_ASSOCIATIVITY_MASK) >> CCSIDR_ASSOCIATIVITY_POS)
#define CCSIDR_SETS(x)                 (((x) & CCSIDR_NUMSETS_MASK) >> CCSIDR_NUMSETS_POS)
#define CCSIDR_LINESIZE(x)             ((((((x) & CCSIDR_LINESIZE_MASK) >> CCSIDR_LINESIZE_POS) + 2U) * 4U) * 4U)

#define DATA_CACHE_SEL                 0U    /* Select L1 Data Cache mask bit*/
#define INSTR_CACHE_SEL                1U    /* Select L1 Instruction Cache mask bit*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define READ_SCTLR_INSTR      "mrc p15,0,%[Rd],c1,c0,0"      /* System Control Register */
#define WRITE_SCTLR_INSTR     "mcr p15,0,%[Rd],c1,c0,0"      /* System Control Register */
#define READ_CCSIDR_INSTR     "mrc p15,1,%[Rd],c0,c0,0"      /* Current Cache Size ID Register */
#define WRITE_CSSELR_INSTR    "mcr p15,2,%[Rd],c0,c0,0"      /* Cache Size Selection Register */
#define WRITE_ICIALLU_INSTR   "mcr p15,0,%[Rd],c7,c5,0"      /* Invalidate all Instruction Caches to PoU */
#define WRITE_ICIMVAU_INSTR   "mcr p15,0,%[Rd],c7,c5,1"      /* Invalidate Instruction Caches by VA to PoU */
#define WRITE_DCIMVAC_INSTR   "mcr p15,0,%[Rd],c7,c6,1"      /* Invalidate data cache line by VA to PoC */
#define WRITE_DCISW_INSTR     "mcr p15,0,%[Rd],c7,c6,2"      /* Invalidate data cache line by set/way */
#define WRITE_DCCMVAC_INSTR   "mcr p15,0,%[Rd],c7,c10,1"     /* Clean data cache line by VA to PoC */
#define WRITE_DCCSW_INSTR     "mcr p15,0,%[Rd],c7,c10,2"     /* Clean data cache line by set/way */
#define WRITE_DCCMVAU_INSTR   "mcr p15,0,%[Rd],c7,c11,1"     /* Clean data cache line by VA to PoU */
#define WRITE_DCCIMVAC_INSTR  "mcr p15,0,%[Rd],c7,c14,1"     /* Clean and invalidate data cache line by VA to PoC */
#define WRITE_DCCISW_INSTR    "mcr p15,0,%[Rd],c7,c14,2"     /* Clean and invalidate data cache line by set/way */



/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
#define MCL_START_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

void hwAcc_ArmCoreRx_InstructionCacheInvalidate(void)
{
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(INSTR_CACHE_SEL));     /* Select L1 Instruction Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_ICIALLU_INSTR::[Rd]"r"(0U));    /* Invalidate all Instruction Caches to PoU */
    /*LDRA_ANALYSIS*/

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_DataCacheInvalidate(void)
{
    uint32 tmpRegVal;
    uint32 sets;
    uint32 ways;
    uint32 invalidate;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(DATA_CACHE_SEL));     /* Select L1 Data Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_CCSIDR_INSTR:[Rd]"=r"(tmpRegVal));        /* Read Current Cache Size ID Register */
    /*LDRA_ANALYSIS*/
    sets = (uint32)(CCSIDR_SETS(tmpRegVal));
    
    do {
      ways = (uint32)(CCSIDR_WAYS(tmpRegVal));
      do {
           invalidate  = ((sets << DCISW_SET_POS) & DCISW_SET_MASK);
           invalidate |= ((ways << DCISW_WAY_POS) & DCISW_WAY_MASK);
           /*LDRA_NOANALYSIS*/
           ASMV_KEYWORD(WRITE_DCISW_INSTR::[Rd]"r"(invalidate)); 
           /*LDRA_ANALYSIS*/
           MCAL_DATA_SYNC_BARRIER();
      } while (ways-- != 0U);
    } while(sets-- != 0U);
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_InstructionCacheClean(const boolean enInvalidate)
{
    if(TRUE == enInvalidate)
    {
        /* Invalidate instruction cache */
        hwAcc_ArmCoreRx_InstructionCacheInvalidate();
    }
}

void hwAcc_ArmCoreRx_DataCacheClean(const boolean enInvalidate)
{
    uint32 tmpRegVal;
    uint32 sets;
    uint32 ways;
    uint32 clean;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(DATA_CACHE_SEL));     /* Select L1 Data Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_CCSIDR_INSTR:[Rd]"=r"(tmpRegVal));        /* Read Current Cache Size ID Register */
    /*LDRA_ANALYSIS*/
    sets = (uint32)(CCSIDR_SETS(tmpRegVal));
   
    if(TRUE == enInvalidate)
    {
        do {
          ways = (uint32)(CCSIDR_WAYS(tmpRegVal));
          do {
                clean  = ((sets << DCISW_SET_POS) & DCISW_SET_MASK);
                clean |= ((ways << DCISW_WAY_POS) & DCISW_WAY_MASK);
                /*LDRA_NOANALYSIS*/
                ASMV_KEYWORD(WRITE_DCCISW_INSTR::[Rd]"r"(clean));     /* Clean and invalidate data cache line by set/way */
                /*LDRA_ANALYSIS*/
                MCAL_DATA_SYNC_BARRIER();
            } while (ways-- != 0U);
        } while(sets-- != 0U);
    }
    else
    {
        do {
          ways = (uint32)(CCSIDR_WAYS(tmpRegVal));
          do {
                clean  = ((sets << DCISW_SET_POS) & DCISW_SET_MASK);
                clean |= ((ways << DCISW_WAY_POS) & DCISW_WAY_MASK);
                /*LDRA_NOANALYSIS*/
                ASMV_KEYWORD(WRITE_DCCSW_INSTR::[Rd]"r"(clean));      /* Clean data cache line by set/way */
                /*LDRA_ANALYSIS*/
                MCAL_DATA_SYNC_BARRIER();
            } while (ways-- != 0U);
        } while(sets-- != 0U);
    }
    
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_InstructionCacheInvalidateByAddr(const uint32 addr, const uint32 length)
{
    uint32 cacheLineSize;
    uint32 tmpRegVal;
    sint32 op_size;
    uint32 op_addr;
    uint32 tmp_size;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(INSTR_CACHE_SEL));    /* Select Instruction Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_CCSIDR_INSTR:[Rd]"=r"(tmpRegVal));        /* Read Current Cache Size ID Register */
    /*LDRA_ANALYSIS*/
    cacheLineSize = CCSIDR_LINESIZE(tmpRegVal);

    if (length > 0U) 
    {
        tmp_size = length + (((uint32)addr) & (cacheLineSize - 1U));
        op_size = (sint32)tmp_size;
        op_addr = (uint32)addr;

        MCAL_DATA_SYNC_BARRIER();

        do {
            /*LDRA_NOANALYSIS*/
            ASMV_KEYWORD(WRITE_ICIMVAU_INSTR::[Rd]"r"(op_addr));     /* Invalidate Instruction Caches by VA to PoU */
            /*LDRA_ANALYSIS*/
            op_addr += cacheLineSize;
            op_size -= (sint32)cacheLineSize;
        } while (op_size > 0);

      MCAL_DATA_SYNC_BARRIER();
      MCAL_INSTRUCTION_SYNC_BARRIER();
    }
}

void hwAcc_ArmCoreRx_DataCacheInvalidateByAddr(const uint32 addr, const uint32 length)
{
    uint32 cacheLineSize;
    uint32 tmpRegVal;
    sint32 op_size;
    uint32 op_addr;
    uint32 tmp_size;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(DATA_CACHE_SEL));     /* Select Data  Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_CCSIDR_INSTR:[Rd]"=r"(tmpRegVal));        /* Read Current Cache Size ID Register */
    /*LDRA_ANALYSIS*/
    cacheLineSize = CCSIDR_LINESIZE(tmpRegVal);

    if (length > 0U)
    {
        tmp_size = length + (((uint32)addr) & (cacheLineSize - 1U));
        op_size = (sint32)tmp_size;
        op_addr = (uint32)addr;

        MCAL_DATA_SYNC_BARRIER();

        do {
            /*LDRA_NOANALYSIS*/
            ASMV_KEYWORD(WRITE_DCIMVAC_INSTR::[Rd]"r"(op_addr));     /* Invalidate data cache line by VA to PoC */
            /*LDRA_ANALYSIS*/
            op_addr += cacheLineSize;
            op_size -= (sint32)cacheLineSize;
        } while (op_size > 0);

        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();
    }
}

void hwAcc_ArmCoreRx_InstructionCacheCleanByAddr(const boolean enInvalidate, const uint32 addr, const uint32 length)
{
    if(TRUE == enInvalidate)
    {
        /* Invalidate Instruction Cache By Address */
        hwAcc_ArmCoreRx_InstructionCacheInvalidateByAddr(addr, length);
    }
}

void hwAcc_ArmCoreRx_DataCacheCleanByAddr(const boolean enInvalidate, const uint32 addr, const uint32 length)
{
    uint32 cacheLineSize;
    uint32 tmpRegVal;
    sint32 op_size;
    uint32 op_addr;
    uint32 tmp_size;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_CSSELR_INSTR::[Rd]"r"(DATA_CACHE_SEL));  /* Select Data  Cache */
    /*LDRA_ANALYSIS*/
    MCAL_DATA_SYNC_BARRIER();
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_CCSIDR_INSTR:[Rd]"=r"(tmpRegVal));        /* Read Current Cache Size ID Register */
    /*LDRA_ANALYSIS*/
    cacheLineSize = CCSIDR_LINESIZE(tmpRegVal);

    if (length > 0U)
    {
        tmp_size = length + (((uint32)addr) & (cacheLineSize - 1U));
        op_size = (sint32)tmp_size;
        op_addr = (uint32)addr;

        MCAL_DATA_SYNC_BARRIER();

        do {
            if(TRUE == enInvalidate)
            {
                /*LDRA_NOANALYSIS*/
                ASMV_KEYWORD(WRITE_DCCIMVAC_INSTR::[Rd]"r"(op_addr));     /* Clean and invalidate data cache line by VA to PoC */
                /*LDRA_ANALYSIS*/
            }
            else
            {
                /*LDRA_NOANALYSIS*/
                ASMV_KEYWORD(WRITE_DCCMVAC_INSTR::[Rd]"r"(op_addr));     /* Clean data cache line by VA to PoC */
                /*LDRA_ANALYSIS*/
            }
            op_addr += cacheLineSize;
            op_size -= (sint32)cacheLineSize;
        } while (op_size > 0);

        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();
    }
}

void hwAcc_ArmCoreRx_InstructionCacheEnable(void)
{
    uint32 tmpRegVal;

    hwAcc_ArmCoreRx_InstructionCacheInvalidate();          /* Invalidate instruction Cache before enabling it */

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_SCTLR_INSTR:[Rd]"=r"(tmpRegVal));    /* Read System Control Register */
    /*LDRA_ANALYSIS*/
    tmpRegVal |= SCTLR_IC_MASK;
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_SCTLR_INSTR::[Rd]"r"(tmpRegVal));   /* Write System Control Register with I-Cache bit enabled*/
    /*LDRA_ANALYSIS*/

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_DataCacheEnable(void)
{
    uint32 tmpRegVal;

    hwAcc_ArmCoreRx_DataCacheInvalidate();                 /* Invalidate cache before enabling it */

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_SCTLR_INSTR:[Rd]"=r"(tmpRegVal));    /* Read System Control Register */
    /*LDRA_ANALYSIS*/
    tmpRegVal |= SCTLR_DC_MASK;
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_SCTLR_INSTR::[Rd]"r"(tmpRegVal));   /* Write System Control Register with D-Cache bit enabled*/
    /*LDRA_ANALYSIS*/

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_InstructionCacheDisable(void)
{
    uint32 tmpRegVal;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_SCTLR_INSTR:[Rd]"=r"(tmpRegVal));    /* Read System Control Register */
    /*LDRA_ANALYSIS*/
    tmpRegVal &= (~SCTLR_IC_MASK);
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_SCTLR_INSTR::[Rd]"r"(tmpRegVal));   /* Write System Control Register with I-Cache bit cleared*/
    /*LDRA_ANALYSIS*/

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

void hwAcc_ArmCoreRx_DataCacheDisable(void)
{
    uint32 tmpRegVal;

    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(READ_SCTLR_INSTR:[Rd]"=r"(tmpRegVal));    /* Read System Control Register */
    /*LDRA_ANALYSIS*/
    tmpRegVal &= (~SCTLR_DC_MASK);
    /*LDRA_NOANALYSIS*/
    ASMV_KEYWORD(WRITE_SCTLR_INSTR::[Rd]"r"(tmpRegVal));   /* Write System Control Register with D-Cache bit cleared*/
    /*LDRA_ANALYSIS*/

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

#define MCL_STOP_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"

#endif /* #if (CACHE_IP_ARMCORERX_IS_AVAILABLE == STD_ON) */

#endif /* #if (CACHE_IP_IS_AVAILABLE == STD_ON) */

#ifdef __cplusplus
}
#endif

/** @} */

