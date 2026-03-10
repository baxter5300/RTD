/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : C55
*   Dependencies         : None
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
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
 * @file       C55_Ip.c
 *
 * @addtogroup C55_IP
 *
 * @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
                                       INCLUDE FILES
==================================================================================================*/
#include "C55_Ip.h"

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
#include "OsIf.h"
#endif

#if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
#include "Cache_Ip.h"
#endif

#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
#define USER_MODE_REG_PROT_ENABLED      STD_ON
#include "RegLockMacros.h"
#endif /* #if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT) */

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_VENDOR_ID_C                    43
#define C55_IP_AR_RELEASE_MAJOR_VERSION_C     4
#define C55_IP_AR_RELEASE_MINOR_VERSION_C     7
#define C55_IP_AR_RELEASE_REVISION_VERSION_C  0
#define C55_IP_SW_MAJOR_VERSION_C             2
#define C55_IP_SW_MINOR_VERSION_C             0
#define C55_IP_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and C55_Ip header file are of the same vendor */
#if (C55_IP_VENDOR_ID_C != C55_IP_VENDOR_ID_H)
    #error "C55_Ip.c and C55_Ip.h have different vendor ids"
#endif
/* Check if current file and C55_Ip header file are of the same Autosar version */
#if ((C55_IP_AR_RELEASE_MAJOR_VERSION_C    != C55_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (C55_IP_AR_RELEASE_MINOR_VERSION_C    != C55_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (C55_IP_AR_RELEASE_REVISION_VERSION_C != C55_IP_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of C55_Ip.c and C55_Ip.h are different"
#endif
/* Check if current file and C55_Ip header file are of the same Software version */
#if ((C55_IP_SW_MAJOR_VERSION_C != C55_IP_SW_MAJOR_VERSION_H) || \
     (C55_IP_SW_MINOR_VERSION_C != C55_IP_SW_MINOR_VERSION_H) || \
     (C55_IP_SW_PATCH_VERSION_C != C55_IP_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of C55_Ip.c and C55_Ip.h are different"
#endif

#if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
    #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
        /* Check if current file and Cache_Ip header file are of the same Autosar version */
        #if ((C55_IP_AR_RELEASE_MAJOR_VERSION_C != CACHE_IP_AR_RELEASE_MAJOR_VERSION) || \
             (C55_IP_AR_RELEASE_MINOR_VERSION_C != CACHE_IP_AR_RELEASE_MINOR_VERSION) \
            )
            #error "Autosar Version Numbers of C55_Ip.c and Cache_Ip.h are different"
        #endif
    #endif
#endif /* C55_IP_SYNCHRONIZE_CACHE */

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
    #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
        /* Check if current file and OsIf.h header file are of the same Autosar version */
        #if ((C55_IP_AR_RELEASE_MAJOR_VERSION_C != OSIF_AR_RELEASE_MAJOR_VERSION) || \
             (C55_IP_AR_RELEASE_MINOR_VERSION_C != OSIF_AR_RELEASE_MINOR_VERSION) \
            )
            #error "AutoSar Version Numbers of C55_Ip.c and OsIf.h are different"
        #endif
    #endif
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

#if (C55_IP_AVAILABLE == STD_ON)

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

#define MEM_43_INFLS_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
uint32 C55_Ip_u32ElapsedTicks;
uint32 C55_Ip_u32TimeoutTicks;
uint32 C55_Ip_u32CurrentTicks;
#endif


#if ((STD_ON == C55_IP_PROGRAM_VERIFICATION_ENABLED) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
static uint32 C55_Ip_u32ProgrammedAddress;
static uint32 C55_Ip_u32ProgrammedLength;
#endif

#if (STD_ON == C55_IP_PROGRAM_VERIFICATION_ENABLED)
static const uint8 *C55_Ip_pProgrammedData;
#endif

#if ((STD_ON == C55_IP_ERASE_VERIFICATION_ENABLED) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
static uint32 C55_Ip_u32ErasedBLockAddress;
static uint32 C55_Ip_u32ErasedBLockSize;
#endif

#define MEM_43_INFLS_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"


#define MEM_43_INFLS_START_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

static boolean C55_Ip_bAsync = TRUE;

#define MEM_43_INFLS_STOP_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

#define MEM_43_INFLS_START_SEC_VAR_SHARED_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

static C55_Ip_StatusType C55_Ip_eReadStatus = C55_IP_STATUS_ERROR;

#define MEM_43_INFLS_STOP_SEC_VAR_SHARED_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"


#define MEM_43_INFLS_START_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

/**
 * @brief Pointer to current flash module configuration set
 */
static const C55_ConfigType * C55_Ip_pConfigPtr;

#define MEM_43_INFLS_STOP_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"


#define MEM_43_INFLS_START_SEC_CONST_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"

/* Base address for FLASH instance */
C55FP_Type * const C55_Ip_pBaseAddress = IP_C55FP_AE;

/* Base address for PFLASH instance */
static PFLASH_Type * const C55_Ip_pPFlashBaseAddress = IP_PFLASH_AE;

#define MEM_43_INFLS_STOP_SEC_CONST_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"


#define MEM_43_INFLS_START_SEC_CONST_32
#include "Mem_43_INFLS_MemMap.h"

/* Block base address */
static const uint32 C55_Ip_BlockBaseAddress[C55_IP_MAX_BLOCK] =
{
    C55_IP_LOW_BLOCK0_ADDR,   /* Low block 0 address */
    C55_IP_LOW_BLOCK1_ADDR,   /* Low block 1 address */
    C55_IP_LOW_BLOCK2_ADDR,   /* Low block 2 address */
    C55_IP_LOW_BLOCK3_ADDR,   /* Low block 3 address */
    C55_IP_MID_BLOCK0_ADDR,   /* Mid block 0 address */
    C55_IP_MID_BLOCK1_ADDR,   /* Mid block 1 address */
    C55_IP_MID_BLOCK2_ADDR,   /* Mid block 0 address */
    C55_IP_MID_BLOCK3_ADDR,   /* Mid block 1 address */
    C55_IP_UTEST_BLOCK_ADDR   /* Utest block address */
};

/* Block end address */
static const uint32 C55_Ip_BlockEndAddress[C55_IP_MAX_BLOCK] =
{
    C55_IP_LOW_BLOCK0_END_ADDR,   /* Low block 0 address */
    C55_IP_LOW_BLOCK1_END_ADDR,   /* Low block 1 address */
    C55_IP_LOW_BLOCK2_END_ADDR,   /* Low block 2 address */
    C55_IP_LOW_BLOCK3_END_ADDR,   /* Low block 3 address */
    C55_IP_MID_BLOCK0_END_ADDR,   /* Mid block 0 address */
    C55_IP_MID_BLOCK1_END_ADDR,   /* Mid block 1 address */
    C55_IP_MID_BLOCK2_END_ADDR,   /* Mid block 0 address */
    C55_IP_MID_BLOCK3_END_ADDR,   /* Mid block 1 address */
    C55_IP_UTEST_BLOCK_END_ADDR   /* Utest block address */
};

/* Block size */
static const uint32 C55_Ip_BlockSize[C55_IP_MAX_BLOCK] =
{
    C55_IP_LOW_BLOCK0_SIZE,   /* Low block 0 address */
    C55_IP_LOW_BLOCK1_SIZE,   /* Low block 1 address */
    C55_IP_LOW_BLOCK2_SIZE,   /* Low block 2 address */
    C55_IP_LOW_BLOCK3_SIZE,   /* Low block 3 address */
    C55_IP_MID_BLOCK0_SIZE,   /* Mid block 0 address */
    C55_IP_MID_BLOCK1_SIZE,   /* Mid block 1 address */
    C55_IP_MID_BLOCK2_SIZE,   /* Mid block 0 address */
    C55_IP_MID_BLOCK3_SIZE,   /* Mid block 1 address */
    C55_IP_UTEST_BLOCK_SIZE   /* Utest block address */
};

/* Block region */
static const uint32 C55_Ip_BlockRegion[C55_IP_MAX_BLOCK] =
{
    C55_IP_LOW_BLOCK0_REGION,   /* Low block 0 region */
    C55_IP_LOW_BLOCK1_REGION,   /* Low block 1 region */
    C55_IP_LOW_BLOCK2_REGION,   /* Low block 2 region */
    C55_IP_LOW_BLOCK3_REGION,   /* Low block 3 region */
    C55_IP_MID_BLOCK0_REGION,   /* Mid block 0 region */
    C55_IP_MID_BLOCK1_REGION,   /* Mid block 1 region */
    C55_IP_MID_BLOCK2_REGION,   /* Mid block 2 region */
    C55_IP_MID_BLOCK3_REGION,   /* Mid block 3 region */
    C55_IP_UTEST_BLOCK_REGION   /* Utest block region */
};

#define MEM_43_INFLS_STOP_SEC_CONST_32
#include "Mem_43_INFLS_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

#define MEM_43_INFLS_START_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"


static void C55_Ip_FlashAccessCalloutStart(void);
static void C55_Ip_FlashAccessCalloutFinish(void);

static void C55_Ip_ClearAllErrorFlags(void);

#if ((STD_ON == C55_IP_ERASE_VERIFICATION_ENABLED) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
static uint32 C55_Ip_GetSizeBlock(C55_Ip_BlockSelectType BlockSelect);
#endif

static uint32 C55_Ip_GetBaseAddressOfBLock(C55_Ip_BlockSelectType BlockSelect);

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
static inline boolean C55_Ip_ValidAddress(uint32 Address);
static inline boolean C55_Ip_ValidBlockAddress(uint32 Address);
static inline boolean C55_Ip_ValidUTestAddress(uint32 Address);

static boolean C55_Ip_ValidRangeAddress(uint32 StartAddress,
                                        uint32 Length
                                       );
#endif /* C55_IP_DEV_ERROR_DETECT == STD_ON */

static C55_Ip_StatusType C55_Ip_HighVoltageStatus(void);
static C55_Ip_StatusType C55_Ip_ErasePreCheck(C55_Ip_BlockSelectType BlockSelect);
static C55_Ip_StatusType C55_Ip_WritePreCheck(uint32       u32LogicalAddress,
                                              uint32       u32Length,
                                              const uint8  *pSourceAddressPtr
                                             );

static C55_Ip_StatusType C55_Ip_ClearPreviousRead(uint32 ReadAddress);
static C55_Ip_StatusType C55_Ip_ReadCheckInputParams(uint32      Length,
                                                     const uint8 *DestAddressPtr
                                                    );
static C55_Ip_StatusType C55_Ip_CheckReadCompareStatus(uint32  ReadAddress,
                                                       boolean CompareResult
                                                      );
static C55_Ip_StatusType C55_Ip_AbortSuspendedExecution(uint32 BitSuspendMask, uint32 BitErsPgmMask);

static void C55_Ip_FillDataBuff(uint32 Address,
                                const uint8 *DataPtr,
                                uint32      Size
                               );

static void C55_Ip_EraseStart(C55_Ip_BlockSelectType BlockSelect);

static void C55_Ip_EraseVerify(uint32 Address,
                               uint32 Size
                              );

static void C55_Ip_WriteVerify(uint32      Address,
                               const uint8 *Data,
                               uint32      Size
                              );

static uint32 C55_Ip_CompareData(uint32 ReadAddress,
                                 uint32 DataAddress,
                                 uint32 SizeLeft,
                                 boolean *CompareResult
                                );

static uint32 C55_Ip_CompareBlank(uint32 ReadAddress,
                                  uint32 SizeLeft,
                                  boolean *CompareResult
                                 );

static uint32 C55_Ip_ReadData(uint32 ReadAddress,
                              uint8 *DesAddressPtr,
                              uint32 SizeLeft
                             );
static uint8 C55_Ip_ReadData8(uint32 Address);
static uint16 C55_Ip_ReadData16(uint32 Address);
static uint32 C55_Ip_ReadData32(uint32 Address);
static void C55_Ip_ReadStart(uint32 ReadAddress, uint8 *DesAddressPtr, uint32 SizeLeft);

#if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
static void C55_Ip_SynchronizeCache(uint32 Address,
                                    uint32 Length
                                   );
#endif

#if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON))
static C55_Ip_StatusType C55_Ip_InvalidPrefetchBuff(uint32 ReadAddress);
static C55_Ip_StatusType C55_Ip_EccTest(uint32 ReadAddress);
uint32 C55_Ip_GetPflashDataErrorSuppressionStatus(void);
#endif /* #if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON)) */

#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
/**
 * @brief Enable user mode support to access c55 and PFLASH and C55FP registers
 *        (will add to C55_Ip_TrustedFunctions.h)
 */
void C55_Ip_SetUserAccessAllowed(void);
#endif /* #if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT) */

/**
 * @brief Setup the ECC error handling on data flash block
 *        (will add to C55_Ip_TrustedFunctions.h)
 */
void C55_Ip_EccErrorSuppression(void);

#define MEM_43_INFLS_STOP_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"


#define MEM_43_INFLS_START_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"


/**
 *
 * Function Name : C55_Ip_FlashAccessCalloutStart
 * Description   : Call the callout function if it was configured
 *
 */
static void C55_Ip_FlashAccessCalloutStart(void)
{
    if (NULL_PTR != C55_Ip_pConfigPtr->StartFlashAccessNotifPtr)
    {
        C55_Ip_pConfigPtr->StartFlashAccessNotifPtr();
    }
}


/**
 *
 * Function Name : C55_Ip_FlashAccessCalloutFinish
 * Description   : Call the callout function if it was configured
 *
 */
static void C55_Ip_FlashAccessCalloutFinish(void)
{
    if (NULL_PTR != C55_Ip_pConfigPtr->FinishedFlashAccessNotifPtr)
    {
        C55_Ip_pConfigPtr->FinishedFlashAccessNotifPtr();
    }
}


/**
 *
 * Function Name    C55_Ip_ClearAllErrorFlags
 * Description      Clear all error flags with main interface
 */
static void C55_Ip_ClearAllErrorFlags(void)
{
    /** Clear all error flags for main interface */
    C55_Ip_pBaseAddress->MCR &= C55FP_MCR_RVE_MASK |
                               C55FP_MCR_RRE_MASK |
                               C55FP_MCR_AEE_MASK |
                               C55FP_MCR_EEE_MASK |
                               C55FP_MCR_PEP_MASK |
                               C55FP_MCR_PES_MASK |
                               C55FP_MCR_EER_MASK |
                               C55FP_MCR_RWE_MASK |
                               C55FP_MCR_SBC_MASK;
}


static uint32 C55_Ip_GetShiftBitOfBlock(C55_Ip_BlockSelectType BlockSelect)
{
    uint32 ShiftBitOfBLock;

    if ((uint32)BlockSelect <= (C55_IP_MAX_LOW_BLOCK - 1U))
    {
        ShiftBitOfBLock = C55FP_LOCK0_LOWLOCK_SHIFT + BlockSelect;
    }
    else if ((uint32)BlockSelect == (C55_IP_MAX_BLOCK - 1U)) /* block Utest */
    {
        ShiftBitOfBLock = C55FP_LOCK0_TSLOCK_SHIFT;
    }
    else /* mid block  */
    {
        ShiftBitOfBLock = C55FP_LOCK0_MIDLOCK_SHIFT + (BlockSelect - C55_IP_MAX_LOW_BLOCK);
    }

    return ShiftBitOfBLock;
}

#if ((C55_IP_ERASE_VERIFICATION_ENABLED == STD_ON) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
/**
 *
 * Function Name    C55_Ip_GetSizeBlock
 * Description      Get size of block
 */
static uint32 C55_Ip_GetSizeBlock(C55_Ip_BlockSelectType BlockSelect)
{
    /* return size of block */
    return C55_Ip_BlockSize[BlockSelect];
}
#endif

/**
 *
 * Function Name    C55_Ip_GetBaseAddressOfBLock
 * Description      Get base address of block.
 */

static uint32 C55_Ip_GetBaseAddressOfBLock(C55_Ip_BlockSelectType BlockSelect)
{
    /* return base address of block */
    return C55_Ip_BlockBaseAddress[(uint32)BlockSelect];
}


#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
/**
 *
 * Function Name    C55_Ip_ValidAddress
 * Description      Checks the address is a valid address
 */
static inline boolean C55_Ip_ValidAddress(uint32 Address)
{
    /* Check if it is within the block flash or UTest space or not */
    return (C55_Ip_ValidBlockAddress(Address) || C55_Ip_ValidUTestAddress(Address));
}


/**
 *
 * Function Name    C55_Ip_ValidBlockAddress
 * Description      Checks the address is a valid Block flash address
 */
static inline boolean C55_Ip_ValidBlockAddress(uint32 Address)
{
    /* Check if it is within the block flash address space or not */
    return ((C55_IP_BLOCK_BASE_ADDR <= (Address)) && ((Address) <= C55_IP_BLOCK_END_ADDR));
}


/**
 *
 * Function Name    C55_Ip_ValidAddress
 * Description      Checks the address is a valid UTest address
 */
static inline boolean C55_Ip_ValidUTestAddress(uint32 Address)
{
    /* Check if it is within the UTest address space or not */
    return ((C55_IP_UTEST_BLOCK_ADDR <= (Address)) && ((Address) <= C55_IP_UTEST_BLOCK_END_ADDR));
}


/**
 *
 * Function Name    C55_Ip_ValidRangeAddress
 * Description      Checks both start and end address are within block space or UTest flash space,
 *                  using before Read/Compare/Write operations
 */
static boolean C55_Ip_ValidRangeAddress(uint32 StartAddress,
                                        uint32 Length
                                       )
{
    boolean RetVal;
    uint32 EndAddress = StartAddress + Length - 1UL;

    /* The start and end address must be within blocks space or UTest space */
    if (C55_Ip_ValidBlockAddress(StartAddress) && C55_Ip_ValidBlockAddress(EndAddress))
    {
        RetVal = (boolean)TRUE;
    }
    else if (C55_Ip_ValidUTestAddress(StartAddress) && C55_Ip_ValidUTestAddress(EndAddress))
    {
        RetVal = (boolean)TRUE;
    }
    else
    {
        /* Invalid memory range */
        RetVal = (boolean)FALSE;
    }

    return RetVal;
}
#endif /* C55_IP_DEV_ERROR_DETECT == STD_ON */


/**
 *
 * Function Name    C55_Ip_HighVoltageStatus
 * Description      Get the status of the high voltage operation.
 */
static C55_Ip_StatusType C55_Ip_HighVoltageStatus(void)
{
    C55_Ip_StatusType ReturnCode;
    uint32 HighVoltageStatus;
    const uint32 MCRVal = C55_Ip_pBaseAddress->MCR;

    if (0U == (MCRVal & C55FP_MCR_DONE_MASK))
    {
        ReturnCode = C55_IP_STATUS_BUSY;

        #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)

        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            /*Errors Timeout because wait for the Done bit long time*/
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
        }

        #endif
    }
    else
    {
        HighVoltageStatus = MCRVal & (C55FP_MCR_PEG_MASK | C55FP_MCR_PEP_MASK | C55FP_MCR_PES_MASK);
        /* Program/Erase Good: only PEG = 1; both PEP and PES should be 0 */
        if (C55FP_MCR_PEG_MASK == HighVoltageStatus)
        {
            ReturnCode = C55_IP_STATUS_SUCCESS;
        }
        else
        {
            ReturnCode = C55_IP_STATUS_ERROR;
        }
    }

    return ReturnCode;
}


/**
 *
 * Function Name    C55_Ip_ErasePreCheck
 * Description      Verify the parameters, EHV, UTest and the selected block are ready to perform the erase job
 */
static C55_Ip_StatusType C55_Ip_ErasePreCheck(C55_Ip_BlockSelectType BlockSelect)
{
    C55_Ip_StatusType ReturnCode;
    const uint32 MCRVal = C55_Ip_pBaseAddress->MCR;

    /* Check length and u32offet should align with C55_SECTOR_SIZE */
    if (BlockSelect > C55_IP_UTEST_BLOCK)
    {
        /* Wrong input parameters*/
        ReturnCode = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    /* Verify that there is no other job in progress */
    else if ((0UL != (MCRVal & C55FP_MCR_PGM_MASK)) || \
              ((0UL != (MCRVal & C55FP_MCR_ERS_MASK)) &&
                (0UL != (MCRVal & (C55FP_MCR_EHV_MASK | C55FP_MCR_ESUS_MASK)))
              )
            )
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    /* Verify that UTest is not enabled */
    else if (0UL != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_UTE_MASK))
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    /* Check the lock bit */
    else if (C55_IP_STATUS_BLOCK_UNPROTECTED != C55_Ip_GetLock(BlockSelect))
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* Reaching here means that everything is ok */
        ReturnCode = C55_IP_STATUS_SUCCESS;
    }

    return ReturnCode;
}


/**
 *
 * Function Name    C55_Ip_WritePreCheck
 * Description      Verify the parameters, EHV, UTest and the selected sector are ready to perform the write job
 */
static C55_Ip_StatusType C55_Ip_WritePreCheck(uint32       u32LogicalAddress,
                                              uint32       u32Length,
                                              const uint8 *pSourceAddressPtr
                                             )
{
    C55_Ip_StatusType      ReturnCode = C55_IP_STATUS_SUCCESS;
    C55_Ip_BlockSelectType VirtualBlock;

    const uint32 MCRVal = C55_Ip_pBaseAddress->MCR;
    uint32       Offset;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    boolean CheckValidStatus = C55_Ip_ValidRangeAddress(u32LogicalAddress, u32Length);

    C55_IP_DEV_ASSERT(CheckValidStatus);
#endif

    /* Get block number */
    VirtualBlock = C55_Ip_GetBlockNumberFromAddress(u32LogicalAddress);

    /* Byte offset of a quad-page */
    Offset = u32LogicalAddress & (C55_IP_WRITE_MAX_SIZE - 1U);

    /* Validates input parameters */
    if (((u32LogicalAddress & (C55_IP_WRITE_ALIGNMENT - 1U)) != 0U) ||    /* Must be aligned with 8-byte    */
        ((u32Length         & (C55_IP_WRITE_ALIGNMENT - 1U)) != 0U) ||    /* Must be aligned with 8-byte    */
        ((u32Length + Offset) > C55_IP_WRITE_MAX_SIZE)              ||    /* Must fall within a quad-page   */
        (0U == u32Length)                                           ||    /* Must not be zero               */
        (NULL_PTR == pSourceAddressPtr)                                   /* Must not be NULL pointer       */
       )
    {
        /* Wrong input parameters*/
        ReturnCode = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    /* Cases that program operation can start:
     * 1. no program and erase sequence:(PGM low and ERS low)
     * 2. erase suspend with EHV low: (PGM low, ERS high, ESUS high, EHV low)
     *
     * Cases that program operation cannot start:
     * 1. program in progress (PGM high & EHV high)
     * 2. program in suspended state (PGM high & PSUS high)
     * 3. program not in progress (PGM low), but erase in progress but not in suspend state
     */
    else if ((((MCRVal & C55FP_MCR_PGM_MASK) != 0x0U) && ((MCRVal & (C55FP_MCR_EHV_MASK | C55FP_MCR_PSUS_MASK)) != 0x0U)) ||
             (((MCRVal & C55FP_MCR_ERS_MASK) != 0x0U) && ((MCRVal & C55FP_MCR_ESUS_MASK) == 0x0U))
            )
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    /* Verify that UTest is not enabled */
    else if (0UL != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_UTE_MASK))
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    /*Check lock bit of the first sector */
    else if (C55_IP_STATUS_BLOCK_UNPROTECTED != C55_Ip_GetLock(VirtualBlock))
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* empty else at the end to avoid Misra violation */
    }

    return ReturnCode;
}


/**
 *
 * Function Name    C55_Ip_ClearPreviousRead
 * Description      Prepare before accessing to the flash memory
 *                  Clear all hardware flags and invalidate the prefetch buffer in ECC check is enabled
 */
static C55_Ip_StatusType C55_Ip_ClearPreviousRead(uint32 ReadAddress)
{
    C55_Ip_StatusType Status = C55_IP_STATUS_SUCCESS;

    /* Clear all the error flags */
    C55_Ip_ClearAllErrorFlags();

#if ((STD_ON == C55_IP_ECC_CHECK) || (STD_ON == C55_IP_ECC_CHECK_BY_AUTOSAR_OS))
    /* Invalidate prefect buffer before reading to make sure ecc will occur all times */
    Status = C55_Ip_InvalidPrefetchBuff(ReadAddress);
    if (C55_IP_STATUS_SUCCESS != Status)
    {
        /* Save the read status */
        C55_Ip_eReadStatus = Status;
    }
#else
    (void)ReadAddress;
#endif

    return Status;
}


/**
 *
 * Function Name    C55_Ip_ReadCheckInputParams
 * Description      Checks the input parameters for C55_Ip_Read
 */
static C55_Ip_StatusType C55_Ip_ReadCheckInputParams(uint32      Length,
                                                     const uint8 *DestAddressPtr
                                                    )
{
    C55_Ip_StatusType Status = C55_IP_STATUS_ERROR_INPUT_PARAM;

    /* Check 1: The user buffer pointer cannot be a null pointer */
    if (NULL_PTR == DestAddressPtr)
    {
        /* Wrong input parameters */
    }
    /* Check 2: The read length must be greater than zero */
    else if (0UL == Length)
    {
        /* Wrong input parameters */
    }
    else
    {
        /* Reaching here means that everything is ok */
        Status = C55_IP_STATUS_SUCCESS;
    }

    return Status;
}


/**
 * @brief Check status after memory accessing of Read/Compare operations
 *
 * @return the status of the most recent memory access
 * @retval C55_IP_STATUS_ERROR     Hardware errors or ECC happened or there was a compare error
 * @retval C55_IP_STATUS_SUCCESS   Everything was ok
 */
static C55_Ip_StatusType C55_Ip_CheckReadCompareStatus(uint32  ReadAddress,
                                                       boolean CompareResult
                                                      )
{
    #if ((C55_IP_ECC_CHECK == STD_OFF) && (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_OFF))
    (void)ReadAddress;
    #endif
    C55_Ip_StatusType Status = C55_IP_STATUS_ERROR;
    uint32 ErrorFlags;

    /* Check everything in order of priority: hardware > ECC > DATA Syndrome > compare */

    /* Step 1: Check for hardware errors */
    ErrorFlags = C55_Ip_pBaseAddress->MCR & (C55FP_MCR_RVE_MASK |
                                             C55FP_MCR_RRE_MASK |
                                             C55FP_MCR_AEE_MASK |
                                             C55FP_MCR_EEE_MASK |
                                             C55FP_MCR_SBC_MASK |
                                             C55FP_MCR_RWE_MASK);

    if (0U != ErrorFlags)
    {
        /* Single Bit Correction */
        if (0x0U != (C55_Ip_pBaseAddress->MCR & C55FP_MCR_SBC_MASK))
        {
            C55_Ip_eReadStatus = C55_IP_STATUS_ECC_CORRECTED;
            Status = C55_IP_STATUS_SUCCESS;
        }
        else
        {
            /* Hardware errors: change read status to error state */
            C55_Ip_eReadStatus = C55_IP_STATUS_ERROR;
        }
        /* Clear all error flags: write 1 to clear */
        C55_Ip_pBaseAddress->MCR &= ErrorFlags;
    }

#if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON))
    /* Step 2: Checking DERR_SUP bit to events if eec happened */
    else if (C55_IP_STATUS_ERROR == C55_Ip_eReadStatus)
    {
        /* ECC happened in the Ecc Hardfault Fault Handler: keep the current status */
    }

    /* Step 3: Checking DERR_SUP bit to suppressed. ECC on data flash occurred or not */
    else if (C55_IP_STATUS_SUCCESS != C55_Ip_EccTest(ReadAddress))
    {
        C55_Ip_eReadStatus = C55_IP_STATUS_ECC_UNCORRECTED;
    }
#endif

    /* Step 4: Check for compare error */
    else if ((boolean)TRUE != CompareResult)
    {
        /* Compare error: update read status */
        C55_Ip_eReadStatus = C55_IP_STATUS_ERROR_PROGRAM_VERIFY;
    }
    else
    {
        /* Everything was ok */
        Status = C55_IP_STATUS_SUCCESS;
        C55_Ip_eReadStatus = C55_IP_STATUS_SUCCESS;
    }

    return Status;
}


/**
 * @brief      Fill user data into the memory array.
 */
static void C55_Ip_FillDataBuff(uint32 Address,
                                const uint8 *DataPtr,
                                uint32      Size
                               )
{
    const uint32 *DataPtr32 = (const uint32 *)((uint32)DataPtr & (~0x03UL));  /* always 4-byte aligned */
    uint32 SizeLeft = Size;
    uint32 *TargetPtr32 = (uint32 *)Address;
    uint32 Offset = (uint32)DataPtr & 0x3UL;
    /* Temporary local variable to work with unaligned buffer */
    uint32 Word0;
    uint32 Word1;
    uint32 Word2;
    uint32 DataTemp32;

    /* Check user data buffer alignment */
    if (Offset == 0U)
    {
        /* Process double-word at a time to speed things up */
        do
        {
            TargetPtr32[0U] = DataPtr32[0U];
            TargetPtr32[1U] = DataPtr32[1U];

            /* Move to the next double-word */
            TargetPtr32   = &(TargetPtr32[2U]);
            DataPtr32     = &(DataPtr32[2U]);
            SizeLeft     -= 8U;
        }
        while (SizeLeft > 0U);
    }
    else
    {
        Offset *= 8UL;  /* Shift 8-bit for each byte offset */

        /* Process for unaligned accesses */
        do
        {
            /* Load the data that spans in 3-word of memory */
            Word0 = DataPtr32[0U];
            Word1 = DataPtr32[1U];
            Word2 = DataPtr32[2U];

            /* First word */
            DataTemp32 = (Word0 >> Offset) | (Word1 << (32UL - Offset));
            TargetPtr32[0U] = DataTemp32;

            /* Second word */
            DataTemp32 = (Word1 >> Offset) | (Word2 << (32UL - Offset));
            TargetPtr32[1U] = DataTemp32;

            /* Move to the next double-word */
            TargetPtr32   = &(TargetPtr32[2U]);
            DataPtr32     = &(DataPtr32[2U]);
            SizeLeft     -= 8U;
        }
        while (SizeLeft > 0U);
    }
}


/**
 * @brief Verifies that an area in memory flash is in erased state
 */
static void C55_Ip_EraseVerify(uint32 Address,
                               uint32 Size
                              )
{
    uint32 ReadAddress = Address;
    uint32 SizeLeft = Size;
    uint32 ReadSize;
    C55_Ip_StatusType Status;
    boolean CompareResult;

    /* Start compare operation */
    do
    {
        /* Prepare before access to the flash memory */
        Status = C55_Ip_ClearPreviousRead(ReadAddress);

        if (C55_IP_STATUS_SUCCESS == Status)
        {
            /* Start flash access */
            C55_Ip_FlashAccessCalloutStart();

            /* Access the flash to compare data */
            ReadSize = C55_Ip_CompareBlank(ReadAddress, SizeLeft, &CompareResult);

            /* Finish flash access */
            C55_Ip_FlashAccessCalloutFinish();

            /* Check for hardware errors or ECC happened or compare error */
            Status = C55_Ip_CheckReadCompareStatus(ReadAddress, CompareResult);
        }

        if (C55_IP_STATUS_SUCCESS != Status)
        {
            break;
        }

        /* Move to next data */
        ReadAddress += ReadSize;
        SizeLeft    -= ReadSize;
    }
    while (0UL < SizeLeft);

    if (C55_IP_STATUS_ERROR_PROGRAM_VERIFY == C55_Ip_eReadStatus)
    {
        /* Convert to blank check error code */
        C55_Ip_eReadStatus = C55_IP_STATUS_ERROR_BLANK_CHECK;
    }
}


/**
 * @brief Verifies data written in memory flash
 */
static void C55_Ip_WriteVerify(uint32      Address,
                               const uint8 *Data,
                               uint32      Size
                              )
{
    uint32 ReadAddress = Address;
    uint32 DataAddress = (uint32)Data;
    uint32 SizeLeft = Size;
    uint32 ReadSize;
    C55_Ip_StatusType Status;
    boolean CompareResult;

    /* Start compare operation */
    do
    {
        /* Prepare before access to the flash memory */
        Status = C55_Ip_ClearPreviousRead(ReadAddress);

        if (C55_IP_STATUS_SUCCESS == Status)
        {
            /* Start flash access */
            C55_Ip_FlashAccessCalloutStart();

            /* Access the flash to compare data */
            ReadSize = C55_Ip_CompareData(ReadAddress, DataAddress, SizeLeft, &CompareResult);

            /* Finish flash access */
            C55_Ip_FlashAccessCalloutFinish();

            /* Check for hardware errors or ECC happened or compare error */
            Status = C55_Ip_CheckReadCompareStatus(ReadAddress, CompareResult);
        }

        if (C55_IP_STATUS_SUCCESS != Status)
        {
            break;
        }

        /* Move to next data */
        ReadAddress += ReadSize;
        DataAddress += ReadSize;
        SizeLeft    -= ReadSize;
    }
    while (0UL < SizeLeft);
}


/**
 * @brief Verifies data written in memory flash
 */
static uint32 C55_Ip_CompareData(uint32  ReadAddress,
                                 uint32  DataAddress,
                                 uint32  SizeLeft,
                                 boolean *CompareResult
                                )
{
    uint32 ReadSize;

    /* Combine two addresses for faster alignment checking */
    uint32 CombinedAddress = ReadAddress | DataAddress;

    /* Both the lowest two bits are zero: 4 bytes aligned */
    if ((0UL == (CombinedAddress & 0x03UL)) && (SizeLeft >= C55_IP_READ_SIZE_4BYTE))
    {
        /* 4 bytes operation */
        ReadSize = C55_IP_READ_SIZE_4BYTE;
        *CompareResult = (C55_Ip_ReadData32(ReadAddress) == C55_Ip_ReadData32(DataAddress));
    }
    /* Both the lowest one bit are zero: 2 bytes aligned */
    else if ((0UL == (CombinedAddress & 0x01UL)) && (SizeLeft >= C55_IP_READ_SIZE_2BYTE))
    {
        /* 2 bytes operation */
        ReadSize = C55_IP_READ_SIZE_2BYTE;
        *CompareResult = (C55_Ip_ReadData16(ReadAddress) == C55_Ip_ReadData16(DataAddress));
    }
    else
    {
        /* 1 byte operation */
        ReadSize = C55_IP_READ_SIZE_1BYTE;
        *CompareResult = (C55_Ip_ReadData8(ReadAddress) == C55_Ip_ReadData8(DataAddress));
    }

    return ReadSize;
}


/**
 * @brief Verifies that an area in memory flash is in erased state
 */
static uint32 C55_Ip_CompareBlank(uint32  ReadAddress,
                                  uint32  SizeLeft,
                                  boolean *CompareResult
                                 )
{
    uint32 ReadSize;

    /* The lowest two bits are zero: 4 bytes aligned */
    if ((0UL == (ReadAddress & 0x03UL)) && (SizeLeft >= C55_IP_READ_SIZE_4BYTE))
    {
        /* 4 bytes operation */
        ReadSize = C55_IP_READ_SIZE_4BYTE;
        *CompareResult = (C55_IP_ERASED_VALUE_32 == C55_Ip_ReadData32(ReadAddress));
    }
    /* The lowest one bit are zero: 2 bytes aligned */
    else if ((0UL == (ReadAddress & 0x01UL)) && (SizeLeft >= C55_IP_READ_SIZE_2BYTE))
    {
        /* 2 bytes operation */
        ReadSize = C55_IP_READ_SIZE_2BYTE;
        *CompareResult = (C55_IP_ERASED_VALUE_16 == C55_Ip_ReadData16(ReadAddress));
    }
    else
    {
        /* 1 byte operation */
        ReadSize = C55_IP_READ_SIZE_1BYTE;
        *CompareResult = (C55_IP_ERASED_VALUE_8 == C55_Ip_ReadData8(ReadAddress));
    }

    return ReadSize;
}


/**
 *
 * Function Name    C55_Ip_ReadData8
 * Description      Reads 1 byte from the specified address
 */
static uint8 C55_Ip_ReadData8(uint32 Address)
{
    uint8 Data = (*((uint8 *)Address));
    return Data;
}


/**
 *
 * Function Name    C55_Ip_ReadData16
 * Description      Reads 2 bytes from the specified address
 */
static uint16 C55_Ip_ReadData16(uint32 Address)
{
    uint16 Data = (*((uint16 *)Address));
    return Data;
}


/**
 *
 * Function Name    C55_Ip_ReadData32
 * Description      Reads 4 bytes from the specified address
 */
static uint32 C55_Ip_ReadData32(uint32 Address)
{
    uint32 Data = (*((uint32 *)Address));
    return Data;
}


/**
 *
 * Function Name    C55_Ip_ReadData
 * Description      Accesses the flash to read data to user buffer
 */
static uint32 C55_Ip_ReadData(uint32 ReadAddress,
                              uint8  *DesAddressPtr,
                              uint32 SizeLeft
                             )
{
    uint32 ReadSize;
    uint32 DesAddress = (uint32)DesAddressPtr;
    /* Combine two addresses for faster alignment checking */
    uint32 CombinedAddress = ReadAddress | DesAddress;

    /* Both the lowest two bits are zero: 4 bytes aligned */
    if ((0UL == (CombinedAddress & 0x03UL)) && (SizeLeft >= C55_IP_READ_SIZE_4BYTE))
    {
        /* 4 bytes operation */
        ReadSize = C55_IP_READ_SIZE_4BYTE;
        *((uint32 *)DesAddress) = C55_Ip_ReadData32(ReadAddress);
    }
    /* Both the lowest one bit are zero: 2 bytes aligned */
    else if ((0UL == (CombinedAddress & 0x01UL)) && (SizeLeft >= C55_IP_READ_SIZE_2BYTE))
    {
        /* 2 bytes operation */
        ReadSize = C55_IP_READ_SIZE_2BYTE;
        *((uint16 *)DesAddress) = C55_Ip_ReadData16(ReadAddress);
    }
    else
    {
        /* 1 byte operation */
        ReadSize = C55_IP_READ_SIZE_1BYTE;
        *DesAddressPtr = C55_Ip_ReadData8(ReadAddress);  /* Using uint8 directly to avoid pointer casting */
    }

    return ReadSize;
}


#if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
static void C55_Ip_SynchronizeCache(uint32 Address,
                                    uint32 Length
                                   )
{
    /* Invalidate cache */
#if (STD_ON == CACHE_IP_LMEM_IS_AVAILABLE)
    (void)Cache_Ip_InvalidateByAddr(CACHE_IP_LMEM, CACHE_IP_ALL_BUS, Address, Length);
#else
    (void)Cache_Ip_InvalidateByAddr(CACHE_IP_CORE, CACHE_IP_DATA, Address, Length);
#endif
}
#endif


#if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON))
/**
 * Description: Invalidate the prefetch buff to make sure that ECC will occur all times when reading over ECC area
 */
static C55_Ip_StatusType C55_Ip_InvalidPrefetchBuff(uint32 ReadAddress)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    /* Setup for a program operation to create the interlock write */
    C55_Ip_pBaseAddress->MCR |= C55FP_MCR_PGM_MASK;

    /* Write a dummy data (ReadAddress must aligned with 4 avoid data abort hardfault) */
    *(uint32 *)(ReadAddress - (ReadAddress % C55_IP_READ_SIZE_4BYTE)) = 0xFFU;

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
    /* Prepare timeout counter */
    C55_Ip_u32ElapsedTicks = 0UL;
    C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_ABORT_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif

    /* Wait until interlock write finishes */
    while (0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_PGM_MASK))
    {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
            break;
        }
#endif
    }

    /* Abort the program operation */
    C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_PGM_MASK;

    return ReturnCode;
}


/**
 * Description      Checking DERR_SUP bit to decide ecc on data flash occurred or not
 */
static C55_Ip_StatusType C55_Ip_EccTest(uint32 ReadAddress)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_ERROR;
    uint32 ReadECCValue;
    uint32 ErrorFlags;
    uint32 AddressOffset;

    /* Check for errors */
    ErrorFlags = C55_Ip_pBaseAddress->MCR;
    /* If ECC flag was set and in Data sectors */
    if ((0U != (ErrorFlags & C55FP_MCR_EER_MASK)) && ((uint32)C55_IP_BLOCK_BASE_ADDR <= ReadAddress) && (ReadAddress <= (uint32)C55_IP_BLOCK_END_ADDR))
    {
        /* If DERR_SUP was set and Single-bit and multi-bit ECC events on data flash memory accesses are suppressed */
        #if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
        if (0U != OsIf_Trusted_Call_Return(C55_Ip_GetPflashDataErrorSuppressionStatus))
        #else
        if (0U != C55_Ip_GetPflashDataErrorSuppressionStatus())
        #endif
        {
            /* Read opcode to decide the exact ecc area */
            AddressOffset = (uint32)ReadAddress % 4U;
            ReadECCValue = *((volatile uint32 *)(ReadAddress - AddressOffset));
            /* Checking if ecc or not */
            if (C55_IP_ECC_VALUE == ReadECCValue)
            {
                ReturnCode = C55_IP_STATUS_ERROR;
            }
            else
            {
                ReturnCode = C55_IP_STATUS_SUCCESS;
            }
        }
        else
        {
            ReturnCode = C55_IP_STATUS_SUCCESS;
        }
        /* Clear ecc flag */
        C55_Ip_pBaseAddress->MCR &= C55FP_MCR_EER_MASK;
    }
    else
    {
        ReturnCode = C55_IP_STATUS_SUCCESS;
    }

    return ReturnCode;
}
#endif /* (C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON) */

/**
 * Description      Clear a bit in MCR Register (notes: avoid bits write 1 to clear)
 */
static void C55_Ip_ClearBitInMCRRegister(uint32 bitMask)
{
    uint32 MCRValue;

    MCRValue = C55_Ip_pBaseAddress->MCR;
    MCRValue &= ~(C55FP_MCR_RVE_MASK | \
                  C55FP_MCR_RRE_MASK | \
                  C55FP_MCR_AEE_MASK | \
                  C55FP_MCR_EEE_MASK | \
                  C55FP_MCR_PEP_MASK | \
                  C55FP_MCR_PES_MASK | \
                  C55FP_MCR_EER_MASK | \
                  C55FP_MCR_RWE_MASK | \
                  C55FP_MCR_SBC_MASK);
    MCRValue &= ~bitMask;
    C55_Ip_pBaseAddress->MCR = MCRValue;
}

static C55_Ip_StatusType C55_Ip_AbortSuspendedExecution(uint32 BitSuspendMask,
                                                        uint32 BitErsPgmMask
                                                       )
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
    /* Prepare timeout counter */
    C55_Ip_u32ElapsedTicks = 0UL;
    C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_ABORT_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif
    /* Set MCR_EHV bit */
    C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
    /* Clear the MCR_PSUS bit to resume program operation */
    C55_Ip_ClearBitInMCRRegister((uint32)BitSuspendMask);
    /* clear EHV to abort program operation */
    C55_Ip_ClearBitInMCRRegister((uint32)C55FP_MCR_EHV_MASK);
    while (0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_DONE_MASK))
    {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            /*Errors Timeout because wait for the Done bit long time*/
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
            break;
        }
#endif
    }
    /* clear ERS/PGM bit */
    C55_Ip_ClearBitInMCRRegister((uint32)BitErsPgmMask);
    if (((C55_Ip_pBaseAddress->MCR & BitErsPgmMask) != 0U) && (C55_IP_STATUS_ERROR_TIMEOUT != ReturnCode))
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    /* return code */
    return ReturnCode;
}

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
/**
 * @brief       Enable user mode support to access c55 and PFLASH registers
 *
 * @details     Set UAA bit in FLASH_REG_PROT_GCR to allow user access locked registers in c55 and PFLASH module
 */
void C55_Ip_SetUserAccessAllowed(void)
{
    /* Set UAA bit in REG_PROT register of PFLASH controlled */
    SET_USER_ACCESS_ALLOWED(IP_PFLASH_AE_BASE + PFLASH_PFCR4_OFFSET , PFLASH_AE_PROT_MEM_U32);

    /* Set UAA bit in REG_PROT register of C55FP (MCR) */
    SET_USER_ACCESS_ALLOWED(IP_C55FP_AE_BASE + C55FP_MCR_OFFSET, C55FP_AE_PROT_MEM_U32);
}
#endif /* STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT */


/**
 * @brief   Single-bit and multi-bit ECC events on data flash memory accesses are suppressed or not
 */
void C55_Ip_EccErrorSuppression(void)
{
#if (STD_ON == C55_IP_ECC_ERROR_SUPPRESSION)
    /* 1b - Single-bit and multi-bit ECC events on data flash memory accesses are suppressed */
    C55_Ip_pPFlashBaseAddress->PFCR4 |= PFLASH_PFCR4_DERR_SUP_MASK;
#else
    /* 0b - Reports ECC events on data flash memory accesses */
    C55_Ip_pPFlashBaseAddress->PFCR4 &= ~PFLASH_PFCR4_DERR_SUP_MASK;
#endif /* STD_ON == C55_IP_ECC_ERROR_SUPPRESSION */
}


/**
 * @brief   Set synch/Asynch at IP layer base on the bAynch of HLD
 */
void C55_Ip_SetAsyncMode(const boolean Async)
{
    C55_Ip_bAsync = Async;
}


#if (STD_ON == C55_IP_SECTOR_SET_LOCK_API)
/**
 * @brief   This function will lock the block lock for Low/Middle
 *
 * @implements  C55_Ip_SetLock_Activity
 */
C55_Ip_StatusType C55_Ip_SetLock(C55_Ip_BlockSelectType BlockSelect)
{
    C55_Ip_StatusType eReturnCode = C55_IP_STATUS_SUCCESS;
    uint32 ShiftBitOfBLock;   /* bit shift value for the block locking of an address space */

    /* block is out of range */
    if ((uint32)BlockSelect > C55_IP_MAX_BLOCK)
    {
        eReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* Check lock status of block before lock it */
        eReturnCode = C55_Ip_GetLock(BlockSelect);

        if (C55_IP_STATUS_BLOCK_PROTECTED == eReturnCode)
        {
            /* This block has been already locked */
            eReturnCode = C55_IP_STATUS_SUCCESS;
        }
        else
        {
            /* get shift of block in register */
            ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(BlockSelect);
            /* Set lock block */
            C55_Ip_pBaseAddress->LOCK0 |= (1UL << ShiftBitOfBLock);
            eReturnCode = C55_IP_STATUS_SUCCESS;
        }
    }

    return eReturnCode;
}
#endif /* STD_ON == C55_IP_SECTOR_SET_LOCK_API */


/**
 * @brief   This function will get the block lock state for Low/Middle
 *
 * @implements  C55_Ip_GetLock_Activity
 */
C55_Ip_StatusType  C55_Ip_GetLock(C55_Ip_BlockSelectType BlockSelect)
{
    C55_Ip_StatusType eReturnCode = C55_IP_STATUS_SUCCESS;
    uint32 ShiftBitOfBLock;       /* bit shift value for the block locking of an address space */
    uint32 CheckRegister;

    /* block is out of range */
    if ((uint32)BlockSelect > C55_IP_MAX_BLOCK)
    {
        eReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* get shift of block in register */
        ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(BlockSelect);
        /* Get the register's value */
        CheckRegister = C55_Ip_pBaseAddress->LOCK0 & (1UL << ShiftBitOfBLock);
        /* Check the register's value */
        if (0U == CheckRegister)
        {
            eReturnCode = C55_IP_STATUS_BLOCK_UNPROTECTED;
        }
        else
        {
            eReturnCode = C55_IP_STATUS_BLOCK_PROTECTED;
        }
    }

    return eReturnCode;
}


/**
 * @brief   This function will clear the block lock for Low/Middle
 *
 * @implements   C55_Ip_ClearLock_Activity
 */
C55_Ip_StatusType C55_Ip_ClearLock(C55_Ip_BlockSelectType BlockSelect)
{
    C55_Ip_StatusType eReturnCode = C55_IP_STATUS_SUCCESS;
    uint32 ShiftBitOfBLock;   /* bit shift value for the block locking of an address space */

    /* block is out of range */
    if ((uint32)BlockSelect > C55_IP_MAX_BLOCK)
    {
        eReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* Check lock status of block before lock it */
        eReturnCode = C55_Ip_GetLock(BlockSelect);

        if (C55_IP_STATUS_BLOCK_UNPROTECTED == eReturnCode)
        {
            /* This block has been already locked */
            eReturnCode = C55_IP_STATUS_SUCCESS;
        }
        else
        {
            /* get shift of block in register */
            ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(BlockSelect);
            /* clear lock block */
            C55_Ip_pBaseAddress->LOCK0 &= ~(1UL << ShiftBitOfBLock);
            eReturnCode = C55_IP_STATUS_SUCCESS;
        }
    }

    return eReturnCode;
}


/*
 * Function Name    C55_Ip_GetBlockNumberFromAddress
 * Description
 */

/**
 * @brief   Get block number from address.
 */
C55_Ip_BlockSelectType C55_Ip_GetBlockNumberFromAddress (uint32 u32LogicalAddress)
{
    C55_Ip_BlockSelectType BlockNumber = C55_IP_BLOCK_ERROR;
    uint32 Idx;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    boolean CheckValidStatus = C55_Ip_ValidAddress(u32LogicalAddress);

    C55_IP_DEV_ASSERT(CheckValidStatus);
#endif

    if ((u32LogicalAddress >= (uint32)C55_IP_UTEST_BLOCK_ADDR) && ((uint32)u32LogicalAddress <= C55_IP_UTEST_BLOCK_END_ADDR))
    {
        BlockNumber = C55_IP_UTEST_BLOCK;
    }
    else
    {
        for (Idx = 0U; Idx < (C55_IP_MAX_BLOCK - 2U); Idx++) /* exclude Utest in the loop */
        {
            if ((u32LogicalAddress >= (uint32)(C55_Ip_BlockBaseAddress[Idx])) && (u32LogicalAddress <= (uint32)(C55_Ip_BlockEndAddress[Idx])))
            {
                BlockNumber = Idx;
                break;
            }
        }
    }

    return BlockNumber;
}


/**
 * @brief   This function will initialize flash module and clear all error flags.
 *
 * @implements  C55_Ip_Init_Activity
 */
C55_Ip_StatusType C55_Ip_Init(const C55_ConfigType * InitConfig)
{
    C55_Ip_StatusType ReturnCode;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    C55_IP_DEV_ASSERT(InitConfig != NULL_PTR);
#endif

#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
    /* Enable user mode support */
    OsIf_Trusted_Call(C55_Ip_SetUserAccessAllowed);
#endif /* STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT */

/**  Single-bit and multi-bit ECC events on data flash memory accesses are suppressed Or not */
#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
    OsIf_Trusted_Call(C55_Ip_EccErrorSuppression);
#else
    C55_Ip_EccErrorSuppression();
#endif /* STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT */
    /* abort erase/program operation */
    ReturnCode = C55_Ip_Abort();
    /* Clear error bits MCR_EER, MCR_RWE, MCR_SBC, MCR_RVE, MCR_RRE, MCR_AEE, MCR_EEE */
    C55_Ip_ClearAllErrorFlags();

    /* Store configuration pointer */
    C55_Ip_pConfigPtr = InitConfig;

    return ReturnCode;
}


/**
 * @brief   This function shall do erase operation for multi-blocks on single
 *          flash module according to user's input arguments.
 *
 * @implements  C55_Ip_Erase_Activity
 */
C55_Ip_StatusType C55_Ip_Erase(C55_Ip_BlockSelectType BlockSelect)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    C55_IP_DEV_ASSERT((uint32)BlockSelect <= (uint32)C55_IP_MAX_BLOCK);
#endif

    /* Check(if erase suspended is possible) if any ongoing erase suspended and abort it */
    ReturnCode = C55_Ip_AbortSuspended(); /* updated in future, currently it is blank function */

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        /* Prepare timeout counter */
        C55_Ip_u32ElapsedTicks = 0UL;
        C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_ERASE_TIMEOUT, C55_IP_TIMEOUT_TYPE);
        C55_Ip_u32CurrentTicks = OsIf_GetCounter(C55_IP_TIMEOUT_TYPE);
#endif

    if (C55_IP_STATUS_SUCCESS == ReturnCode)
    {
        /* Checking before start a new erase operation */
        ReturnCode = C55_Ip_ErasePreCheck(BlockSelect);
    }
    if (C55_IP_STATUS_SUCCESS == ReturnCode)
    {
        C55_Ip_EraseStart(BlockSelect);
    }
    return ReturnCode;
}

/**
 * @brief   This function shall start the erase operation for multi-blocks on single
 *          flash module according to user's input arguments.
 */
static void C55_Ip_EraseStart(C55_Ip_BlockSelectType BlockSelect)
{
    uint32 ShiftBitOfBLock;
    uint32 BlockAddress;

    /* Clear all the error flags */
    C55_Ip_ClearAllErrorFlags();

    /* get address of the block to verify erase */
    BlockAddress = C55_Ip_GetBaseAddressOfBLock(BlockSelect);

#if ((C55_IP_ERASE_VERIFICATION_ENABLED == STD_ON) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
    /* Prepare address for the blank check */
    C55_Ip_u32ErasedBLockAddress = BlockAddress;
    /* Prepare size of block for the blank check */
    C55_Ip_u32ErasedBLockSize = C55_Ip_GetSizeBlock(BlockSelect);
#endif

    /* Step 1: Set MCR_ERS to start erase operation */
    C55_Ip_pBaseAddress->MCR |= C55FP_MCR_ERS_MASK;

    /* Step 2: Select the block */
    ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(BlockSelect);
    C55_Ip_pBaseAddress->SEL0 |= ((uint32)1U << ShiftBitOfBLock);

    /* Step 3: Write to any address in flash memory => interlock write for erase */
    *((uint32 *)BlockAddress) = 0xFFFFFFFFU;

    /* if Async is true */
    if (TRUE == C55_Ip_bAsync)
    {
        /* Start flash access */
        C55_Ip_FlashAccessCalloutStart();
        /* Step 4: Start internal erase sequence */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
    }
}

/**
 * @brief   Checks the status of the hardware erase started by the C55_Ip_Erase function.
 *
 * @implements      C55_Ip_CheckEraseStatus_Activity
 */
C55_Ip_StatusType C55_Ip_CheckEraseStatus(void)
{
    C55_Ip_StatusType ReturnCode;

    ReturnCode = C55_Ip_HighVoltageStatus();

    if (C55_IP_STATUS_BUSY != ReturnCode)
    {
        /* terminate erase operation */
        C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_EHV_MASK;
        /* Terminate erase operation */
        C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_ERS_MASK;

#if (C55_IP_ERASE_VERIFICATION_ENABLED == STD_ON)
        /* Verify blank check after erasing the data */
        if (C55_IP_STATUS_SUCCESS == ReturnCode)
        {
            /* Fault Injection point: Erase data to programmed sector to make the Compare failed */
            MCAL_FAULT_INJECTION_POINT(C55_IP_INJECT_ERROR_ERASE_VERIFICATION);

            ReturnCode = C55_Ip_Compare(C55_Ip_u32ErasedBLockAddress, C55_Ip_u32ErasedBLockSize, NULL_PTR);
            if ((C55_IP_STATUS_SUCCESS != ReturnCode) && (C55_IP_STATUS_ECC_CORRECTED != ReturnCode) && (C55_IP_STATUS_ECC_UNCORRECTED != ReturnCode))
            {
                ReturnCode = C55_IP_STATUS_ERROR_BLANK_CHECK;
            }
        }
#else
        #if (C55_IP_SYNCHRONIZE_CACHE == STD_ON)
        /* Invalidate cache */
        C55_Ip_SynchronizeCache(C55_Ip_u32ErasedBLockAddress, C55_Ip_u32ErasedBLockSize);
        #endif
#endif
    }
    return ReturnCode;
}


/**
 * @brief   Writes data into the memory array using the main interface. Initiates the hardware write and then exits.
 *
 * @implements  C55_Ip_Write_Activity
 */
C55_Ip_StatusType C55_Ip_Write(uint32      LogicalAddress,
                               uint32      Length,
                               const uint8 *SourceAddressPtr
                              )
{
    C55_Ip_StatusType ReturnCode;

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
    /* Prepare timeout counter */
    C55_Ip_u32ElapsedTicks = 0UL;
    C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_WRITE_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif

    /* Checking before a new write operation */
    ReturnCode = C55_Ip_WritePreCheck(LogicalAddress, Length, SourceAddressPtr);

#if (C55_IP_ERASE_VERIFICATION_ENABLED == STD_ON)
    if (C55_IP_STATUS_SUCCESS == ReturnCode)
    {
        /* Verify blank check before writing the data */
        ReturnCode = C55_Ip_Compare(LogicalAddress, Length, NULL_PTR);
        if ((C55_IP_STATUS_SUCCESS != ReturnCode) && (C55_IP_STATUS_ECC_CORRECTED != ReturnCode) && (C55_IP_STATUS_ECC_UNCORRECTED != ReturnCode))
        {
            ReturnCode = C55_IP_STATUS_ERROR_BLANK_CHECK;
        }
    }
#endif

    if ((C55_IP_STATUS_SUCCESS == ReturnCode) || (C55_IP_STATUS_ECC_CORRECTED == ReturnCode))
    {
        /* Clear all the error flags */
        C55_Ip_ClearAllErrorFlags();

        #if ((STD_ON == C55_IP_PROGRAM_VERIFICATION_ENABLED) || (STD_ON == C55_IP_SYNCHRONIZE_CACHE))
        C55_Ip_u32ProgrammedAddress = LogicalAddress;
        C55_Ip_u32ProgrammedLength = Length;
        #endif

        #if (STD_ON == C55_IP_PROGRAM_VERIFICATION_ENABLED)
        C55_Ip_pProgrammedData = SourceAddressPtr;
        #endif

        /* Step 1: Set MCR_PGM to start program operation */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_PGM_MASK;

        /* Step 2: Fill the program data into hardware (The first write is referred to as interlock write) */
        C55_Ip_FillDataBuff(LogicalAddress, SourceAddressPtr, Length);

        /* If Async is true */
        if (TRUE == C55_Ip_bAsync)
        {
            /* Start flash access */
            C55_Ip_FlashAccessCalloutStart();
            /* Step 3: Start internal program sequence */
            C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
        }
    }

    return ReturnCode;
}


/**
 * @brief   Checks the status of the hardware program started by the C55_IP_MainInterfaceWrite function.
 *
 * @implements      C55_Ip_CheckWriteStatus_Activity
 */
C55_Ip_StatusType C55_Ip_CheckWriteStatus(void)
{
    C55_Ip_StatusType ReturnCode;

    ReturnCode = C55_Ip_HighVoltageStatus();

    if (C55_IP_STATUS_BUSY != ReturnCode)
    {
        /* Terminate write operation */
        C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_EHV_MASK;
        /* Terminate write operation */
        C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_PGM_MASK;

#if (C55_IP_PROGRAM_VERIFICATION_ENABLED == STD_ON)
        /* Verify written data */
        if (C55_IP_STATUS_SUCCESS == ReturnCode)
        {
            /* Fault Injection point: write data to programmed sector to make the Compare failed */
            MCAL_FAULT_INJECTION_POINT(C55_IP_INJECT_ERROR_WRITE_VERIFICATION);

            ReturnCode = C55_Ip_Compare(C55_Ip_u32ProgrammedAddress, C55_Ip_u32ProgrammedLength, C55_Ip_pProgrammedData);
            if ((C55_IP_STATUS_SUCCESS != ReturnCode) && (C55_IP_STATUS_ECC_CORRECTED != ReturnCode) && (C55_IP_STATUS_ECC_UNCORRECTED != ReturnCode))
            {
                ReturnCode = C55_IP_STATUS_ERROR_PROGRAM_VERIFY;
            }
        }
#else
        #if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
        /* Invalidate cache */
        C55_Ip_SynchronizeCache(C55_Ip_u32ProgrammedAddress, C55_Ip_u32ProgrammedLength);
        #endif
#endif
    }

    return ReturnCode;
}


/**
 * @brief   Checks that there is the desired data at the specified address
 *
 * @implements  C55_Ip_Compare_Activity
 */
C55_Ip_StatusType C55_Ip_Compare(uint32      LogicalAddress,
                                 uint32      Length,
                                 const uint8 *SourceAddressPtr
                                )
{
#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    boolean CheckValidStatus = C55_Ip_ValidRangeAddress(LogicalAddress, Length);

    C55_IP_DEV_ASSERT(CheckValidStatus);
    C55_IP_DEV_ASSERT(Length > 0UL);
#endif

    /* Check the input parameter */
    if (0U == Length)
    {
        /* Wrong input parameter */
        C55_Ip_eReadStatus = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    else
    {
        /* Change to busy state */
        C55_Ip_eReadStatus = C55_IP_STATUS_BUSY;

        /* Invalidate cache */
        #if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
        C55_Ip_SynchronizeCache(LogicalAddress, Length);
        #endif

        /* Choose the type of comparison */
        if (NULL_PTR != SourceAddressPtr)
        {
            /* Verify the written data */
            C55_Ip_WriteVerify(LogicalAddress, SourceAddressPtr, Length);
        }
        else
        {
            /* Blank check */
            C55_Ip_EraseVerify(LogicalAddress, Length);
        }
    }

    return C55_Ip_eReadStatus;
}


/**
 * @brief   This function fills data to DestAddressPtr with data from the specified address
 *
 * @implements  C55_Ip_Read_Activity
 */
C55_Ip_StatusType C55_Ip_Read(uint32 LogicalAddress,
                              uint32 Length,
                              uint8  *DestAddressPtr
                             )
{
    uint32 ReadAddress   = LogicalAddress;
    uint8 *DesAddressPtr = DestAddressPtr;
    uint32 SizeLeft      = Length;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    boolean CheckValidStatus = C55_Ip_ValidRangeAddress(LogicalAddress, Length);

    C55_IP_DEV_ASSERT(CheckValidStatus);
    C55_IP_DEV_ASSERT(Length > 0UL);
    C55_IP_DEV_ASSERT(DestAddressPtr != NULL_PTR);
#endif

    /* Checking before reading */
    C55_Ip_eReadStatus = C55_Ip_ReadCheckInputParams(Length, DestAddressPtr);

    /* Everything is ready for a new read operation */
    if (C55_IP_STATUS_SUCCESS == C55_Ip_eReadStatus)
    {
        /* Change to busy state */
        C55_Ip_eReadStatus = C55_IP_STATUS_BUSY;

        /* Invalidate cache */
        #if (STD_ON == C55_IP_SYNCHRONIZE_CACHE)
        C55_Ip_SynchronizeCache(ReadAddress, SizeLeft);
        #endif

        C55_Ip_ReadStart(ReadAddress, DesAddressPtr, SizeLeft);
    }

    return C55_Ip_eReadStatus;
}

static void C55_Ip_ReadStart(uint32 ReadAddress, uint8 *DesAddressPtr, uint32 SizeLeft)
{
    C55_Ip_StatusType Status;
    uint32 ReadSize;
    uint32 ReadAddressVal;
    uint32 SizeLeftVal      = SizeLeft;
    uint8 *DesAddressPtrVal = DesAddressPtr;

    ReadAddressVal = ReadAddress;

    /* Start read operation */
    do
    {
        /* Prepare before access to the flash memory */
        Status = C55_Ip_ClearPreviousRead(ReadAddressVal);

        if (C55_IP_STATUS_SUCCESS == Status)
        {
            /* Start flash access */
            C55_Ip_FlashAccessCalloutStart();

            /* Access the flash to read data to user buffer */
            ReadSize = C55_Ip_ReadData(ReadAddressVal, DesAddressPtrVal, SizeLeftVal);

            /* Finish flash access */
            C55_Ip_FlashAccessCalloutFinish();

            /* Check for hardware errors or ECC happened */
            Status = C55_Ip_CheckReadCompareStatus(ReadAddressVal, (boolean)TRUE);
        }

        if (C55_IP_STATUS_SUCCESS != Status)
        {
            break;
        }

        /* Move to the next data */
        ReadAddressVal += ReadSize;
        DesAddressPtrVal = &DesAddressPtrVal[ReadSize];
        SizeLeftVal -= ReadSize;
    } while (0UL < SizeLeftVal);
}

/**
 * @brief   This function will check if there is any high voltage operation
 *          being in progress on the C55 module and if this erase operation can be suspended.
 *          This function will suspend the ongoing operation if it can be suspended.
 *
 * @implements      C55_Ip_EraseSuspend_Activity
 */
C55_Ip_StatusType C55_Ip_EraseSuspend(void)
{
    uint32 MCRVal = C55_Ip_pBaseAddress->MCR;
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    uint32 u32ElapsedAbortTicks = 0UL;
    uint32 u32TimeoutAbortTicks = OsIf_MicrosToTicks(C55_IP_ERASE_SUSPEND_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    uint32 u32CurrentAbortTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */

    /* Check ERS/ESUS/EHV bit of the flash configuration register */
    if (((MCRVal & C55FP_MCR_ERS_MASK) != 0x0U) && ((MCRVal & C55FP_MCR_ESUS_MASK) == 0x0U) && \
        ((MCRVal & C55FP_MCR_EHV_MASK) != 0x0U) && ((MCRVal & C55FP_MCR_PGM_MASK) == 0x0U))
    {
        /* Set MCR_ESUS bit to suspend Erase operation */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_ESUS_MASK;

        while (0x0U == ((C55_Ip_pBaseAddress->MCR) & C55FP_MCR_DONE_MASK))
        {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
            u32ElapsedAbortTicks += OsIf_GetElapsed(&u32CurrentAbortTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
            if (u32ElapsedAbortTicks >= u32TimeoutAbortTicks)
            {
                /* Timeout error because wait for the done bit long time*/
                ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
                break;
            }
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */
        }
        /* Check the MCR_ESUS bit can not be set */
        if ((0x0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_ESUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT != ReturnCode))
        {
            ReturnCode = C55_IP_STATUS_ERROR;
        }
        /* Clear the MCR_EHV bit */
        C55_Ip_ClearBitInMCRRegister((uint32)C55FP_MCR_EHV_MASK);
    }
    return ReturnCode;
}


/**
 * @brief       This function will check if there is any high voltage operation
 *              being in progress on the C55 module and if this program operation can be suspended.
 *              This function will suspend the ongoing operation if it can be suspended.
 *
 * @implements  C55_Ip_WriteSuspend_Activity
 */
C55_Ip_StatusType C55_Ip_WriteSuspend(void)
{
    uint32 MCRVal = C55_Ip_pBaseAddress->MCR;
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    uint32 u32ElapsedAbortTicks = 0UL;
    uint32 u32TimeoutAbortTicks = OsIf_MicrosToTicks(C55_IP_WRITE_SUSPEND_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    uint32 u32CurrentAbortTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */

    /* Check ERS/ESUS/EHV bit of the flash configuration register */
    if (((MCRVal & C55FP_MCR_PGM_MASK) != 0x0U) && ((MCRVal & C55FP_MCR_PSUS_MASK) == 0x0U) && \
        ((MCRVal & C55FP_MCR_EHV_MASK) != 0x0U))
    {
        /* Set MCR_PSUS bit to suspend Write (program) operation */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_PSUS_MASK;

        while (0x0U == ((C55_Ip_pBaseAddress->MCR) & C55FP_MCR_DONE_MASK))
        {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
            u32ElapsedAbortTicks += OsIf_GetElapsed(&u32CurrentAbortTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
            if (u32ElapsedAbortTicks >= u32TimeoutAbortTicks)
            {
                /*Errors Timeout because wait for the Done bit long time*/
                ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
                break;
            }
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */
        }

        /* Check the MCR_PSUS bit can not be set */
        if ((0x0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_PSUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT != ReturnCode))
        {
            ReturnCode = C55_IP_STATUS_ERROR;
        }
        /* Clear the MCR_EHV bit */
        C55_Ip_ClearBitInMCRRegister((uint32)C55FP_MCR_EHV_MASK);
    }
    return ReturnCode;
}


/**
 * @brief       This function will check if there is any suspended
 *              erase operation on the C55 module, and will resume the suspended operation
 *
 * @implements  C55_Ip_EraseResume_Activity
 */
C55_Ip_StatusType C55_Ip_EraseResume(void)
{
    uint32 MCRValue = C55_Ip_pBaseAddress->MCR;     /* content of C55_MCR register */
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    uint32 u32ElapsedAbortTicks = 0UL;
    uint32 u32TimeoutAbortTicks = OsIf_MicrosToTicks(C55_IP_ERASE_RESUME_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    uint32 u32CurrentAbortTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */

    /* Erase in suspend state or entering suspend state */
    if (((MCRValue & C55FP_MCR_ESUS_MASK) != 0x0U) && ((MCRValue & C55FP_MCR_PGM_MASK) == 0x0U))
    {
        /* Set MCR_EHV bit */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
        /* Clear the MCR_ESUS bit */
        C55_Ip_ClearBitInMCRRegister((uint32)C55FP_MCR_ESUS_MASK);

        while ((C55_Ip_pBaseAddress->MCR & C55FP_MCR_DONE_MASK) != 0x0U)
        {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
            u32ElapsedAbortTicks += OsIf_GetElapsed(&u32CurrentAbortTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
            if (u32ElapsedAbortTicks >= u32TimeoutAbortTicks)
            {
                /*Errors Timeout because wait for the Done bit long time*/
                ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
                break;
            }
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */
        }
        /* Check the MCR_ESUS bit can not be cleared */
        if ((0x0U != (C55_Ip_pBaseAddress->MCR & C55FP_MCR_ESUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT != ReturnCode))
        {
            ReturnCode = C55_IP_STATUS_ERROR;
        }
    }
    return ReturnCode;
}


/**
 * @brief       This function will check if there is any suspended
 *              program operation on the C55 module, and will resume the suspended operation
 *
 * @implements  C55_Ip_WriteResume_Activity
 */
C55_Ip_StatusType C55_Ip_WriteResume(void)
{
    C55_Ip_StatusType ReturnCode  = C55_IP_STATUS_SUCCESS;
    uint32 MCRValue = C55_Ip_pBaseAddress->MCR;     /* content of C55_MCR register */

#if (C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON)
    uint32 u32ElapsedAbortTicks = 0UL;
    uint32 u32TimeoutAbortTicks = OsIf_MicrosToTicks(C55_IP_WRITE_RESUME_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    uint32 u32CurrentAbortTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */

    /* Write in suspend state or entering suspend state */
    if ((MCRValue & C55FP_MCR_PSUS_MASK) != 0x0U)
    {
        /* Set MCR_EHV bit */
        C55_Ip_pBaseAddress->MCR |= C55FP_MCR_EHV_MASK;
        /* Clear the MCR_PSUS bit */
        C55_Ip_ClearBitInMCRRegister((uint32)C55FP_MCR_PSUS_MASK);

        while ((C55_Ip_pBaseAddress->MCR & C55FP_MCR_DONE_MASK) != 0x0U)
        {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
            u32ElapsedAbortTicks += OsIf_GetElapsed(&u32CurrentAbortTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
            if (u32ElapsedAbortTicks >= u32TimeoutAbortTicks)
            {
                /*Errors Timeout because wait for the Done bit long time*/
                ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
                break;
            }
#endif /* C55_IP_TIMEOUT_SUPERVISION_ENABLED == STD_ON */
        }

        /* Check the MCR_PSUS bit can not be cleared */
        if ((0x0U != (C55_Ip_pBaseAddress->MCR & C55FP_MCR_PSUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT != ReturnCode))
        {
            ReturnCode = C55_IP_STATUS_ERROR;
        }
    }
    return ReturnCode;
}

/**
 * @brief   Abort a program or erase operation
 *
 * @implements  C55_Ip_Abort_Activity
 */
C55_Ip_StatusType C55_Ip_Abort(void)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
    /* Prepare timeout counter */
    C55_Ip_u32ElapsedTicks = 0UL;
    C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_ABORT_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
#endif

    /* Disable HV to finalize/abort the operation */
    C55_Ip_pBaseAddress->MCR &= ~C55FP_MCR_EHV_MASK;

    /* Fault Injection point: check Abort a program or erase operation */
    MCAL_FAULT_INJECTION_POINT(C55_IP_INJECT_ERROR_ABORT_OPERATION);

    while (0U == (C55_Ip_pBaseAddress->MCR & C55FP_MCR_DONE_MASK))
    {
#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            /*Errors Timeout because wait for the Done bit long time*/
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
            break;
        }
#endif
    }
    /*Clear ERS and PGM bits */
    C55_Ip_pBaseAddress->MCR &= ~(C55FP_MCR_PGM_MASK|C55FP_MCR_ERS_MASK);

    return ReturnCode;
}

/**
 *
 * Function Name    C55_Ip_AbortSuspended
 * Description      abort suspened erase/program or erase suspend program suspend.
 *
 * @implements      C55_Ip_AbortSuspended_Activity
 */
C55_Ip_StatusType C55_Ip_AbortSuspended(void)
{
    uint32 MCRValue;
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    MCRValue = C55_Ip_pBaseAddress->MCR;

    /* Abort Erase suspened program suspend */
    if ((MCRValue & C55FP_MCR_ESUS_MASK) != 0x0U)
    {
        if ((MCRValue & C55FP_MCR_PSUS_MASK) != 0x0U)
        {
            /* Abort program suspend */
            ReturnCode = C55_Ip_AbortSuspendedExecution((uint32)C55FP_MCR_PSUS_MASK, (uint32)C55FP_MCR_PGM_MASK);
        }
        /* Continue Abort Erase suspend */
        if (C55_IP_STATUS_SUCCESS == ReturnCode)
        {
            ReturnCode = C55_Ip_AbortSuspendedExecution((uint32)C55FP_MCR_ESUS_MASK, (uint32)C55FP_MCR_ERS_MASK);
        }
    }
    /* Abort program suspend */
    if ((MCRValue & C55FP_MCR_PSUS_MASK) != 0x0U)
    {
        /* Aport program suspend */
        ReturnCode = C55_Ip_AbortSuspendedExecution((uint32)C55FP_MCR_PSUS_MASK, (uint32)C55FP_MCR_PGM_MASK);
    }

    return ReturnCode;
}

#if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON))

/**
 * @brief Call the callout function if it was configured
 *
 */
void C55_Ip_ReportEccUnCorrectedError(void)
{
    /* save read status */
    C55_Ip_eReadStatus = C55_IP_STATUS_ECC_UNCORRECTED;
}

/**
 * @brief   Read DERR_SUP bit to get the data error suppression status
 *          For Trusted Function
 */
uint32 C55_Ip_GetPflashDataErrorSuppressionStatus(void)
{
    /* Get the data error suppression status */
    return (C55_Ip_pPFlashBaseAddress->PFCR4 & PFLASH_PFCR4_DERR_SUP_MASK);
}
#endif /* (C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON) */

#if (STD_ON == C55_IP_UTEST_MODE_API)
 /*
 * Function Name    C55_Ip_UTestCheckBusy
 * Description      Check if UTest is busy or not
 */
static C55_Ip_StatusType C55_Ip_UTestCheckBusy(void)
{
    uint32 WaitCounter = C55_IP_USER_TEST_WAIT;  /* the loop count for the wait loop */
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AIE_MASK))
    {
        /* In case the previous check is broken, we allow to start a new check */
        if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_NAIBP_MASK))
        {
            /* Clear all error bits  */
            C55_Ip_pBaseAddress->MCR &= C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK|C55FP_MCR_AEE_MASK|C55FP_MCR_EEE_MASK|C55FP_MCR_RVE_MASK|C55FP_MCR_RRE_MASK|C55FP_MCR_RWE_MASK;
            /* Clear bits Array Integrity Break Point */
            C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_NAIBP_MASK;
            /* abort to start next operation */
            C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_AIE_MASK;
            /* Wait the UT0_AID bit goes high */
            while ((0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK)) && (WaitCounter > 0U))
            {
                WaitCounter--;
            }
            /* Clear UT0_AIS, UT0_UTE */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIS_MASK;
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_UTE_MASK;
            if ((0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_NAIBP_MASK)) || (0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK)))
            {
                /* allow to start a new check was not successfully resumed */
                ReturnCode = C55_IP_STATUS_ERROR;
            }
        }
        else
        {
            ReturnCode = C55_IP_STATUS_BUSY;
        }
    }
    return ReturnCode;
}

 /*
 * Function Name    C55_Ip_UTestCheckBreakpoint
 * Description      Switch the breakpoint if needed
 */
static void C55_Ip_UTestCheckBreakpoint(C55_Ip_FlashBreakPointsType BreakPoints)
{
    uint32 Temp;

    switch (BreakPoints)
    {
        case C55_IP_BREAKPOINTS_ON_DBD:
            Temp = C55_Ip_pBaseAddress->MCR;
            /* Clear bits MCR_EER, MCR_SBC (notes: write 1 to clear) */
            Temp &= ~(C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK|C55FP_MCR_AEE_MASK|C55FP_MCR_EEE_MASK|C55FP_MCR_RVE_MASK|C55FP_MCR_RRE_MASK|C55FP_MCR_RWE_MASK|C55FP_MCR_PES_MASK|C55FP_MCR_PEP_MASK);
            Temp |= (C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK);
            C55_Ip_pBaseAddress->MCR = Temp;
            /* Set bit UT0_AIBPE */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIBPE_MASK;
            /* Clear SBCE bit if only double bit detection is selected */
            C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_SBCE_MASK;
            break;

        case C55_IP_BREAKPOINTS_ON_DBD_SBC:
            Temp = C55_Ip_pBaseAddress->MCR;
            /* Clear bits MCR_EER, MCR_SBC (notes: write 1 to clear) */
            Temp &= ~(C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK|C55FP_MCR_AEE_MASK|C55FP_MCR_EEE_MASK|C55FP_MCR_RVE_MASK|C55FP_MCR_RRE_MASK|C55FP_MCR_RWE_MASK|C55FP_MCR_PES_MASK|C55FP_MCR_PEP_MASK);
            Temp |= (C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK);
            C55_Ip_pBaseAddress->MCR = Temp;
            /* Set bit UT0_AIBPE */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIBPE_MASK;
            /* Set bit UT0_SBCE */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_SBCE_MASK;
            break;

        default:
            /* Clear AIBPE bit if no break */
            C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_AIBPE_MASK;
            /* Clear SBCE bit if only double bit detection is selected */
            C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_SBCE_MASK;
            break;
    }
}

/**
 *
 * Function Name    C55_Ip_SetSeedMisr
 * Description      Set the seed values of the MISR in UMx registers
 */
static void C55_Ip_SetSeedMisr(const C55_Ip_MisrType *MisrSeedValues)
{
    uint8 Counter;

    if (NULL_PTR == MisrSeedValues)
    {
        for (Counter = 0U; Counter < C55FP_UM_COUNT; Counter++)
        {
            C55_Ip_pBaseAddress->UM[Counter] = 0U;
        }
        C55_Ip_pBaseAddress->UM9 = 0U;
    }
    else
    {
        for (Counter = 0U; Counter < C55FP_UM_COUNT; Counter++)
        {
            C55_Ip_pBaseAddress->UM[Counter] = MisrSeedValues->arrMISRValue[Counter];
        }
        C55_Ip_pBaseAddress->UM9 = MisrSeedValues->arrMISRValue[9];
    }
}

/*FUNCTION**************************************************************************
 *
 * Function Name : C55_Ip_CheckUserTestStatusExecution
 * Description   : This function is used in the C55_Ip_CheckUserTestStatus which
 * will check the status array integrity check in user test mode.
 *
 *END**************************************************************************/
static C55_Ip_StatusType C55_Ip_CheckUserTestStatusExecution(const C55_Ip_MisrType *MisrExpectedValues,
                                                             C55_Ip_StateType      *OpStatus
                                                            )
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
    *OpStatus = C55_IP_OK;
    uint32 Temp;
    uint8 Index;

    /* Compare the hardware calculated MISR to the user input */
    for (Index = 0x0U; Index < C55FP_UM_COUNT; Index++)
    {
        Temp = MisrExpectedValues->arrMISRValue[Index];
        if (C55_Ip_pBaseAddress->UM[Index] != Temp)
        {
            ReturnCode = C55_IP_STATUS_ERROR;
            break;
        }
    }

    if ((uint32)(C55_Ip_pBaseAddress->UM9 & C55FP_UM9_MISR_MASK) != MisrExpectedValues->arrMISRValue[9])
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }

    /* If the operation is broken */
    if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_NAIBP_MASK))
    {
        *OpStatus = ((C55_Ip_pBaseAddress->MCR & C55FP_MCR_SBC_MASK) != 0x0U) ? C55_IP_USER_TEST_BREAK_SBC : C55_IP_USER_TEST_BREAK_DBD;
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    else
    {
        /* Clear UT0_MRE, UT0_AIS, UT0_AIE, then UT0_UTE */
        C55_Ip_pBaseAddress->UT0 &= ~(C55FP_UT0_AIS_MASK|C55FP_UT0_MRE_MASK);
        C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_AIE_MASK;
        C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_UTE_MASK;
    }
    return ReturnCode;
}

/**
 *
 * Function Name : C55_Ip_CheckUserTestStatus
 * Description   : This function will check the status array integrity check
 * in user test mode.
 *
 * @implements      C55_Ip_CheckUserTestStatus_Activity
 */
C55_Ip_StatusType C55_Ip_CheckUserTestStatus(const C55_Ip_MisrType *MisrExpectedValues,
                                             C55_Ip_StateType      *TestResult
                                            )
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

#if (C55_IP_DEV_ERROR_DETECT == STD_ON)
    C55_IP_DEV_ASSERT(NULL_PTR != MisrExpectedValues);
    C55_IP_DEV_ASSERT(NULL_PTR != TestResult);
#endif

    if ((NULL_PTR == MisrExpectedValues) || (NULL_PTR == TestResult))
    {
        ReturnCode = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    else
    {
        *TestResult = C55_IP_OK;

        /* There must be an UTest operation */
        if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AIE_MASK))
        {
            /* If DONE bit goes high */
            if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK))
            {
                /* If the operation is suspended */
                if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AISUS_MASK))
                {
                    *TestResult = C55_IP_USER_TEST_SUS;
                }
                else
                {
                    ReturnCode = C55_Ip_CheckUserTestStatusExecution(MisrExpectedValues, TestResult);
                }
            }
            else
            {
                /* DONE bit is still low means the operation is in-progress */
                ReturnCode = C55_IP_STATUS_BUSY;
            }
        }
    }

    return ReturnCode;
}

/**
 * @brief   This function will check the array integrity of the flash via
 *          main interface. The user specified address sequence is used for array integrity
 *          reads and the operation is done on the specified blocks. The MISR values calculated
 *          by the hardware is compared to the values passed by the user, if they are not
 *          the same, then an error code is returned.
 *          User should call C55_Ip_CheckUserTestStatus to check the on-going status of this function.
 *          And once finish, it will do comparison between MISR values provided by user which
 *          is currently stored in 'pMisrExpectedValues' and MISR values generated by hardware
 *          and return an appropriate code according to this compared result
 *
 * @implements     C55_Ip_ArrayIntegrityCheck_Activity
 */
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheck(C55_Ip_BlockSelectType               SelectBlock,
                                             C55_Ip_ArrayIntegritySequenceType AddressSequence,
                                             C55_Ip_FlashBreakPointsType       BreakPoints,
                                             const C55_Ip_MisrType             *MisrSeedValues
                                            )
{
    C55_Ip_StatusType ReturnCode;
    uint32 ShiftBitOfBLock;

    /* Check if input parameters were correct or not */
    /* It is not possible to do array integrity operations on the UTest NVM block */
    if (SelectBlock > C55_IP_MID_BLOCK_3)
    {
        /* Wrong input parameters*/
        ReturnCode = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    else
    {
        /* There is an in-progress UTest operation */
        ReturnCode = C55_Ip_UTestCheckBusy();
    }
    if (C55_IP_STATUS_SUCCESS == ReturnCode)
    {
        /* Write password to UT0 register to enable test mode */
        C55_Ip_pBaseAddress->UT0 = C55_IP_USER_TEST_PASSWORD;
        if (0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_UTE_MASK))
        {
            /* Did not enable the Utest mode yet*/
            ReturnCode = C55_IP_STATUS_ERROR;
        }
        else
        {

            /* Select the block to be receive the array integrity check */
            ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(SelectBlock);
            C55_Ip_pBaseAddress->SEL0 |= ((uint32)1U << ShiftBitOfBLock);

            /* Set the Address sequence to be used */
            if (C55_IP_SEQUENTIAL == AddressSequence)
            {
               /* The logical sequence is used */
                C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIS_MASK;
            }
            else
            {
                /* The proprietary sequence is used */
                C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_AIS_MASK;
                /* Check the breakpoint */
                C55_Ip_UTestCheckBreakpoint(BreakPoints);
                /* Set the seed values of the MISR in UMx registers */
                C55_Ip_SetSeedMisr(MisrSeedValues);
                /* Initiate the Array Integrity Check by writing 1 to UT0_AIE bit*/
                C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIE_MASK;
                /* Return here, not wait until UT0_AID is set */
            }
        }
    }
    return ReturnCode;
}

/**
 * @brief   This function will check if there is an on-going array integrity
 *          check of the flash and suspend it via main interface.
 *
 * @implements  C55_Ip_ArrayIntegrityCheckSuspend_Activity
 */
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheckSuspend(void)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    /* There must be an UTest operation is in-progress */
    if ((0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AIE_MASK)) && (0x0U == (C55_Ip_pBaseAddress->UT0 & (C55FP_UT0_AISUS_MASK|C55FP_UT0_AID_MASK))))
    {
        /* Set bit UT0_AISUS */
        C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AISUS_MASK;
    #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        /* Prepare timeout counter */
        C55_Ip_u32ElapsedTicks = 0UL;
        C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_UTEST_SUSPEND_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    #endif
        /* Wait the UT0_AID bit goes high */
        while (0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK))
        {
        #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
            C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
            if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
            {
                /*Errors Timeout because wait for the AID bit long time*/
                ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
                break;
            }
        #endif
        }
        if ((0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AISUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT !=ReturnCode))
        {
            /* the ongoing array integrity check was not successfully suspended */
            ReturnCode = C55_IP_STATUS_ERROR;
        }
    }
    /* there is no suspended array integrity check */
    else
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    return ReturnCode;
}

static C55_Ip_StatusType C55_Ip_ArrayIntegrityResumeSuppened(void)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    /* Clear bit UT0_AISUS */
    C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_AISUS_MASK;
    #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        /* Prepare timeout counter */
        C55_Ip_u32ElapsedTicks = 0UL;
        C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_UTEST_RESUME_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    #endif
    /* Wait the UT0_AID bit goes low */
    while (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK))
    {
    #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            /*Errors Timeout because wait for the AID bit long time*/
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
            break;
        }
    #endif
    }

    if ((0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AISUS_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT !=ReturnCode))
    {
        /* the ongoing array integrity check was not successfully resumed */
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    return ReturnCode;
}


static C55_Ip_StatusType C55_Ip_ArrayIntegrityResumeBroken(void)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
    uint32 Temp;

    Temp = C55_Ip_pBaseAddress->MCR;
    /* Clear bits MCR_EER, MCR_SBC (notes: write 1 to clear) */
    Temp &= ~(C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK|C55FP_MCR_AEE_MASK|C55FP_MCR_EEE_MASK|C55FP_MCR_RVE_MASK|C55FP_MCR_RRE_MASK|C55FP_MCR_RWE_MASK|C55FP_MCR_PES_MASK|C55FP_MCR_PEP_MASK);
    Temp |=  (C55FP_MCR_EER_MASK|C55FP_MCR_SBC_MASK);
    C55_Ip_pBaseAddress->MCR = Temp;

    #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        /* Prepare timeout counter */
        C55_Ip_u32ElapsedTicks = 0UL;
        C55_Ip_u32TimeoutTicks = OsIf_MicrosToTicks(C55_IP_UTEST_RESUME_TIMEOUT, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        C55_Ip_u32CurrentTicks = OsIf_GetCounter((OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
    #endif
    /* Clear UT0_NAIBP to resume the operation */
    C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_NAIBP_MASK;
    /* Wait the UT0_AID bit goes low */
    while (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AID_MASK))
    {
    #if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
        C55_Ip_u32ElapsedTicks += OsIf_GetElapsed(&C55_Ip_u32CurrentTicks, (OsIf_CounterType)C55_IP_TIMEOUT_TYPE);
        if (C55_Ip_u32ElapsedTicks >= C55_Ip_u32TimeoutTicks)
        {
            /*Errors Timeout because wait for the AID bit long time*/
            ReturnCode = C55_IP_STATUS_ERROR_TIMEOUT;
            break;
        }
    #endif
    }

    if ((0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_NAIBP_MASK)) && (C55_IP_STATUS_ERROR_TIMEOUT !=ReturnCode))
    {
        /* the ongoing array integrity check was not successfully resumed */
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    return ReturnCode;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : C55_Ip_ArrayIntegrityCheckResume
 * Description   : This function will check if there is an on-going array integrity
 * check of the flash being suspended and resume it via main interface.
 *
 * @implements     C55_Ip_ArrayIntegrityCheckResume_Activity
 *END**************************************************************************/
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheckResume(void)
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;

    /* There must be an UTest operation */
    if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_AIE_MASK))
    {
        /* The operation is in suspended state */
        if ((C55_Ip_pBaseAddress->UT0 & (C55FP_UT0_AISUS_MASK | C55FP_UT0_AID_MASK)) == (C55FP_UT0_AISUS_MASK | C55FP_UT0_AID_MASK))
        {
            ReturnCode = C55_Ip_ArrayIntegrityResumeSuppened();
        }
            /* Resume operation is broken due to an error */
        else if (0x0U != (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_NAIBP_MASK))
        {
            ReturnCode = C55_Ip_ArrayIntegrityResumeBroken();
        }
        else
        {
            /* Do nothing */
        }
    }
    /* there is no resumed array integrity check */
    else
    {
        ReturnCode = C55_IP_STATUS_ERROR;
    }
    return ReturnCode;
}

/**
 *
 * Function Name : C55_Ip_UserMarginReadCheck
 * Description   : This function will check the user margin reads of the flash
 * via main interface. The user specified margin level is used for reads and the
 * operation is done on the specified blocks. The MISR values calculated by
 * the hardware are compared to the values passed by the user, if they are not
 * the same, then an error code is returned.
 * User should call C55_Ip_CheckUserTestStatus to check the on-going status
 * of this function. And once finish, it will do comparison between MISR values
 * provided by user which are currently stored in 'pMisrExpectedValues,' and MISR values
 * generated by hardware and return an appropriate code according to this compared result.
 *
 * @implements     C55_Ip_UserMarginReadCheck_Activity
 */
C55_Ip_StatusType C55_Ip_UserMarginReadCheck(C55_Ip_BlockSelectType         SelectBlock,
                                             C55_Ip_FlashBreakPointsType BreakPoints,
                                             C55_Ip_MarginOptionType     MarginLevel,
                                             const C55_Ip_MisrType       *MisrSeedValues
                                            )
{
    C55_Ip_StatusType ReturnCode = C55_IP_STATUS_SUCCESS;
    uint32 ShiftBitOfBLock;

    /* Check if input parameters were correct or not */
    /* It is not possible to do array integrity operations on the UTest NVM block */
    if (SelectBlock > C55_IP_MID_BLOCK_3)
    {
        /* Wrong input parameters*/
        ReturnCode = C55_IP_STATUS_ERROR_INPUT_PARAM;
    }
    else
    {
        /* There is an in-progress UTest operation */
        ReturnCode = C55_Ip_UTestCheckBusy();
    }


    if (C55_IP_STATUS_SUCCESS == ReturnCode)
    {
        /* Write password to UT0 register to enable test mode */
        C55_Ip_pBaseAddress->UT0 = C55_IP_USER_TEST_PASSWORD;
        if (0x0U == (C55_Ip_pBaseAddress->UT0 & C55FP_UT0_UTE_MASK))
        {
            /* Did not enable the Utest mode yet*/
            ReturnCode = C55_IP_STATUS_ERROR;
        }
        else
        {
            /* Select the block to be receive the array integrity check */
            ShiftBitOfBLock = C55_Ip_GetShiftBitOfBlock(SelectBlock);
            C55_Ip_pBaseAddress->SEL0 |= ((uint32)1U << ShiftBitOfBLock);
            /* Set the Address sequence to be used: linear sequence */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIS_MASK;
            /* Check breakpoint */
            C55_Ip_UTestCheckBreakpoint(BreakPoints);
            /* Set UT0_MRE to enable User Margin Read */
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_MRE_MASK;
            /* Set the Margin level to be used */
            if (C55_IP_MARGIN_LEVEL_ERASE == MarginLevel)
            {
                /* The erased level is used */
                C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_MRV_MASK;
            }
            else
            {
                /* The programmed level is used */
                C55_Ip_pBaseAddress->UT0 &= ~C55FP_UT0_MRV_MASK;
            }
            /* Set the seed values of the MISR in UMx registers */
            C55_Ip_SetSeedMisr(MisrSeedValues);
            /* Initiate the Array Integrity Check by writing 1 to UT0_AIE bit*/
            C55_Ip_pBaseAddress->UT0 |= C55FP_UT0_AIE_MASK;
            /* Return here, not wait until UT0_AID is set */
        }
    }
    return ReturnCode;
}
#endif /* (STD_ON == C55_IP_UTEST_MODE_API) */

/**
 *
 * Function Name : C55_Ip_GetFailedAddress
 * Description   : This function will get the failing address in the event of ECC
 * event error, Single Bit Correction, as well as providing the address of a
 * failure that may have raised in a program/erase operation.
 * The address captured is from main array space or UTest array space.
 *
 * @implements     C55_Ip_GetFailedAddress_Activity
 */
uint32 C55_Ip_GetFailedAddress(void)
{
    uint8  i = 0U;
    uint32 addr = 0xFFFFFFFFU;
    uint32 addrValue = C55_Ip_pBaseAddress->ADR;
    uint32 addrOffset = addrValue & C55FP_ADR_ADDR_MASK;
    uint32 checkSizeBlockError;
    uint32 checkTypeBlockError;
    uint32 sizeBlockFail = 0U;
    uint32 checkRegionBlockError = 0U;
    uint32 checkaddressSpaceError = 0U;

    checkRegionBlockError = (uint32)((addrValue & C55FP_ADR_AMEM_MASK) >> C55FP_ADR_AMEM_SHIFT);
    checkTypeBlockError = (uint32)((addrValue & C55FP_ADR_aH_MASK) >> C55FP_ADR_aH_SHIFT) + (2U * ((addrValue & C55FP_ADR_aM_MASK) >> C55FP_ADR_aM_SHIFT)) + (4U * ((addrValue & C55FP_ADR_aL_MASK) >> C55FP_ADR_aL_SHIFT)) + (8U * ((addrValue & C55FP_ADR_a256k_MASK) >> C55FP_ADR_a256k_SHIFT));
    checkSizeBlockError = (uint32)(((addrValue & C55FP_ADR_a16k_MASK) >> C55FP_ADR_a16k_SHIFT) + (2U * ((addrValue & C55FP_ADR_a32k_MASK) >> C55FP_ADR_a32k_SHIFT)) + (4U * ((addrValue & C55FP_ADR_a64k_MASK) >> C55FP_ADR_a64k_SHIFT)));
    checkaddressSpaceError =  (uint32)((addrValue & C55FP_ADR_SAD_MASK) >> C55FP_ADR_SAD_SHIFT);

    /* Address captured from main array or Utest space */
    /* Address captured from Utest space */
    if (checkaddressSpaceError != 0x00u)
    {
        addr = addrOffset + C55_Ip_BlockBaseAddress[C55_IP_MAX_BLOCK - 1U];
    }
    /* Address captured from main space */
    else
    {
        switch (checkSizeBlockError)
        {
            case 1U:
                sizeBlockFail = C55_IP_16KB_SIZE;
                break;
            case 2U:
                sizeBlockFail = C55_IP_32KB_SIZE;
                break;
            case 4U:
                sizeBlockFail = C55_IP_64KB_SIZE;
                break;
            default:
                /* Do nothing */
                break;
        }

        switch (checkTypeBlockError)
        {
#if (C55_IP_NUM_HIGH_BLOCK != 0U)
            case 1U:
                for (i = (C55_IP_NUM_MID_BLOCK + C55_IP_NUM_LOW_BLOCK); i < (C55_IP_NUM_MID_BLOCK + C55_IP_NUM_LOW_BLOCK + C55_IP_NUM_HIGH_BLOCK); i++)
                {
                    if (((C55_Ip_BlockRegion[i] % 2U) == checkRegionBlockError) && (C55_Ip_BlockSize[i] == sizeBlockFail))
                    {
                        addr = addrOffset + C55_Ip_BlockBaseAddress[i];
                        break;
                    }
                }
                break;
#endif /* (C55_IP_NUM_HIGH_BLOCK != 0U) */
#if (C55_IP_NUM_MID_BLOCK != 0U)
            case 2U:
                for (i = C55_IP_NUM_LOW_BLOCK; i < (C55_IP_NUM_MID_BLOCK + C55_IP_NUM_LOW_BLOCK); i++)
                {
                    if (((C55_Ip_BlockRegion[i] % 2U) == checkRegionBlockError) && (C55_Ip_BlockSize[i] == sizeBlockFail))
                    {
                        addr = addrOffset + C55_Ip_BlockBaseAddress[i];
                        break;
                    }
                }
                break;
#endif /* (C55_IP_NUM_MID_BLOCK != 0U) */
#if (C55_IP_NUM_LOW_BLOCK != 0U)
            case 4U:
                for (i = 0U; i < C55_IP_NUM_LOW_BLOCK; i++)
                {
                    if (((C55_Ip_BlockRegion[i] % 2U) == checkRegionBlockError) && (C55_Ip_BlockSize[i] == sizeBlockFail))
                    {
                        addr = addrOffset + C55_Ip_BlockBaseAddress[i];
                        break;
                    }
                }
                break;
#endif /* (C55_IP_NUM_LOW_BLOCK != 0U) */
#if (C55_IP_NUM_256K_BLOCK != 0U)
            case 8U:
                addr = addrOffset + C55_IP_256KB_BASE_ADDRESS;
                break;
#endif
            default:
                /* Do nothing */
                break;
        }
    }
    return addr;
}

#define MEM_43_INFLS_STOP_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"


#endif /* #if (C55_IP_AVAILABLE == STD_ON) */


#ifdef __cplusplus
}
#endif

/** @} */
