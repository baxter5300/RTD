
#ifndef MEMACC_TESTSETUP_H
#define MEMACC_TESTSETUP_H


#define MEMACC_START_SEC_CODE
#include "MemAcc_MemMap.h"


void MemAcc_MpuSetup(void);
void MemAcc_PinSetup(void);

void MemAcc_ClockSetup(void);
void MemAcc_ClockSetup_50MHz(void);


#define MEMACC_STOP_SEC_CODE
#include "MemAcc_MemMap.h"


#endif /* MEMACC_TESTSETUP_H */
