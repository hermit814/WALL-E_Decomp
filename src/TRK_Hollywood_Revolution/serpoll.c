#include "trk_types.h"

typedef struct TRKBuffer { int isInUse; u32 length; u32 position; u8 data[0x880]; } TRKBuffer;
typedef struct TRKEvent { int eventType; int eventID; int msgBufID; } TRKEvent;
typedef struct TRKPacket { u32 length; u8 data[0x3c]; } TRKPacket;

int TRKPollUART(void);
int TRKReadUARTN(void *buf, u32 n);
int TRK_GetFreeBuffer(int *id, TRKBuffer **msg);
void TRK_ReleaseBuffer(int id);
void TRK_SetBufferPosition(TRKBuffer *msg, u32 pos);
int TRKAppendBuffer_ui8(TRKBuffer *msg, const void *data, int n);
void TRKConstructEvent(TRKEvent *event, int eventType);
int TRKPostEvent(TRKEvent *event);
void TRKProcessInput(int bufferId);

volatile u8 *gTRKInputPendingPtr;

int TRKTestForPacket(void) {
    u8 body[0x880];
    TRKPacket packet;
    int id;
    TRKBuffer *msg;
    int result;
    int n;
    if (TRKPollUART() <= 0) return -1;
    result = TRK_GetFreeBuffer(&id, &msg);
    TRK_SetBufferPosition(msg, 0);
    if (TRKReadUARTN(&packet, sizeof(packet)) == 0) {
        TRKAppendBuffer_ui8(msg, &packet, sizeof(packet));
        n = packet.length - sizeof(packet);
        result = id;
        if (n > 0) {
            if (TRKReadUARTN(body, n) == 0) {
                TRKAppendBuffer_ui8(msg, body, packet.length);
            } else {
                TRK_ReleaseBuffer(result);
                result = -1;
            }
        }
    } else {
        TRK_ReleaseBuffer(result);
        result = -1;
    }
    return result;
}

void TRKGetInput(void) {
    int id = TRKTestForPacket();
    if (id != -1) TRKProcessInput(id);
}

void TRKProcessInput(int bufferId) {
    TRKEvent event;
    TRKConstructEvent(&event, 2);
    event.msgBufID = bufferId;
    TRKPostEvent(&event);
}

int TRKInitializeSerialHandler(void) {
    return 0;
}

int TRKTerminateSerialHandler(void) {
    return 0;
}
