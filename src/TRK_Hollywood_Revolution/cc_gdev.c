#include "trk_types.h"

typedef struct CircleBuffer {
    u8 *readPtr;
    u8 *writePtr;
    u8 *buffer;
    u32 size;
    u32 bytesToRead;
    u32 bytesToWrite;
    u32 criticalSection;
} CircleBuffer;

u32 CBGetBytesAvailableForRead(CircleBuffer *cb);
void CircleBufferInitialize(CircleBuffer *cb, u8 *buf, u32 size);
s32 CircleBufferWriteBytes(CircleBuffer *cb, u8 *buf, u32 size);
s32 CircleBufferReadBytes(CircleBuffer *cb, u8 *buf, u32 size);
void DBInitComm(int *a, void *b);
void DBInitInterrupts(void);
int DBQueryData(void);
int DBRead(u8 *buf, int size);
int DBWrite(const u8 *buf, int size);
void DBOpen(void);
void DBClose(void);

static BOOL gIsInitialized;
static u8 gRecvBuf[0x500];
static CircleBuffer gRecvCB;

int gdev_cc_initialize(int *pending, void *callback) {
    DBInitComm(pending, callback);
    CircleBufferInitialize(&gRecvCB, gRecvBuf, sizeof(gRecvBuf));
    return 0;
}

int gdev_cc_shutdown(void) {
    return 0;
}

int gdev_cc_open(void) {
    if (gIsInitialized != 0) return -10005;
    gIsInitialized = 1;
    return 0;
}

int gdev_cc_close(void) {
    return 0;
}

int gdev_cc_read(u8 *data, int size) {
    u8 buf[0x500];
    int result = 0;
    int n;
    if (gIsInitialized == 0) return -10001;
    while (CBGetBytesAvailableForRead(&gRecvCB) < size) {
        result = 0;
        n = DBQueryData();
        if (n != 0) {
            result = DBRead(buf, size);
            if (result == 0) CircleBufferWriteBytes(&gRecvCB, buf, n);
        }
    }
    if (result == 0) CircleBufferReadBytes(&gRecvCB, data, size);
    return result;
}

int gdev_cc_write(const u8 *data, int size) {
    int n;
    if (gIsInitialized == 0) return -10001;
    while (size > 0) {
        n = DBWrite(data, size);
        if (n == 0) break;
        data += n;
        size -= n;
    }
    return 0;
}

int gdev_cc_pre_continue(void) {
    DBClose();
    return 0;
}

int gdev_cc_post_stop(void) {
    DBOpen();
    return 0;
}

int gdev_cc_peek(void) {
    int n = DBQueryData();
    u8 buf[0x500];
    if (n <= 0) return 0;
    if (DBRead(buf, n) == 0) CircleBufferWriteBytes(&gRecvCB, buf, n);
    else return -10009;
    return n;
}

int gdev_cc_initinterrupts(void) {
    DBInitInterrupts();
    return 0;
}
