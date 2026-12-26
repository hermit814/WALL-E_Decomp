// Messages, buffers, events and the functions that work with them
#ifndef TRK_H
#define TRK_H

#include "trk_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* error codes */
enum {
    DS_NoError = 0,
    DS_EventQueueFull = 0x100,
    DS_NoMessageBufferAvailable = 0x300,
    DS_MessageBufferOverflow = 0x301,
    DS_MessageBufferReadError = 0x302,
    DS_DispatchError = 0x500,
    DS_InvalidMemory = 0x700,
    DS_InvalidRegister = 0x701,
    DS_CWDSException = 0x702,
    DS_UnsupportedError = 0x703,
    DS_InvalidProcessID = 0x704,
    DS_InvalidThreadID = 0x705,
    DS_OSError = 0x706
};

typedef struct TRKBuffer {
    int isInUse;
    u32 length;
    u32 position;
    u8 data[0x880];
} TRKBuffer;

/* the first 64 bytes of a message */
typedef struct TRKMessage {
    u32 length;
    u8 command;
    u8 pad5[3];
    union {
        struct { u8 error; u8 pad9[3]; u32 sequence; } reply;
        struct { u8 options; u8 pad9[3]; u16 count; u8 padE[2]; u32 start; u32 end; } request;
        struct { u32 pc; u32 instruction; u32 exceptionID; u32 threads; u32 current; } stop;
        struct { u32 handle; union { u16 length; u32 position; } u; u8 mode; } file;
        struct { u8 mode; u8 pad9[3]; u16 length; } open;
    } u;
    u8 pad1C[0x24];
} TRKMessage;

typedef struct TRKEvent {
    int eventType;
    int eventID;
    int msgBufID;
} TRKEvent;

int TRK_InitializeMessageBuffers(void);
int TRK_GetFreeBuffer(int *id, TRKBuffer **msg);
TRKBuffer *TRKGetBuffer(int id);
void TRK_ReleaseBuffer(int id);
void TRKResetBuffer(TRKBuffer *msg, BOOL keepData);
int TRK_SetBufferPosition(TRKBuffer *msg, u32 pos);
int TRK_AppendBuffer(TRKBuffer *msg, const void *data, u32 length);
int TRK_ReadBuffer(TRKBuffer *msg, void *data, u32 length);
int TRKAppendBuffer1_ui32(TRKBuffer *msg, const u32 data);
int TRKAppendBuffer1_ui64(TRKBuffer *msg, const u64 data);
int TRKAppendBuffer_ui8(TRKBuffer *msg, const u8 *data, int count);
int TRKAppendBuffer_ui32(TRKBuffer *msg, const u32 *data, int count);
int TRKReadBuffer1_ui64(TRKBuffer *msg, u64 *data);
int TRKReadBuffer_ui8(TRKBuffer *msg, u8 *data, int count);
int TRKReadBuffer_ui32(TRKBuffer *msg, u32 *data, int count);
int TRK_MessageSend(TRKBuffer *msg);
int TRK_RequestSend(TRKBuffer *msg, int *replyId);
int TRK_WriteUARTN(const void *data, u32 length);
int TRKReadUARTN(void *data, u32 length);
int TRKTestForPacket(void);
void TRKProcessInput(int id);
void TRKConstructEvent(TRKEvent *event, int eventType);
int TRKPostEvent(TRKEvent *event);
void *TRK_memcpy(void *dst, const void *src, u32 n);
void *TRK_memset(void *dst, int c, u32 n);
int TRK_strlen(const char *s);
void TRK_flush_cache(u32 addr, int length);

int TRKTargetAccessMemory(void *data, u32 start, u32 *length, int accessOptions, BOOL read);
int TRKTargetAccessDefault(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read);
int TRKTargetAccessFP(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read);
int TRKTargetAccessExtended1(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read);
int TRKTargetAccessExtended2(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read);
BOOL TRKTargetStopped(void);
void TRKTargetSetStopped(BOOL stopped);
int TRKTargetStop(void);
int TRKTargetContinue(void);
u32 TRKTargetGetPC(void);
int TRKTargetSingleStep(u32 count, BOOL stepOver);
int TRKTargetStepOutOfRange(u32 start, u32 end, BOOL stepOver);

extern BOOL gTRKBigEndian;

#ifdef __cplusplus
}
#endif

#endif
