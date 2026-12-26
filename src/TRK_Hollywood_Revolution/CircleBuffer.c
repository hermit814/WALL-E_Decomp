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

void MWInitializeCriticalSection(u32 *section);
void MWEnterCriticalSection(u32 *section);
void MWExitCriticalSection(u32 *section);
void *memcpy(void *dst, const void *src, size_t n);

u32 CBGetBytesAvailableForRead(CircleBuffer *cb) {
    return cb->bytesToRead;
}

void CircleBufferInitialize(CircleBuffer *cb, u8 *buf, u32 size) {
    cb->buffer = buf;
    cb->size = size;
    cb->readPtr = cb->buffer;
    cb->writePtr = cb->buffer;
    cb->bytesToRead = 0;
    cb->bytesToWrite = cb->size;
    MWInitializeCriticalSection(&cb->criticalSection);
}

s32 CircleBufferWriteBytes(CircleBuffer *cb, u8 *buf, u32 size) {
    u32 bytes;
    if (size > cb->bytesToWrite) return -1;
    MWEnterCriticalSection(&cb->criticalSection);
    bytes = cb->size - (cb->writePtr - cb->buffer);
    if (bytes >= size) {
        memcpy(cb->writePtr, buf, size);
        cb->writePtr += size;
    } else {
        memcpy(cb->writePtr, buf, bytes);
        memcpy(cb->buffer, buf + bytes, size - bytes);
        cb->writePtr = cb->buffer + size - bytes;
    }
    if (cb->size == cb->writePtr - cb->buffer) cb->writePtr = cb->buffer;
    cb->bytesToWrite -= size;
    cb->bytesToRead += size;
    MWExitCriticalSection(&cb->criticalSection);
    return 0;
}

s32 CircleBufferReadBytes(CircleBuffer *cb, u8 *buf, u32 size) {
    u32 bytes;
    if (size > cb->bytesToRead) return -1;
    MWEnterCriticalSection(&cb->criticalSection);
    bytes = cb->size - (cb->readPtr - cb->buffer);
    if (size < bytes) {
        memcpy(buf, cb->readPtr, size);
        cb->readPtr += size;
    } else {
        memcpy(buf, cb->readPtr, bytes);
        memcpy(buf + bytes, cb->buffer, size - bytes);
        cb->readPtr = cb->buffer + size - bytes;
    }
    if (cb->size == cb->readPtr - cb->buffer) cb->readPtr = cb->buffer;
    cb->bytesToWrite += size;
    cb->bytesToRead -= size;
    MWExitCriticalSection(&cb->criticalSection);
    return 0;
}
