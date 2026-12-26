#include "trk_types.h"

typedef struct TRKBuffer TRKBuffer;
typedef struct TRKEvent { int eventType; int eventID; int msgBufID; } TRKEvent;

BOOL TRKGetNextEvent(TRKEvent *event);
void TRKDestructEvent(TRKEvent *event);
TRKBuffer *TRKGetBuffer(int id);
int TRK_DispatchMessage(TRKBuffer *msg);
int TRKTargetInterrupt(TRKEvent *event);
int TRKTargetSupportRequest(void);
void TRKGetInput(void);
BOOL TRKTargetStopped(void);
int TRKTargetContinue(void);
extern volatile u8 *gTRKInputPendingPtr;

void TRK_NubMainLoop(void) {
    TRKEvent event;
    BOOL isShutdown = 0;
    BOOL isNewInput = 0;
    while (!isShutdown) {
        if (TRKGetNextEvent(&event)) {
            isNewInput = 0;
            switch (event.eventType) {
                case 0: break;
                case 2: TRK_DispatchMessage(TRKGetBuffer(event.msgBufID)); break;
                case 1: isShutdown = 1; break;
                case 3:
                case 4: TRKTargetInterrupt(&event); break;
                case 5: TRKTargetSupportRequest(); break;
            }
            TRKDestructEvent(&event);
            continue;
        }
        if (!isNewInput || *gTRKInputPendingPtr) {
            isNewInput = 1;
            TRKGetInput();
            continue;
        }
        if (!TRKTargetStopped()) TRKTargetContinue();
        isNewInput = 0;
    }
}
