#include "trk.h"

typedef struct TRKFileMode {
    u32 open : 2;
    u32 io : 3;
    u32 buffer : 2;
    u32 orientation : 2;
    u32 kind : 3;
    u32 binary : 1;
} TRKFileMode;

BOOL GetTRKConnected(void);
u8 GetUseSerialIO(void);
u8 TRKOpenFile(int command, const char *path, u8 mode, u32 *handle);
u8 TRKCloseFile(int command, u32 handle);
u8 TRKPositionFile(int command, u32 handle, u32 *position, int mode);
u8 TRKAccessFile(int command, u32 handle, u32 *count, u8 *buffer);
int __read_file(u32 handle, u8 *buffer, u32 *count, void *idle);
int __write_file(u32 handle, u8 *buffer, u32 *count, void *idle);
int __access_file(u32 handle, u8 *buffer, u32 *count, void *idle, int command);
u8 convertFileMode(TRKFileMode *mode);

int __read_console(u32 handle, u8 *buffer, u32 *count, void *idle) {
    if (GetUseSerialIO() == 0) return 1;
    return __read_file(0, buffer, count, idle);
}

int __TRK_write_console(u32 handle, u8 *buffer, u32 *count, void *idle) {
    if (GetUseSerialIO() == 0) return 1;
    return __write_file(1, buffer, count, idle);
}

int __read_file(u32 handle, u8 *buffer, u32 *count, void *idle) {
    return __access_file(handle, buffer, count, idle, 0xd1);
}

int __write_file(u32 handle, u8 *buffer, u32 *count, void *idle) {
    return __access_file(handle, buffer, count, idle, 0xd0);
}

int __open_file(const char *path, TRKFileMode *mode, u32 *handle) {
    if (!GetTRKConnected()) return 1;
    switch (TRKOpenFile(0xd2, path, convertFileMode(mode), handle)) {
        case 0: return 0;
        case 2: return 2;
    }
    return 1;
}

int __close_file(u32 handle) {
    if (!GetTRKConnected()) return 1;
    switch (TRKCloseFile(0xd3, handle)) {
        case 0: return 0;
        case 2: return 2;
    }
    return 1;
}

int __position_file(u32 handle, u32 *position, int mode) {
    int m = 0;
    if (!GetTRKConnected()) return 1;
    if (mode == 0) m = 0;
    else if (mode == 1) m = 1;
    else if (mode == 2) m = 2;
    switch (TRKPositionFile(0xd4, handle, position, m)) {
        case 0: return 0;
        case 2: return 2;
    }
    return 1;
}

u8 convertFileMode(TRKFileMode *mode) {
    int open = mode->open;
    int io = mode->io;
    u32 binary = mode->binary;
    u8 result = 0;
    switch (open) {
        case 0: result |= 1; break;
        case 2: result |= 2; break;
        case 1: result |= 4; break;
    }
    switch (io) {
        case 1: result |= 1; break;
        case 2: result |= 2; break;
        case 6: result |= 4; break;
        case 3: result |= 0x12; break;
        case 7: result |= 7; break;
    }
    if (binary == 1) result |= 8;
    return result;
}

int __access_file(u32 handle, u8 *buffer, u32 *count, void *idle, int command) {
    u32 n;
    u8 result;
    if (!GetTRKConnected()) return 1;
    n = *count;
    result = TRKAccessFile(command, handle, &n, buffer);
    *count = n;
    switch (result) {
        case 0: return 0;
        case 2: return 2;
    }
    return 1;
}
