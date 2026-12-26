#include "trk_types.h"

typedef struct TRKBuffer { int isInUse; u32 length; u32 position; u8 data[0x880]; } TRKBuffer;

int TRK_WriteUARTN(const void *data, u32 length);
void OSReport();

static u16 gPacketSeq;

typedef struct TRKPacketSeq { u8 pad[0x12]; u16 seq; } TRKPacketSeq;

int TRK_MessageSend(TRKBuffer *msg) {
    int result;
    if (gPacketSeq == 0) gPacketSeq = 1;
    ((TRKPacketSeq *)msg)->seq = gPacketSeq++;
    result = TRK_WriteUARTN(msg->data, msg->length);
    if (result != 0) OSReport("MetroTRK - TRK_WriteUARTN returned %ld\n", result);
    return 0;
}
