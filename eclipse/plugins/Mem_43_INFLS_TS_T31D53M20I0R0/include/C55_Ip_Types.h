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

#ifndef C55_IP_TYPES_H
#define C55_IP_TYPES_H

/**
 *   @file     C55_Ip_Types.h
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
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_TYPES_VENDOR_ID_CFG                    43
#define C55_IP_TYPES_AR_RELEASE_MAJOR_VERSION_CFG     4
#define C55_IP_TYPES_AR_RELEASE_MINOR_VERSION_CFG     7
#define C55_IP_TYPES_AR_RELEASE_REVISION_VERSION_CFG  0
#define C55_IP_TYPES_SW_MAJOR_VERSION_CFG             2
#define C55_IP_TYPES_SW_MINOR_VERSION_CFG             0
#define C55_IP_TYPES_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if C55_Ip_Types header file and Std_Types.h header file are of the same Autosar version */
    #if ((C55_IP_TYPES_AR_RELEASE_MAJOR_VERSION_CFG != STD_AR_RELEASE_MAJOR_VERSION) || \
         (C55_IP_TYPES_AR_RELEASE_MINOR_VERSION_CFG != STD_AR_RELEASE_MINOR_VERSION) \
        )
        #error "Autosar Version Numbers of C55_Ip_Types.h and Std_Types.h are different"
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/*! @brief The number of low blocks */
#define C55_IP_MAX_LOW_BLOCK                       (4U)
/*! @brief The number of mid blocks */
#define C55_IP_MAX_MID_BLOCK                       (4U)
/*! @brief The number of utest blocks */
#define C55_IP_MAX_UTEST_BLOCK                     (1U)
/*! @brief The number blocks */
#define C55_IP_MAX_BLOCK                           (9U)

/* @brief The base address of the 16KB high block. */
#define C55_IP_16KB_HIGH_BASE_ADDRESS              (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 32KB high block. */
#define C55_IP_32KB_HIGH_BASE_ADDRESS              (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 64KB high block. */
#define C55_IP_64KB_HIGH_BASE_ADDRESS              (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 16KB mid block. */
#define C55_IP_16KB_MID_BASE_ADDRESS               (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 32KB mid block. */
#define C55_IP_32KB_MID_BASE_ADDRESS               (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 64KB mid block. */
#define C55_IP_64KB_MID_BASE_ADDRESS               (uint32)(0x4E040000U)
/* @brief The base address of the 16KB low block. */
#define C55_IP_16KB_LOW_BASE_ADDRESS               (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 32KB low block. */
#define C55_IP_32KB_LOW_BASE_ADDRESS               (uint32)(0xFFFFFFFFU)
/* @brief The base address of the 64KB low block. */
#define C55_IP_64KB_LOW_BASE_ADDRESS               (uint32)(0x4E000000U)
/* @brief The base address of the 256KB block. */
#define C55_IP_256KB_BASE_ADDRESS                  (uint32)(0xFFFFFFFFU)
/* @brief The size of 16K block. */
#define C55_IP_16KB_SIZE                           (0x4000U)
/* @brief The size of 32K block. */
#define C55_IP_32KB_SIZE                           (0x8000U)
/* @brief The size of 64K block. */
#define C55_IP_64KB_SIZE                           (0x10000U)
/* @brief The number of low block */
#define C55_IP_NUM_LOW_BLOCK                       (0x04U)
/* @brief The number of 16K low block */
#define C55_IP_NUM_16K_LOW_BLOCK                   (0x00U)
/* @brief The number of 32K low block */
#define C55_IP_NUM_32K_LOW_BLOCK                   (0x00U)
/* @brief The number of 64K low block */
#define C55_IP_NUM_64K_LOW_BLOCK                   (0x04U)

/* @brief The number of mid block */
#define C55_IP_NUM_MID_BLOCK                       (0x04U)
/* @brief The number of 16K mid block */
#define C55_IP_NUM_16K_MID_BLOCK                   (0x00U)
/* @brief The number of 32K mid block */
#define C55_IP_NUM_32K_MID_BLOCK                   (0x00U)
/* @brief The number of 64K mid block */
#define C55_IP_NUM_64K_MID_BLOCK                   (0x04U)

/* @brief The number of high block */
#define C55_IP_NUM_HIGH_BLOCK                      (0x00U)
/* @brief The number of 16K high block */
#define C55_IP_NUM_16K_HIGH_BLOCK                  (0x00U)
/* @brief The number of 32K high block */
#define C55_IP_NUM_32K_HIGH_BLOCK                  (0x00U)
/* @brief The number of 64K high block */
#define C55_IP_NUM_64K_HIGH_BLOCK                  (0x00U)

#define C55_IP_NUM_256K_BLOCK                      (0x00U)

/*! Low blocks */
#define C55_IP_BLOCK_BASE_ADDR                     (uint32)(0x4E000000U)
#define C55_IP_BLOCK_END_ADDR                      (uint32)(0x4E07FFFFU)

#define C55_IP_LOW_BLOCK0_ADDR                     (uint32)(0x4E000000U)
#define C55_IP_LOW_BLOCK0_END_ADDR                 (uint32)(0x4E00FFFFU)
#define C55_IP_LOW_BLOCK0_SIZE                     (0x00010000U)
#define C55_IP_LOW_BLOCK0_REGION                   (0x00U)

#define C55_IP_LOW_BLOCK1_ADDR                     (uint32)(0x4E010000U)
#define C55_IP_LOW_BLOCK1_END_ADDR                 (uint32)(0x4E01FFFFU)
#define C55_IP_LOW_BLOCK1_SIZE                     (0x00010000U)
#define C55_IP_LOW_BLOCK1_REGION                   (0x00U)

#define C55_IP_LOW_BLOCK2_ADDR                     (uint32)(0x4E020000U)
#define C55_IP_LOW_BLOCK2_END_ADDR                 (uint32)(0x4E02FFFFU)
#define C55_IP_LOW_BLOCK2_SIZE                     (0x00010000U)
#define C55_IP_LOW_BLOCK2_REGION                   (0x01U)

#define C55_IP_LOW_BLOCK3_ADDR                     (uint32)(0x4E030000U)
#define C55_IP_LOW_BLOCK3_END_ADDR                 (uint32)(0x4E03FFFFU)
#define C55_IP_LOW_BLOCK3_SIZE                     (0x00010000U)
#define C55_IP_LOW_BLOCK3_REGION                   (0x01U)

/* Mid blocks */
#define C55_IP_MID_BLOCK0_ADDR                     (uint32)(0x4E040000U)
#define C55_IP_MID_BLOCK0_END_ADDR                 (uint32)(0x4E04FFFFU)
#define C55_IP_MID_BLOCK0_SIZE                     (0x00010000U)
#define C55_IP_MID_BLOCK0_REGION                   (0x02U)

#define C55_IP_MID_BLOCK1_ADDR                     (uint32)(0x4E050000U)
#define C55_IP_MID_BLOCK1_END_ADDR                 (uint32)(0x4E05FFFFU)
#define C55_IP_MID_BLOCK1_SIZE                     (0x00010000U)
#define C55_IP_MID_BLOCK1_REGION                   (0x02U)

#define C55_IP_MID_BLOCK2_ADDR                     (uint32)(0x4E060000U)
#define C55_IP_MID_BLOCK2_END_ADDR                 (uint32)(0x4E06FFFFU)
#define C55_IP_MID_BLOCK2_SIZE                     (0x00010000U)
#define C55_IP_MID_BLOCK2_REGION                   (0x03U)

#define C55_IP_MID_BLOCK3_ADDR                     (uint32)(0x4E070000U)
#define C55_IP_MID_BLOCK3_END_ADDR                 (uint32)(0x4E07FFFFU)
#define C55_IP_MID_BLOCK3_SIZE                     (0x00010000U)
#define C55_IP_MID_BLOCK3_REGION                   (0x03U)

/* Utest block */
#define C55_IP_UTEST_BLOCK_ADDR                    (uint32)(0x4EFF8000U)
#define C55_IP_UTEST_BLOCK_END_ADDR                (uint32)(0x4EFFBFFFU)
#define C55_IP_UTEST_BLOCK_SIZE                    (0x00004000U)
#define C55_IP_UTEST_BLOCK_REGION                  (0x00U)


/*! @brief the number of bytes uses to compare (1 byte) */
#define C55_IP_READ_SIZE_1BYTE                     (1U)

/*! @brief the number of bytes uses to compare (2 bytes) */
#define C55_IP_READ_SIZE_2BYTE                     (2U)

/*! @brief the number of bytes uses to compare (4 bytes) */
#define C55_IP_READ_SIZE_4BYTE                     (4U)

/*! @brief  Program alignment */
#define C55_IP_WRITE_ALIGNMENT                     (8U)

/*! @brief  Main interface program data registers */
#define C55_IP_WRITE_MAX_SIZE                      (128U)


/**
 * @brief  For UTE bit, the password 0xF9F9_9999 must be written to the UT0 register, and this must be a 32bit write
 */
#define C55_IP_USER_TEST_PASSWORD   (0xF9F99999U)
/**
 * @brief  Time out for wait done
 */
#define C55_IP_USER_TEST_WAIT     (450U)
/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

typedef uint32 C55_Ip_BlockSelectType;

#define C55_IP_LOW_BLOCK_0                          0x00U
#define C55_IP_LOW_BLOCK_1                          0x01U
#define C55_IP_LOW_BLOCK_2                          0x02U
#define C55_IP_LOW_BLOCK_3                          0x03U
#define C55_IP_MID_BLOCK_0                          0x04U
#define C55_IP_MID_BLOCK_1                          0x05U
#define C55_IP_MID_BLOCK_2                          0x06U
#define C55_IP_MID_BLOCK_3                          0x07U
#define C55_IP_UTEST_BLOCK                          0x08U
#define C55_IP_BLOCK_ERROR                          0xFFU    /* default and error return value */


/**
 *  @brief Enumeration of checking status errors or not.
 */
typedef enum
{
    C55_IP_STATUS_SUCCESS                      = 0x00U,    /*!< Successful job */
    C55_IP_STATUS_BUSY                         = 0x01U,    /*!< IP is performing an operation */
    C55_IP_STATUS_ERROR                        = 0x02U,    /*!< Error - general code */
    C55_IP_STATUS_ERROR_TIMEOUT                = 0x03U,    /*!< Error - exceeded timeout */
    C55_IP_STATUS_ERROR_INPUT_PARAM            = 0x04U,    /*!< Error - wrong input parameter */
    C55_IP_STATUS_ERROR_BLANK_CHECK            = 0x05U,    /*!< Error - selected memory area is not erased */
    C55_IP_STATUS_ERROR_PROGRAM_VERIFY         = 0x06U,    /*!< Error - selected memory area doesn't contain desired value */
    C55_IP_STATUS_ERROR_USER_TEST_BREAK_SBC    = 0x07U,    /*!< Error - single bit correction */
    C55_IP_STATUS_ERROR_USER_TEST_BREAK_DBD    = 0x08U,    /*!< Error - double bit detection */
    C55_IP_STATUS_BLOCK_UNPROTECTED            = 0x09U,    /*!< Checked sector is unlocked */
    C55_IP_STATUS_BLOCK_PROTECTED              = 0x0AU,    /*!< Checked sector is locked */
    C55_IP_STATUS_ECC_UNCORRECTED              = 0x0BU,    /*!< Ecc uncorrected error */
    C55_IP_STATUS_ECC_CORRECTED                = 0x0CU     /*!< Ecc corrected error */
} C55_Ip_StatusType;


/**
 *  @brief The type of C55_Ip_AddressSpaceType shall be an enumeration with the following definition.
 */
typedef enum
{
    C55_IP_BLOCK_LOW            = 0x00U,   /*!< Low address space */
    C55_IP_BLOCK_MID            = 0x01U,   /*!< Mid address space */
    C55_IP_BLOCK_HIGH           = 0x02U,   /*!< High address space */
    C55_IP_BLOCK_256K_FIRST     = 0x03U,   /*!< The first of 256K address space */
    C55_IP_BLOCK_256K_SECOND    = 0x04U,   /*!< The second of 256K address space */
    C55_IP_BLOCK_UTEST          = 0x05U    /*!< UTest address space */
} C55_Ip_AddressSpaceType;

/*!
 * @brief MISR structure.
 * Implements : C55_Ip_MisrType_Class
 */
typedef struct
{
    uint32 arrMISRValue[10U];    /*!< The value of MISR, size of arrMISRValue is (FLASH_UM_COUNT +1) */
} C55_Ip_MisrType;

/**
    @brief Enumeration breakpoints .
*/
typedef enum
{
    C55_IP_BREAKPOINTS_ON_DBD = 0U, /*!< Break on Double bit detection */
    C55_IP_BREAKPOINTS_ON_DBD_SBC,  /*!< Break on both Double bit detection and Single bit correction */
    C55_IP_NO_BREAKPOINTS           /*!< No break at all */
} C55_Ip_FlashBreakPointsType;

/**
    @brief Enumeration of Array Integrity Sequence(proprietary sequence or sequential) .
*/
typedef enum
{
    C55_IP_PROPRIETARY_SEQENCE = 0U, /*!< Array integrity sequence is proprietary sequence */
    C55_IP_SEQUENTIAL                /*!< Array integrity sequence is sequential */
} C55_Ip_ArrayIntegritySequenceType;

/*!
 * @brief Declarations of margin levels.
 *
 * This is used to selects the margin level that is being checked.
 * Implements : C55_Ip_MarginOptionType_Class
 */
typedef enum
{
    C55_IP_MARGIN_LEVEL_PROGRAM    = 0x00U,   /*!< a programmed level */
    C55_IP_MARGIN_LEVEL_ERASE      = 0x01U    /*!< a erased level */
} C55_Ip_MarginOptionType;

/*!
 * @brief Declarations for flash suspend operation and resume operation and user test check state.
 *
 * This is used to indicators for suspending state, resuming state and operation is broken by
 * single bit correction or double bit detection.
 * Implements : C55_Ip_StateType
 */
typedef enum
{
    C55_IP_OK                           = 0x00U,   /*!< Successful operation */
    C55_IP_SUS_NOTHING                  = 0x10U,   /*!< No program/erase operation */
    C55_IP_PGM_WRITE                    = 0x11U,   /*!< A program sequence in interlock write stage. */
    C55_IP_ERS_WRITE                    = 0x12U,   /*!< An erase sequence in interlock write stage. */
    C55_IP_ERS_SUS_PGM_WRITE            = 0x13U,   /*!< An erase-suspend program sequence in interlock write stage. */
    C55_IP_PGM_SUS                      = 0x14U,   /*!< The program operation is in suspend state */
    C55_IP_ERS_SUS                      = 0x15U,   /*!< The erase operation is in suspend state */
    C55_IP_ERS_SUS_PGM_SUS              = 0x16U,   /*!< The erase-suspended program operation is in suspend state */
    C55_IP_USER_TEST_SUS                = 0x17U,   /*!< The UTest check operation is in suspend state C55_IP */
    C55_IP_RES_NOTHING                  = 0x20U,   /*!< No suspended program/erase operation */
    C55_IP_RES_PGM                      = 0x21U,   /*!< The program operation is resumed */
    C55_IP_RES_ERS                      = 0x22U,   /*!< The erase operation is resumed */
    C55_IP_RES_ERS_PGM                  = 0x23U,   /*!< The erase-suspended program operation is resumed */
    C55_IP_RES_USER_TEST                = 0x24U,   /*!< The UTest check operation is resumed C55_IP */
    C55_IP_USER_TEST_BREAK_SBC          = 0x30U,   /*!< The UTest check operation is broken by Single bit correction */
    C55_IP_USER_TEST_BREAK_DBD          = 0x31U    /*!< The UTest check operation is broken by Double bit detection */
} C55_Ip_StateType;

typedef struct
{
    uint32                              BlockReceiveCheck;          /**< @brief The block to receive the array integrity check : */
    C55_Ip_FlashBreakPointsType         BreakPointsType;            /**< @brief Enumeration breakpoints */
    C55_Ip_ArrayIntegritySequenceType   ArrayIntegritySequenceType; /**< @brief Enumeration of Array Integrity Sequence */
    C55_Ip_MarginOptionType             MarginLevelType;
} C55_Ip_Utest_ConfigType;
/**
* @brief    Fls Start Flash Access Notification Pointer Type
* @details  Pointer type of Fls_StartFlashAccessNotif function
*
*/
typedef void (*C55_Ip_StartFlashAccessNotifPtrType)(void);

/**
* @brief    Fls Finished Flash Access Notification Pointer Type
* @details  Pointer type of Fls_FinishedFlashAccessNotif function
*
*/
typedef void (*C55_Ip_FinishedFlashAccessNotifPtrType)(void);


typedef struct
{
    C55_Ip_StartFlashAccessNotifPtrType       StartFlashAccessNotifPtr;            /*!< Pointer to start flash access callout  */
    C55_Ip_FinishedFlashAccessNotifPtrType    FinishedFlashAccessNotifPtr;         /*!< Pointer to finish flash access callout */
} C55_ConfigType;

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* C55_IP_TYPES_H */
