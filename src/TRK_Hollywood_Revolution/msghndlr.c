#include "trk.h"

void OSReport(const char *msg, ...);
void __TRKreset(void);
void __TRK_copy_vectors(void);
void SetUseSerialIO(u8 on);

static u32 g_CurrentSequence;
static BOOL IsTRKConnected;

BOOL GetTRKConnected(void) {
    return IsTRKConnected;
}

static inline int TRKStandardACK(int command, int error) {
    TRKMessage reply;
    TRK_memset(&reply, 0, sizeof(reply));
    reply.command = command;
    g_CurrentSequence++;
    reply.length = sizeof(reply);
    reply.u.reply.error = error;
    reply.u.reply.sequence = g_CurrentSequence;
    g_CurrentSequence++;
    TRK_WriteUARTN(&reply, sizeof(reply));
    return DS_NoError;
}

int TRK_DoConnect(TRKBuffer *msg) {
    IsTRKConnected = 1;
    return TRKStandardACK(0x80, 0);
}

int TRKDoDisconnect(TRKBuffer *msg) {
    TRKEvent event;
    IsTRKConnected = 0;
    TRKStandardACK(0x80, 0);
    TRKConstructEvent(&event, 1);
    TRKPostEvent(&event);
    return DS_NoError;
}

int TRKDoReset(TRKBuffer *msg) {
    TRKStandardACK(0x80, 0);
    __TRKreset();
    return DS_NoError;
}

int TRKDoOverride(TRKBuffer *msg) {
    TRKStandardACK(0x80, 0);
    __TRK_copy_vectors();
    return DS_NoError;
}

int TRKDoReadMemory(TRKBuffer *msg) {
    int result = DS_NoError;
    u8 tempBuf[0x820]__attribute__((aligned(32)));
    u32 tempLength;
    u8 options = msg->data[8];
    u32 start = *(u32 *)(msg->data + 0x10);
    u16 length = *(u16 *)(msg->data + 0xc);
    if (options & 2) {
        return TRKStandardACK(0x80, 0x12);
    }
    if (result == DS_NoError) {
        tempLength = length;
        result = TRKTargetAccessMemory(tempBuf, start, &tempLength, options & 8 ? 0 : 1, 1);
        TRKResetBuffer(msg, 0);
        if (result == DS_NoError) {
            TRKMessage reply;
            TRK_memset(&reply, 0, sizeof(reply));
            reply.length = tempLength + sizeof(reply);
            reply.u.reply.error = result;
            reply.command = 0x80;
            reply.u.reply.sequence = g_CurrentSequence++;
            TRK_AppendBuffer(msg, &reply, sizeof(reply));
            if (options & 0x40) {
                result = TRK_AppendBuffer(msg, tempBuf + (start & 0x1f), tempLength);
            } else {
                result = TRK_AppendBuffer(msg, tempBuf, tempLength);
            }
        }
    }
    if (result != DS_NoError) {
        switch (result) {
        case DS_CWDSException:
            result = 0x15;
            break;
        case DS_InvalidMemory:
            result = 0x13;
            break;
        case DS_InvalidProcessID:
            result = 0x21;
            break;
        case DS_InvalidThreadID:
            result = 0x22;
            break;
        case DS_OSError:
            result = 0x20;
            break;
        default:
            result = 3;
            break;
        }
        return TRKStandardACK(0x80, result);
    }
    return TRK_MessageSend(msg);
}

int TRKDoWriteMemory(TRKBuffer *msg) {
    int result = DS_NoError;
    u8 tempBuf[0x820]__attribute__((aligned(32)));
    u32 tempLength;
    u8 options = msg->data[8];
    u32 start = *(u32 *)(msg->data + 0x10);
    u16 length = *(u16 *)(msg->data + 0xc);
    if (options & 2) {
        return TRKStandardACK(0x80, 0x12);
    }
    if (result == DS_NoError) {
        tempLength = length;
        TRK_SetBufferPosition(msg, sizeof(TRKMessage));
        TRK_ReadBuffer(msg, tempBuf, tempLength);
        result = TRKTargetAccessMemory(tempBuf, start, &tempLength, options & 8 ? 0 : 1, 0);
        TRKResetBuffer(msg, 0);
        if (result == DS_NoError) {
            TRKMessage reply;
            TRK_memset(&reply, 0, sizeof(reply));
            reply.length = sizeof(reply);
            reply.command = 0x80;
            reply.u.reply.error = result;
            reply.u.reply.sequence = g_CurrentSequence++;
            result = TRK_AppendBuffer(msg, &reply, sizeof(reply));
        }
    }
    if (result != DS_NoError) {
        switch (result) {
        case DS_CWDSException:
            result = 0x15;
            break;
        case DS_InvalidMemory:
            result = 0x13;
            break;
        case DS_InvalidProcessID:
            result = 0x21;
            break;
        case DS_InvalidThreadID:
            result = 0x22;
            break;
        case DS_OSError:
            result = 0x20;
            break;
        default:
            result = 3;
            break;
        }
        return TRKStandardACK(0x80, result);
    }
    return TRK_MessageSend(msg);
}

int TRKDoReadRegisters(TRKBuffer *msg) {
    int result;
    u32 length;
    u16 first = *(u16 *)&msg->data[0xc];
    u16 last = *(u16 *)&msg->data[0x10];
    TRKMessage reply;
    if (first > last) return TRKStandardACK(0x80, 0x14);
    reply.command = 0x80;
    reply.length = 0x468;
    reply.u.reply.sequence = g_CurrentSequence++;
    TRKResetBuffer(msg, 0);
    TRKAppendBuffer_ui8(msg, (u8 *)&reply, sizeof(reply));
    result = TRKTargetAccessDefault(0, 0x24, msg, &length, 1);
    if (result == DS_NoError) result = TRKTargetAccessFP(0, 0x21, msg, &length, 1);
    if (result == DS_NoError) result = TRKTargetAccessExtended1(0, 0x60, msg, &length, 1);
    if (result == DS_NoError) result = TRKTargetAccessExtended2(0, 0x1f, msg, &length, 1);
    if (result != DS_NoError) {
        int error;
        switch (result) {
            case DS_UnsupportedError: error = 0x12; break;
            case DS_InvalidRegister: error = 0x14; break;
            case DS_CWDSException: error = 0x15; break;
            case DS_InvalidProcessID: error = 0x21; break;
            case DS_InvalidThreadID: error = 0x22; break;
            case DS_OSError: error = 0x20; break;
            default: error = 3; break;
        }
        return TRKStandardACK(0x80, error);
    }
    return TRK_MessageSend(msg);
}

int TRKDoWriteRegisters(TRKBuffer *msg) {
    int result;
    u32 length;
    u8 options = msg->data[8];
    u16 first = *(u16 *)(msg->data + 0xc);
    u16 last = *(u16 *)(msg->data + 0x10);
    TRK_SetBufferPosition(msg, 0);
    if (first > last) {
        return TRKStandardACK(0x80, 0x14);
    }
    TRK_SetBufferPosition(msg, sizeof(TRKMessage));
    switch (options) {
    case 0:
        result = TRKTargetAccessDefault(first, last, msg, &length, 0);
        break;
    case 1:
        result = TRKTargetAccessFP(first, last, msg, &length, 0);
        break;
    case 2:
        result = TRKTargetAccessExtended1(first, last, msg, &length, 0);
        break;
    case 3:
        result = TRKTargetAccessExtended2(first, last, msg, &length, 0);
        break;
    default:
        result = DS_UnsupportedError;
        break;
    }
    TRKResetBuffer(msg, 0);
    if (result == DS_NoError) {
        TRKMessage reply;
        TRK_memset(&reply, 0, sizeof(reply));
        reply.length = sizeof(reply);
        reply.command = 0x80;
        reply.u.reply.error = result;
        reply.u.reply.sequence = g_CurrentSequence++;
        result = TRK_AppendBuffer(msg, &reply, sizeof(reply));
    }
    if (result != DS_NoError) {
        switch (result) {
        case DS_UnsupportedError:
            result = 0x12;
            break;
        case DS_InvalidRegister:
            result = 0x14;
            break;
        case DS_MessageBufferReadError:
            result = 2;
            break;
        case DS_CWDSException:
            result = 0x15;
            break;
        case DS_InvalidProcessID:
            result = 0x21;
            break;
        case DS_InvalidThreadID:
            result = 0x22;
            break;
        case DS_OSError:
            result = 0x20;
            break;
        default:
            result = 3;
            break;
        }
        return TRKStandardACK(0x80, result);
    }
    return TRK_MessageSend(msg);
}

int TRKDoContinue(TRKBuffer *msg) {
    if (!TRKTargetStopped()) return TRKStandardACK(0x80, 0x16);
    TRKStandardACK(0x80, 0);
    return TRKTargetContinue();
}

int TRKDoStep(TRKBuffer *msg) {
    int result;
    u8 options;
    u8 count;
    u32 start;
    u32 end;
    u32 pc;
    TRK_SetBufferPosition(msg, 0);
    options = msg->data[8];
    start = *(u32 *)&msg->data[0x10];
    end = *(u32 *)&msg->data[0x14];
    switch (options) {
        case 0:
        case 0x10:
            count = msg->data[0xc];
            if (count < 1) return TRKStandardACK(0x80, 0x11);
            break;
        case 1:
        case 0x11:
            pc = TRKTargetGetPC();
            if (pc < start || pc > end) return TRKStandardACK(0x80, 0x11);
            break;
        default:
            return TRKStandardACK(0x80, 0x12);
    }
    if (!TRKTargetStopped()) return TRKStandardACK(0x80, 0x16);
    result = TRKStandardACK(0x80, 0);
    switch (options) {
        case 0:
        case 0x10: result = TRKTargetSingleStep(count, options == 0x10); break;
        case 1:
        case 0x11: result = TRKTargetStepOutOfRange(start, end, options == 0x11); break;
    }
    return result;
}

int TRKDoStop(TRKBuffer *msg) {
    int error;
    switch (TRKTargetStop()) {
        case DS_NoError: error = 0; break;
        case DS_InvalidProcessID: error = 0x21; break;
        case DS_InvalidThreadID: error = 0x22; break;
        case DS_OSError: error = 0x20; break;
        default: error = 1; break;
    }
    return TRKStandardACK(0x80, error);
}

int TRKDoSetOption(TRKBuffer *msg) {
    u8 option = msg->data[8];
    u8 enable = msg->data[0xc];
    if (option == 1) {
        OSReport("\nMetroTRK Option : SerialIO - ");
        if (enable) OSReport("Enable\n");
        else OSReport("Disable\n");
        SetUseSerialIO(enable);
    }
    return TRKStandardACK(0x80, 0);
}
