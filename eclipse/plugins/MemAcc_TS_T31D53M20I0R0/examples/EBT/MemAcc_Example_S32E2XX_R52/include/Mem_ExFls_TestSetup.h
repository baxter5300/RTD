
#ifndef MEM_EXFLS_TESTSETUP_H
#define MEM_EXFLS_TESTSETUP_H


#define MEM_43_EXFLS_START_SEC_CODE
#include "Mem_43_EXFLS_MemMap.h"

void Mem_ExFls_MpuSetup(void);
void Mem_ExFls_PinSetup(void);

void Qspi_ClockSetup(void);


#define MEM_43_EXFLS_STOP_SEC_CODE
#include "Mem_43_EXFLS_MemMap.h"


#endif /* MEM_EXFLS_TESTSETUP_H */
