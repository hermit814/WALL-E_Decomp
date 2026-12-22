typedef int TRKResult;

void TRKTargetSetStopped(int stopped);
void UnreserveEXI2Port(void);
void ReserveEXI2Port(void);
void TRKSwapAndGo(void);

TRKResult TRKTargetContinue(void) {
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}
