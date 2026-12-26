#include "trk.h"

void ReserveEXI2Port(void);
void UnreserveEXI2Port(void);
void TRKSwapAndGo(void);

int TRKTargetContinue(void) {
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return DS_NoError;
}
