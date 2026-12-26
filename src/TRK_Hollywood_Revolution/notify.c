#include "trk_types.h"

typedef struct TRKBuffer { int isInUse; u32 length; u32 position; u8 data[0x880]; } TRKBuffer;

int TRK_GetFreeBuffer(int *id, TRKBuffer **msg);
void TRK_ReleaseBuffer(int id);
int TRK_RequestSend(TRKBuffer *msg, int *replyId);
void TRKTargetAddStopInfo(TRKBuffer *msg);
void TRKTargetAddExceptionInfo(TRKBuffer *msg);

int TRKDoNotifyStopped(int command) {
    int replyId;
    int id;
    TRKBuffer *msg;
    int result = TRK_GetFreeBuffer(&id, &msg);
    if (result == 0) {
        if (command == 0x90) TRKTargetAddStopInfo(msg);
        else TRKTargetAddExceptionInfo(msg);
        result = TRK_RequestSend(msg, &replyId);
        if (result == 0) TRK_ReleaseBuffer(replyId);
        TRK_ReleaseBuffer(id);
    }
    return result;
}
