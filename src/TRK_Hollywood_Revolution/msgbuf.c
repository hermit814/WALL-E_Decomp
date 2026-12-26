#include "trk.h"

void OSReport();
TRKBuffer gTRKMsgBufs[3];

static inline void TRKSetBufferUsed(TRKBuffer *msg, BOOL used) {
    msg->isInUse = used;
}

int TRK_InitializeMessageBuffers(void) {
    int i;
    for (i = 0; i < 3; i++) TRKSetBufferUsed(&gTRKMsgBufs[i], 0);
    return DS_NoError;
}

int TRK_GetFreeBuffer(int *id, TRKBuffer **msg) {
    int result = DS_NoMessageBufferAvailable;
    int i;
    *msg = 0;
    TRKBuffer *buf;
    for (i = 0; i < 3; i++) {
        buf = TRKGetBuffer(i);
        if (!buf->isInUse) {
            TRKResetBuffer(buf, 1);
            TRKSetBufferUsed(buf, 1);
            result = DS_NoError;
            *msg = buf;
            *id = i;
            i = 3;
        }
    }
    if (result == DS_NoMessageBufferAvailable) {
        OSReport("MetroTRK - ERROR : No buffer available\n");
    }
    return result;
}

TRKBuffer *TRKGetBuffer(int id) {
    TRKBuffer *buf = 0;
    if (id >= 0 && id < 3) buf = &gTRKMsgBufs[id];
    return buf;
}

void TRK_ReleaseBuffer(int id) {
    TRKBuffer *buf;
    if (id != -1 && id >= 0 && id < 3) {
        buf = &gTRKMsgBufs[id];
        TRKSetBufferUsed(buf, 0);
    }
}

void TRKResetBuffer(TRKBuffer *msg, BOOL keepData) {
    msg->length = 0;
    msg->position = 0;
    if (!keepData) TRK_memset(msg->data, 0, sizeof(msg->data));
}

int TRK_SetBufferPosition(TRKBuffer *msg, u32 pos) {
    int result = DS_NoError;
    if (pos > sizeof(msg->data)) {
        result = DS_MessageBufferOverflow;
    } else {
        msg->position = pos;
        if (pos > msg->length) msg->length = pos;
    }
    return result;
}

int TRK_AppendBuffer(TRKBuffer *msg, const void *data, u32 length) {
    int result = DS_NoError;
    u32 bytesLeft;
    if (length == 0) return DS_NoError;
    bytesLeft = sizeof(msg->data) - msg->position;
    if (bytesLeft < length) {
        result = DS_MessageBufferOverflow;
        length = bytesLeft;
    }
    if (length == 1) msg->data[msg->position] = ((u8 *)data)[0];
    else TRK_memcpy(msg->data + msg->position, data, length);
    msg->position += length;
    msg->length = msg->position;
    return result;
}

int TRK_ReadBuffer(TRKBuffer *msg, void *data, u32 length) {
    int result = DS_NoError;
    u32 bytesLeft;
    if (length == 0) return DS_NoError;
    bytesLeft = msg->length - msg->position;
    if (length > bytesLeft) {
        result = DS_MessageBufferReadError;
        length = bytesLeft;
    }
    TRK_memcpy(data, msg->data + msg->position, length);
    msg->position += length;
    return result;
}

static inline int TRKAppendBuffer1_ui8(TRKBuffer *msg, const u8 data) {
    if (msg->position >= sizeof(msg->data)) return DS_MessageBufferOverflow;
    msg->data[msg->position++] = data;
    msg->length++;
    return DS_NoError;
}

int TRKAppendBuffer1_ui32(TRKBuffer *msg, const u32 data) {
    const u8 *bigEndianData;
    u8 swapBuffer[sizeof(data)];
    if (gTRKBigEndian) {
        bigEndianData = (const u8 *)&data;
    } else {
        bigEndianData = swapBuffer;
        swapBuffer[0] = ((const u8 *)&data)[3];
        swapBuffer[1] = ((const u8 *)&data)[2];
        swapBuffer[2] = ((const u8 *)&data)[1];
        swapBuffer[3] = ((const u8 *)&data)[0];
    }
    return TRK_AppendBuffer(msg, bigEndianData, sizeof(data));
}

int TRKAppendBuffer1_ui64(TRKBuffer *msg, const u64 data) {
    const u8 *bigEndianData;
    u8 swapBuffer[sizeof(data)];
    if (gTRKBigEndian) {
        bigEndianData = (const u8 *)&data;
    } else {
        bigEndianData = swapBuffer;
        swapBuffer[0] = ((const u8 *)&data)[7];
        swapBuffer[1] = ((const u8 *)&data)[6];
        swapBuffer[2] = ((const u8 *)&data)[5];
        swapBuffer[3] = ((const u8 *)&data)[4];
        swapBuffer[4] = ((const u8 *)&data)[3];
        swapBuffer[5] = ((const u8 *)&data)[2];
        swapBuffer[6] = ((const u8 *)&data)[1];
        swapBuffer[7] = ((const u8 *)&data)[0];
    }
    return TRK_AppendBuffer(msg, bigEndianData, sizeof(data));
}

int TRKAppendBuffer_ui8(TRKBuffer *msg, const u8 *data, int count) {
    int result;
    int i;
    for (i = 0, result = DS_NoError; result == DS_NoError && i < count; i++) result = TRKAppendBuffer1_ui8(msg, data[i]);
    return result;
}

int TRKAppendBuffer_ui32(TRKBuffer *msg, const u32 *data, int count) {
    int result;
    int i;
    for (i = 0, result = DS_NoError; result == DS_NoError && i < count; i++) result = TRKAppendBuffer1_ui32(msg, data[i]);
    return result;
}

static inline int TRKReadBuffer1_ui8(TRKBuffer *msg, u8 *data) {
    return TRK_ReadBuffer(msg, data, 1);
}

static inline int TRKReadBuffer1_ui32(TRKBuffer *msg, u32 *data) {
    int result;
    u8 *bigEndianData;
    u8 *byteData;
    u8 swapBuffer[sizeof(data)];
    if (gTRKBigEndian) bigEndianData = (u8 *)data;
    else bigEndianData = swapBuffer;
    result = TRK_ReadBuffer(msg, bigEndianData, sizeof(*data));
    if (!gTRKBigEndian && result == DS_NoError) {
        byteData = (u8 *)data;
        byteData[0] = bigEndianData[3];
        byteData[1] = bigEndianData[2];
        byteData[2] = bigEndianData[1];
        byteData[3] = bigEndianData[0];
    }
    return result;
}

int TRKReadBuffer1_ui64(TRKBuffer *msg, u64 *data) {
    int result;
    u8 *bigEndianData;
    u8 *byteData;
    u8 swapBuffer[sizeof(*data)];
    if (gTRKBigEndian) bigEndianData = (u8 *)data;
    else bigEndianData = swapBuffer;
    result = TRK_ReadBuffer(msg, bigEndianData, sizeof(*data));
    if (!gTRKBigEndian && result == DS_NoError) {
        byteData = (u8 *)data;
        byteData[0] = bigEndianData[7];
        byteData[1] = bigEndianData[6];
        byteData[2] = bigEndianData[5];
        byteData[3] = bigEndianData[4];
        byteData[4] = bigEndianData[3];
        byteData[5] = bigEndianData[2];
        byteData[6] = bigEndianData[1];
        byteData[7] = bigEndianData[0];
    }
    return result;
}

int TRKReadBuffer_ui8(TRKBuffer *msg, u8 *data, int count) {
    int result;
    int i;
    for (i = 0, result = DS_NoError; result == DS_NoError && i < count; i++) result = TRKReadBuffer1_ui8(msg, &data[i]);
    return result;
}

int TRKReadBuffer_ui32(TRKBuffer *msg, u32 *data, int count) {
    int result;
    int i;
    for (i = 0, result = DS_NoError; result == DS_NoError && i < count; i++) result = TRKReadBuffer1_ui32(msg, &data[i]);
    return result;
}
