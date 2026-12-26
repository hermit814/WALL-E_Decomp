#include "trk_types.h"

typedef struct TRKBuffer { int isInUse; u32 length; u32 position; u8 data[0x880]; } TRKBuffer;

void TRK_SetBufferPosition(TRKBuffer *msg, u32 pos);
int TRK_DoConnect(TRKBuffer *msg);
int TRKDoDisconnect(TRKBuffer *msg);
int TRKDoReset(TRKBuffer *msg);
int TRKDoOverride(TRKBuffer *msg);
int TRKDoReadMemory(TRKBuffer *msg);
int TRKDoWriteMemory(TRKBuffer *msg);
int TRKDoReadRegisters(TRKBuffer *msg);
int TRKDoWriteRegisters(TRKBuffer *msg);
int TRKDoContinue(TRKBuffer *msg);
int TRKDoStep(TRKBuffer *msg);
int TRKDoStop(TRKBuffer *msg);
int TRKDoSetOption(TRKBuffer *msg);

int TRK_DispatchMessage(TRKBuffer *msg) {
    int result = 0x500;
    TRK_SetBufferPosition(msg, 0);
    switch (msg->data[4]) {
        case 1: result = TRK_DoConnect(msg); break;
        case 2: result = TRKDoDisconnect(msg); break;
        case 3: result = TRKDoReset(msg); break;
        case 7: result = TRKDoOverride(msg); break;
        case 0x10: result = TRKDoReadMemory(msg); break;
        case 0x11: result = TRKDoWriteMemory(msg); break;
        case 0x12: result = TRKDoReadRegisters(msg); break;
        case 0x13: result = TRKDoWriteRegisters(msg); break;
        case 0x18: result = TRKDoContinue(msg); break;
        case 0x19: result = TRKDoStep(msg); break;
        case 0x1a: result = TRKDoStop(msg); break;
        case 0x17: result = TRKDoSetOption(msg); break;
    }
    return result;
}
