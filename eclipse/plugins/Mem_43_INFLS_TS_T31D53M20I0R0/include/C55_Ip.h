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

#ifndef C55_IP_H
#define C55_IP_H

/**
 * @file       C55_Ip.h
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
#include "Mcal.h"
#include "C55_Ip_Types.h"
#include "C55_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_VENDOR_ID_H                       43
#define C55_IP_AR_RELEASE_MAJOR_VERSION_H        4
#define C55_IP_AR_RELEASE_MINOR_VERSION_H        7
#define C55_IP_AR_RELEASE_REVISION_VERSION_H     0
#define C55_IP_SW_MAJOR_VERSION_H                2
#define C55_IP_SW_MINOR_VERSION_H                0
#define C55_IP_SW_PATCH_VERSION_H                0


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if ((C55_IP_AR_RELEASE_MAJOR_VERSION_H != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (C55_IP_AR_RELEASE_MINOR_VERSION_H != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of C55_Ip.h and Mcal.h are different"
    #endif
#endif

/* Check if current file and C55_Ip_Types header file are of the same vendor */
#if (C55_IP_TYPES_VENDOR_ID_CFG != C55_IP_VENDOR_ID_H)
    #error "C55_Ip.h and C55_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and C55_Ip_Types header file are of the same Autosar version */
#if ((C55_IP_TYPES_AR_RELEASE_MAJOR_VERSION_CFG    != C55_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (C55_IP_TYPES_AR_RELEASE_MINOR_VERSION_CFG    != C55_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (C55_IP_TYPES_AR_RELEASE_REVISION_VERSION_CFG != C55_IP_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of C55_Ip.h and C55_Ip_Types.h are different"
#endif
/* Check if current file and C55_Ip_Types header file are of the same Software version */
#if ((C55_IP_TYPES_SW_MAJOR_VERSION_CFG != C55_IP_SW_MAJOR_VERSION_H) || \
     (C55_IP_TYPES_SW_MINOR_VERSION_CFG != C55_IP_SW_MINOR_VERSION_H) || \
     (C55_IP_TYPES_SW_PATCH_VERSION_CFG != C55_IP_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of C55_Ip.h and C55_Ip_Types.h are different"
#endif

/* Check if current file and C55_Ip_Cfg header file are of the same vendor */
#if (C55_IP_VENDOR_ID_CFG != C55_IP_VENDOR_ID_H)
    #error "C55_Ip.h and C55_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and C55_Ip_Cfg header file are of the same Autosar version */
#if ((C55_IP_AR_RELEASE_MAJOR_VERSION_CFG    != C55_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (C55_IP_AR_RELEASE_MINOR_VERSION_CFG    != C55_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (C55_IP_AR_RELEASE_REVISION_VERSION_CFG != C55_IP_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of C55_Ip.h and C55_Ip_Cfg.h are different"
#endif
/* Check if current file and C55_Ip_Cfg header file are of the same Software version */
#if ((C55_IP_SW_MAJOR_VERSION_CFG != C55_IP_SW_MAJOR_VERSION_H) || \
     (C55_IP_SW_MINOR_VERSION_CFG != C55_IP_SW_MINOR_VERSION_H) || \
     (C55_IP_SW_PATCH_VERSION_CFG != C55_IP_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of C55_Ip.h and C55_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

#if (C55_IP_AVAILABLE == STD_ON)

#if ((C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON))
    #define C55_DSI_EXC_SYNDROME        (0x00008200U)
#endif

#if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
    /** @brief The protection size of the PFlash PFCR4 */
    #define PFLASH_PFCR4_OFFSET         (0x10U)
    /** @brief The protection size of the C55 MCR */
    #define C55FP_MCR_OFFSET            (0x00U)
#endif

#ifdef MCAL_PLATFORM_ARM
#define MEM_43_INFLS_ARM_FAR_CALL2THUMB_CODE_BIT0_U32 (0x00000001UL)
/* Macro for Access Code Call. On ARM/Thumb, BLX instruction used by the compiler for calling a function
pointed to by the pointer requires that LSB bit of the address is set to one if the called fcn is coded in Thumb. */
#define MEM_43_INFLS_AC_CALL(ptr2fcn, ptr2fcnType) ((ptr2fcnType)(((uint32)(ptr2fcn)) | MEM_43_INFLS_ARM_FAR_CALL2THUMB_CODE_BIT0_U32))
#else

#define MEM_43_INFLS_AC_CALL(ptr2fcn, ptr2fcnType) (ptr2fcn)
#endif /* #ifdef MCAL_PLATFORM_ARM */

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

#define MEM_43_INFLS_START_SEC_CONST_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"

/* Base address for C55 peripheral */
extern C55FP_Type *const C55_Ip_pBaseAddress;

#define MEM_43_INFLS_STOP_SEC_CONST_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"

#define MEM_43_INFLS_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
extern uint32 C55_Ip_u32ElapsedTicks;
extern uint32 C55_Ip_u32TimeoutTicks;
extern uint32 C55_Ip_u32CurrentTicks;
#endif

#define MEM_43_INFLS_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Mem_43_INFLS_MemMap.h"

/*==================================================================================================
*                                     FUNCTION PROTOTYPES
==================================================================================================*/

#define MEM_43_INFLS_START_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"

/**
 * @brief    Set synch/Asynch at IP layer base on the bAsynch of HLD
 *
 * @details  This function will change C55_Ip_bAsync value at IP layer. Its param base on the bAsynch of HLD.
 *           Thanks for this param, writting and erasing will operate at synch or Asynch mode.
 *
 * @pre     The module has to be initialized
 *
 */
void C55_Ip_SetAsyncMode(const boolean Async);

#if (STD_ON == C55_IP_SECTOR_SET_LOCK_API)
/**
 * @brief        Locks the selected block
 *
 * @details      Locks the selected block for the requesting core if possible.
 *               This function shall cover all the address spaces available.
 *
 * @param[in]    BlockSelect     block to be locked.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS  Block was locked successfully
 * @retval       C55_IP_STATUS_ERROR    The requested block was locked by another core
 * @pre          The module has to be initialized and not busy.
 *
 */
C55_Ip_StatusType C55_Ip_SetLock(C55_Ip_BlockSelectType BlockSelect);
#endif /* STD_ON == C55_IP_SECTOR_SET_LOCK_API */

/**
 * @brief        Returns the locking status of the selected block
 *
 * @details      Returns the locking status of the selected block.
 *               This function shall cover all the address spaces available.
 *
 * @param[in]    BlockSelect   Block to be checked for locking.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_BLOCK_UNPROTECTED  Block was not locked
 * @retval       C55_IP_STATUS_BLOCK_PROTECTED    Block was locked
 * @retval       C55_IP_STATUS_ERROR  The requested block is invalid
 *
 * @pre          The module has to be initialized and not busy.
 */
C55_Ip_StatusType C55_Ip_GetLock(C55_Ip_BlockSelectType BlockSelect);

/**
 * @brief        Unlocks the selected block for the requesting core if possible
 *
 * @details      Unlocks the selected block for the requesting core if possible.
 *               This function shall cover all the address spaces available.
 *
 * @param[in]    BlockSelect     Block to be unlocked.ck lock
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS  Block was unlocked successfully
 * @retval       C55_IP_STATUS_ERROR    The requested block was unlocked by another core or the block input is out of range
 *
 * @pre          The module has to be initialized and not busy.
 *
 */
C55_Ip_StatusType C55_Ip_ClearLock(C55_Ip_BlockSelectType BlockSelect);

/**
 * @brief        Get block number from specified address.
 *
 * @details      Get block number from specified address.
 *
 * @param[in]    u32LogicalAddress   target address
 *
 * @return       C55_Ip_BlockSelectType
 * @retval       The block number
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_BlockSelectType C55_Ip_GetBlockNumberFromAddress(uint32 u32LogicalAddress);

/**
 * @brief        Initializes the C55 module
 *
 * @details      This function will initialize c55 module and clear all error flags.
 *
 * @param[in]    InitConfig   Pointer to the driver configuration structure.
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS            Initialization is success long time
 *
 */
C55_Ip_StatusType C55_Ip_Init(const C55_ConfigType *InitConfig);

/**
 * @brief         Accepts an erase job over one of the blocks if possible
 *
 * @details       Accepts an erase job over one of the blocks if possible.
 *                Starts the high voltage erase and then exits. The status of the hardware erase must
 *                be verified by calling asynchronously the C55_Ip_CheckEraseStatus function.
 *                 The C55_Ip_Erase function shall cover all the available blocks.
 *
 * @param[in]    VirtualSector     Sector to be erased.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Hardware erase started successfully
 * @retval       C55_IP_STATUS_ERROR_INPUT_PARAM   The selected sector is out of bound
 * @retval       C55_IP_STATUS_ERROR               There is another job configured or in progress or
 *                                                 @p The sector is locked by another core or couldn't be unlocked.
 * @retval       STATUS_C55_IP_ERROR_TIMEOUT       The erase operation exceeded the timeout - Status value available only if the timeout feature is enabled
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_Erase(C55_Ip_BlockSelectType BlockSelect);

/**
 * @brief         Checks the status of the hardware erase started by the C55_Ip_Erase function.
 *
 * @details       Checks the status of the hardware erase started by the C55_Ip_Erase function.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Erase performed successfully
 * @retval       C55_IP_STATUS_BUSY                Hardware erase is still in progress
 * @retval       C55_IP_STATUS_ERROR               There was an error during the hardware erase.
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The erase operation exceeded the timeout - Status value available only if the timeout feature is enabled.
 * @retval       C55_IP_STATUS_ERROR_BLANK_CHECK   The sector was not erased correctly - Status value available only if the blank check feature is enabled
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_CheckEraseStatus(void);

/**
 * @brief         Suspend a current operation of Flash erase sector command.
 *
 * @details       Suspend a current operation of Flash erase sector command.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Erase operation is suspended successfully or nothing is suspended if there is no high voltage operation
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The suspend erase operation exceeded the timeout
 * @retval       C55_IP_STATUS_ERROR               Erase operation is failed to suspend an on-going high voltage operation
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_EraseSuspend(void);

/**
 * @brief         Resume a current operation of Flash erase sector command.
 *
 * @details       Resume a current operation of Flash erase sector command.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Erase operation resumed successfully or there is no suspended erase operation
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The resume erase operation exceeded the timeout
 * @retval       C55_IP_STATUS_ERROR               Erase operation resumed fail if high voltage was set
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_EraseResume(void);

/**
 * @brief        Writes data into the memory. Initiates the hardware write and then exits.
 *
 * @details      Writes data into the memory. Initiates the hardware write and then exits.
 *               the status of the hardware erase must be verified by calling asynchronously the C55_Ip_CheckWriteStatus function.
 *
 * @param[in]    LogicalAddress     The start address of the write, must be aligned with 8 bytes.
 * @param[in]    Length             Size in bytes of the flash region to be programed, must be aligned with 8 bytes and the maximum value is 128 bytes.
 * @param[in]    SourceAddressPtr   Source program buffer address.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Program performed successfully
 * @retval       C55_IP_STATUS_ERROR_INPUT_PARAM   The input parameters are invalid.
 * @retval       C55_IP_STATUS_ERROR               There is another job configured or in progress or
 *                                                 @p The sector is locked by another core or couldn't be unlocked.
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The erase operation exceeded the timeout - Status value available only if the timeout feature is enabled
 * @retval       C55_IP_STATUS_ERROR_BLANK_CHECK   The sector has not been completely erased, its contents are not in erased state (available only if the erase verification feature is enabled)
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_Write(uint32 LogicalAddress,
                            uint32 Length,
                            const uint8 *SourceAddressPtr);

/**
 * @brief         Checks the status of the hardware program started by the C55_Ip_Write function.
 *
 * @details       Checks the status of the hardware program started by the C55_Ip_Write function.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS                Program performed successfully
 * @retval       C55_IP_STATUS_BUSY                   Hardware program is still in progress
 * @retval       C55_IP_STATUS_ERROR                  There was an error during the hardware program.
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT          The program operation exceeded the timeout - Status value available only if the timeout feature is enabled.
 * @retval       C55_IP_STATUS_ERROR_PROGRAM_VERIFY   The data was not written correctly into the memory - Status available only of program verify feature is enabled
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_CheckWriteStatus(void);


/**
 * @brief         Suspend a current operation of Flash Program sector command.
 *
 * @details       Suspend a current operation of Flash Program sector command.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Write operation is suspended successfully or nothing is suspended if there is no high voltage operation
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The suspend Program operation exceeded the timeout
 * @retval       C55_IP_STATUS_ERROR               Write operation is failed to suspend an on-going high voltage operation
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_WriteSuspend(void);

/**
 * @brief         Resume a current operation of Flash Program sector command.
 *
 * @details       Resume a current operation of Flash Program sector command.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Write operation resumed successfully or there is no suspended write operation
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT       The resume Write operation exceeded the timeout
 * @retval       C55_IP_STATUS_ERROR               Write operation resumed fail if high voltage was set
 *
 * @pre          The module has to be initialized.
 *
 */
C55_Ip_StatusType C55_Ip_WriteResume(void);

/**
 * @brief        Checks that there is the desired data at the specified address
 *
 * @details      Checks that there is the desired data at the specified address.
 *               If the compare is intented to be a blank check, the SourceAddressPtr should be NULL.
 *
 * @param[in]    LogicalAddress     The start address of the area to be checked.
 * @param[in]    Length             Check size
 * @param[in]    SourceAddressPtr   Pointer to the data expected to be read.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS               Read performed successfully.
 * @retval       C55_IP_STATUS_ERROR_INPUT_PARAM     Input parameters are invalid.
 * @retval       C55_IP_STATUS_ERROR                 There was an error while reading.
 * @retval       C55_IP_STATUS_ERROR_PROGRAM_VERIFY  The expected data was not found completely at the specified address
 *
 * @pre          The module has to be initialized and not busy.
 */
C55_Ip_StatusType C55_Ip_Compare(uint32 LogicalAddress,
                                uint32 Length,
                                const uint8 *SourceAddressPtr);

/**
 * @brief        This function fills data to DestAddressPtr
 *
 * @details      This function fills data to DestAddressPtr with data from the specified address
 *
 * @param[in]    LogicalAddress   The start address of the area to be read.
 * @param[in]    Length           Read size
 * @param[in]    DestAddressPtr   Pointer to the destination of the read.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS             Read performed successfully.
 * @retval       C55_IP_STATUS_ERROR_INPUT_PARAM   Input parameters are invalid.
 * @retval       C55_IP_STATUS_ERROR               There was an error while reading.
 *
 * @pre          The module has to be initialized and not busy.
 *
 */
C55_Ip_StatusType C55_Ip_Read(uint32 LogicalAddress,
                            uint32 Length,
                            uint8 *DestAddressPtr);

/*!
 * @brief        Abort a program or erase operation
 *
 * @details      This function will abort a program or erase operation in user
 *               mode and clear all PGM, APGM, ERS, AERS, EHV, AEHV bits in MCR,AMCRS registers
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS : The operation is successful.
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT: the operation error because wait for the Done bit long time
 *
 */
C55_Ip_StatusType C55_Ip_Abort(void);

/*!
 * @brief        Abort a program suspend or erase suspend operation or erase suspend program suspend
 *
 * @details      This function will bort a program suspend or erase suspend operation or erase suspend program suspend in user
 *               mode and clear all PGM,ERS,ESUS,PSUS,EHV bits in MCR registers
 *
 * @return        C55_Ip_StatusType
 * @retval        C55_IP_STATUS_SUCCESS : The operation is successful.
 * @retval        C55_IP_STATUS_ERROR : Operation failure status.
 * @retval        C55_IP_STATUS_ERROR_TIMEOUT: the operation error because wait for the Done bit long time.
 *
 */
C55_Ip_StatusType C55_Ip_AbortSuspended(void);

#if (STD_ON == C55_IP_UTEST_MODE_API)
/**
 * @brief    Check the operation in user test mode
 *
 * @details  This function will check the status array integrity check
 *           in user test mode.
 *
 * @param[in]      MisrExpectedValues The MISR values calculated by the user to do comparison with MISR values generated by hardware.
 * @param[out]     TestResult The value return the state of flash.
 *
 * @return         C55_Ip_StatusType
 * @retval         C55_IP_STATUS_SUCCESS            The operation is successful
 * @retval         C55_IP_STATUS_ERROR              Operation failure status
 * @retval         C55_IP_STATUS_BUSY               In progress status
 * @retval         C55_IP_STATUS_ERROR_INPUT_PARAM  input parameters is invalid
 *
 * @pre            The module has to be initialized
 *
 */
C55_Ip_StatusType C55_Ip_CheckUserTestStatus(const C55_Ip_MisrType *MisrExpectedValues,
                                             C55_Ip_StateType *TestResult
                                            );
/**
 * @brief    Check the array integrity of the flash memory
 *
 * @details  This function will check the array integrity of the flash via
 *           main interface. The user specified address sequence is used for array integrity
 *           reads and the operation is done on the specified blocks. The MISR values calculated
 *           by the hardware is compared to the values passed by the user, if they are not
 *           the same, then an error code is returned.
 *           User should call C55_Ip_CheckUserTestStatus to check the on-going status of this function.
 *           And once finish, it will do comparison between MISR values provided by user which
 *           is currently stored in 'pMisrExpectedValues' and MISR values generated by hardware
 *           and return an appropriate code according to this compared result.
 *
 * @param[in]       SelectBlock     Select the block base address for checking.
 * @param[in]       AddressSequence Determine the address sequence to be used during array integrity checks.
 * @param[in]       BreakPoints     Specify an option to allow stopping the operation on errors.
 * @param[in]       MisrSeedValues  Value to be written in the MISR registers prior to the check
 *
 * @return          C55_Ip_StatusTypes
 * @retval          C55_IP_STATUS_SUCCESS            The operation is successful.
 * @retval          C55_IP_STATUS_BUSY               New operation cannot be performed while previous high voltage operation in progress.
 * @retval          C55_IP_STATUS_ERROR_INPUT_PARAM  Input parameters are invalid.
 * @retval          C55_IP_STATUS_ERROR              It's impossible to enable an operation
 * @retval          C55_IP_STATUS_ERROR_TIMEOUT      Errors Timeout because wait for the Done bit long time
 *
 * @pre             The module has to be initialized
 *
 */
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheck(C55_Ip_BlockSelectType SelectBlock,
                                             C55_Ip_ArrayIntegritySequenceType AddressSequence,
                                             C55_Ip_FlashBreakPointsType BreakPoints,
                                             const C55_Ip_MisrType *MisrSeedValues
                                            );

/**
 * @brief   Suspend an on-going array integrity check
 *
 * @details This function will check if there is an on-going array integrity
 *          check of the flash and suspend it via main interface.
 *
 * @return    C55_Ip_StatusType
 * @retval    C55_Ip_STATUS_SUCCESS  array integrity check suspending was successful.
 * @retval    C55_IP_STATUS_ERROR    there is no suspended array integrity check or not successfully resumed.
 *
 * @pre       The module has to be initialized
 *
 */
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheckSuspend(void);

/**
 * @brief      Resume the previous suspend operation
 *
 * @details    This function will check if there is an on-going array integrity
 *             check of the flash being suspended and resume it via main interface.
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS  array integrity check resuming was successful.
 * @retval       C55_IP_STATUS_ERROR    there is no suspended array integrity check or not successfully resumed.
 *
 * @pre       The module has to be initialized
 *
 */
C55_Ip_StatusType C55_Ip_ArrayIntegrityCheckResume(void);

/**
 * @brief     Check the user margin read of the flash memory
 *
 * @details   This function will check the user margin reads of the flash
 *            via main interface. The user specified margin level is used for reads and the
 *            operation is done on the specified blocks. The MISR values calculated by
 *            the hardware are compared to the values passed by the user, if they are not
 *            the same, then an error code is returned.
 *            User should call C55_Ip_CheckUserTestStatus to check the on-going status
 *            of this function. And once finish, it will do comparison between MISR values
 *            provided by user which are currently stored in 'pMisrExpectedValues,' and MISR values
 *            generated by hardware and return an appropriate code according to this compared result.
 *
 * @param[in] SelectBlock           Select the block base address for checking.
 * @param[in] BreakPoints           An option to allow stopping the operation on errors.
 * @param[in] MarginLevel           The margin level to be used during margin read checks.
 * @param[in] MisrSeedValues        Value to be written in the MISR registers prior to the check
 *
 * @return       C55_Ip_StatusType
 * @retval       C55_IP_STATUS_SUCCESS            The operation is successful.
 * @retval       C55_IP_STATUS_BUSY               New operation cannot be performed while previous high voltage operation in progress.
 * @retval       C55_IP_STATUS_ERROR_INPUT_PARAM  Input parameters are invalid.
 * @retval       C55_IP_STATUS_ERROR              It's impossible to enable an operation
 * @retval       C55_IP_STATUS_ERROR_TIMEOUT      Errors Timeout because wait for the Done bit long time
 *
 * @pre          The module has to be initialized
 *
 */
C55_Ip_StatusType C55_Ip_UserMarginReadCheck(C55_Ip_BlockSelectType SelectBlock,
                                             C55_Ip_FlashBreakPointsType BreakPoints,
                                             C55_Ip_MarginOptionType MarginLevel,
                                             const C55_Ip_MisrType *MisrSeedValues
                                            );
#endif /* (STD_ON == C55_IP_UTEST_MODE_API) */

#if ( (C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON) )
/**
 * @brief Report Ecc UnCorrected Error for IP layer
 *
 */
void C55_Ip_ReportEccUnCorrectedError(void);
#endif

/**
 * @brief    Get the failing address in memory
 *
 * @details  This function will get the failing address in the event of ECC
 *           event error, Single Bit Correction, as well as providing the address of a
 *           failure that may have occurred in a program/erase operation.
 *
 * @return  uint32
 * @retval  Return the address is failed in the event or single bit correction (return 0xFFFFFFFF if no failed address).
 *
 * @pre     The module has to be initialized
 *
 */
uint32 C55_Ip_GetFailedAddress(void);

#define MEM_43_INFLS_STOP_SEC_CODE
#include "Mem_43_INFLS_MemMap.h"

#endif /* #if (C55_IP_AVAILABLE == STD_ON) */

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* C55_IP_H */
