typedef int TRKResult;

TRKResult TRK_InitializeNub(void);
TRKResult TRK_TerminateNub(void);
void TRK_NubWelcome(void);
void TRK_NubMainLoop(void);

static TRKResult TRK_mainError;

TRKResult TRK_main(void) {
    TRK_mainError = TRK_InitializeNub();
    if (TRK_mainError == 0) {
        TRK_NubWelcome();
        TRK_NubMainLoop();
    }
    return TRK_mainError = TRK_TerminateNub();
}
