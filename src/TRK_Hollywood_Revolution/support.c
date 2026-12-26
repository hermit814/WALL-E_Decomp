#include "trk.h"

void OSReport(const char *msg, ...);

int TRK_SuppAccessFile(u32 handle, u8 *data, u32 *count, int *ioResult, BOOL needReply, BOOL read) {
    int result;
    TRKBuffer *reply;
    int replyId;
    u8 command;
    u32 length;
    u32 i;
    u8 replyIOResult;
    u32 replyLength;
    BOOL exit;
    int bufferId;
    TRKBuffer *buffer;
    if (data == 0 || *count == 0) return 2;
    exit = 0;
    *ioResult = 0;
    i = 0;
    result = DS_NoError;
    while (!exit && i < *count && result == DS_NoError && *ioResult == 0) {
        TRKMessage msg;
        TRK_memset(&msg, 0, sizeof(msg));
        if (*count - i > 0x800) length = 0x800;
        else length = *count - i;
        command = 0xd0;
        if (read) command = 0xd1;
        msg.command = command;
        if (read) msg.length = sizeof(msg);
        else msg.length = length + sizeof(msg);
        msg.u.file.handle = handle;
        msg.u.file.u.length = length;
        TRK_GetFreeBuffer(&bufferId, &buffer);
        result = TRKAppendBuffer_ui8(buffer, (u8 *)&msg, sizeof(msg));
        if (!read && result == DS_NoError) result = TRKAppendBuffer_ui8(buffer, data + i, length);
        if (result == DS_NoError) {
            if (needReply) {
                result = TRK_RequestSend(buffer, &replyId);
                if (result == DS_NoError) reply = TRKGetBuffer(replyId);
                replyIOResult = *(u32 *)&reply->data[0x10];
                replyLength = *(u16 *)&reply->data[0x14];
                if (read && result == DS_NoError && replyLength <= length) {
                    TRK_SetBufferPosition(reply, sizeof(msg));
                    result = TRKReadBuffer_ui8(reply, data + i, replyLength);
                    if (result == DS_MessageBufferReadError) result = DS_NoError;
                }
                if (replyLength != length) {
                    length = replyLength;
                    exit = 1;
                }
                *ioResult = replyIOResult;
                TRK_ReleaseBuffer(replyId);
            } else {
                result = TRK_MessageSend(buffer);
            }
        }
        TRK_ReleaseBuffer(bufferId);
        i += length;
    }
    *count = i;
    return result;
}

int TRK_RequestSend(TRKBuffer *msg, int *replyId) {
    int result = DS_NoError;
    TRKBuffer *buffer;
    u8 command;
    u8 error;
    BOOL badReply = 1;
    result = TRK_MessageSend(msg);
    if (result == DS_NoError) {
        while (1) {
            do {
                *replyId = TRKTestForPacket();
            } while (*replyId == -1);
            badReply = 0;
            buffer = TRKGetBuffer(*replyId);
            TRK_SetBufferPosition(buffer, 0);
            command = buffer->data[4];
            if (command >= 0x80) break;
            TRKProcessInput(*replyId);
            *replyId = -1;
        }
        if (*replyId != -1) {
            if (buffer->length < sizeof(TRKMessage)) {
                OSReport("MetroTRK - bad reply size %ld\n", buffer->length);
                badReply = 1;
            }
            if (result == DS_NoError && !badReply) error = buffer->data[8];
            if (result == DS_NoError && !badReply) {
                if ((int)command != 0x80 || error != 0) badReply = 1;
            }
            if (result != DS_NoError || badReply) {
                TRK_ReleaseBuffer(*replyId);
                *replyId = -1;
            }
        }
    }
    if (*replyId == -1) {
        OSReport("MetroTRK - failed in RequestSend\n");
        result = 0x800;
    }
    return result;
}

int HandleOpenFileSupportRequest(const char *path, u8 mode, u32 *handle, int *ioResult) {
    int replyId;
    int bufferId;
    int result;
    TRKMessage msg;
    TRKBuffer *reply;
    TRKBuffer *buffer;
    TRK_memset(&msg, 0, sizeof(msg));
    *handle = 0;
    msg.command = 0xd2;
    msg.length = TRK_strlen(path) + 1 + sizeof(msg);
    msg.u.open.mode = mode;
    msg.u.open.length = TRK_strlen(path) + 1;
    TRK_GetFreeBuffer(&bufferId, &buffer);
    result = TRKAppendBuffer_ui8(buffer, (u8 *)&msg, sizeof(msg));
    if (result == DS_NoError) result = TRKAppendBuffer_ui8(buffer, (u8 *)path, TRK_strlen(path) + 1);
    if (result == DS_NoError) {
        *ioResult = 0;
        result = TRK_RequestSend(buffer, &replyId);
        if (result == DS_NoError) reply = TRKGetBuffer(replyId);
        *ioResult = *(u32 *)&reply->data[0x10];
        *handle = *(u32 *)&reply->data[8];
        TRK_ReleaseBuffer(replyId);
    }
    TRK_ReleaseBuffer(bufferId);
    return result;
}

int HandleCloseFileSupportRequest(u32 handle, int *ioResult) {
    int result;
    int replyId;
    int bufferId;
    TRKBuffer *buffer;
    TRKBuffer *reply;
    TRKMessage msg;
    TRK_memset(&msg, 0, sizeof(msg));
    msg.command = 0xd3;
    msg.length = sizeof(msg);
    msg.u.file.handle = handle;
    result = TRK_GetFreeBuffer(&bufferId, &buffer);
    if (result == DS_NoError) result = TRKAppendBuffer_ui8(buffer, (u8 *)&msg, sizeof(msg));
    if (result == DS_NoError) {
        *ioResult = 0;
        result = TRK_RequestSend(buffer, &replyId);
        if (result == DS_NoError) reply = TRKGetBuffer(replyId);
        if (result == DS_NoError) *ioResult = *(u32 *)&reply->data[0x10];
        TRK_ReleaseBuffer(replyId);
    }
    TRK_ReleaseBuffer(bufferId);
    return result;
}

int HandlePositionFileSupportRequest(u32 handle, u32 *position, u8 mode, int *ioResult) {
    int replyId;
    int bufferId;
    TRKBuffer *buffer;
    TRKBuffer *reply;
    TRKMessage msg;
    int result;
    TRK_memset(&msg, 0, sizeof(msg));
    msg.command = 0xd4;
    msg.length = sizeof(msg);
    msg.u.file.handle = handle;
    msg.u.file.u.position = *position;
    msg.u.file.mode = mode;
    result = TRK_GetFreeBuffer(&bufferId, &buffer);
    if (result == DS_NoError) result = TRKAppendBuffer_ui8(buffer, (u8 *)&msg, sizeof(msg));
    if (result == DS_NoError) {
        *ioResult = 0;
        *position = -1;
        result = TRK_RequestSend(buffer, &replyId);
        if (result == DS_NoError) {
            reply = TRKGetBuffer(replyId);
            if (reply != 0) {
                *ioResult = *(u32 *)&reply->data[0x10];
                *position = *(u32 *)&reply->data[0x18];
            }
        }
        TRK_ReleaseBuffer(replyId);
    }
    TRK_ReleaseBuffer(bufferId);
    return result;
}
