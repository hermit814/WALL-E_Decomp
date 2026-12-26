#include "trk.h"

int TRK_InitializeNub(void);
void TRK_NubWelcome(void);
void TRK_NubMainLoop(void);
int TRK_TerminateNub(void);

int TRK_mainError;

void TRK_main(void) {
    TRK_mainError = TRK_InitializeNub();
    if (TRK_mainError == DS_NoError) {
        TRK_NubWelcome();
        TRK_NubMainLoop();
    }
    TRK_mainError = TRK_TerminateNub();
}
