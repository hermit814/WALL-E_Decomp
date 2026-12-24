// esp.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { u8 *base; u32 length; } IOVec;
typedef struct { u8 b[0xd8]; } ESPTicketView;
typedef struct { u32 code, limit; } ESPLpEntry;
#define ESBUF s32 rv = 0; u8 buf[256] __attribute__((aligned(32))); IOVec *v = (IOVec *)(buf + 208);
#define BAD { rv = -1017; goto out; }
#define SETV(i, b, l) v[i].base = (u8 *)(b); v[i].length = (l);

// Functions and globals defined in other units, or later in this one
s32 IOS_IoctlvReboot(s32, s32, u32, u32, IOVec *);
s32 IOS_Ioctlv(s32, s32, u32, u32, IOVec *);
int IOS_Open(void *, int);
int IOS_Close(int);
extern s32 __esFd;

// 0x8030327C, size 0x54
int ESP_InitLib(void) {
    int v1 = 0;
    if (__esFd < 0) {
        int t1 = IOS_Open((void *)"/dev/es", 0);
        __esFd = t1;
        if (t1 < 0) {
            v1 = t1;
        }
    }
    return v1;
}

// 0x803032D0, size 0x48
int ESP_CloseLib(void) {
    int v1 = 0;
    int t1 = __esFd;
    if (t1 >= 0) {
        int t2 = IOS_Close(t1);
        v1 = t2;
        if (!t2) {
            __esFd = -1;
        }
    }
    return v1;
}

// 0x80303318, size 0x94
s32 ESP_LaunchTitle(u64 titleId, ESPTicketView *ticket) {
    ESBUF
    u64 *id = (u64 *)buf;
    if (__esFd < 0) BAD
    if ((u32)ticket & 31) BAD
    *id = titleId;
    SETV(0, id, 8)
    SETV(1, ticket, 0xd8)
    rv = IOS_IoctlvReboot(__esFd, 8, 2, 0, v);
    __esFd = -1;
out:
    return rv;
}

// 0x803033AC, size 0x118
s32 ESP_GetTicketViews(u64 titleId, ESPTicketView *list, u32 *cnt) {
    ESBUF
    u64 *id = (u64 *)buf;
    u32 *n = (u32 *)(buf + 32);
    if (__esFd < 0 || cnt == (u32 *)0) BAD
    if ((u32)list & 31) BAD
    *id = titleId;
    if (list == (ESPTicketView *)0) {
        SETV(0, id, 8)
        SETV(1, n, 4)
        rv = IOS_Ioctlv(__esFd, 0x12, 1, 1, v);
        if (rv == 0) *cnt = *n;
    } else {
        if (*cnt == 0) BAD
        *n = *cnt;
        SETV(0, id, 8)
        SETV(1, n, 4)
        SETV(2, list, *cnt * 0xd8)
        rv = IOS_Ioctlv(__esFd, 0x13, 2, 1, v);
    }
out:
    return rv;
}

// 0x803034C4, size 0xA4
s32 ESP_DiGetTicketView(const void *ticket, ESPTicketView *tv) {
    ESBUF
    if (__esFd < 0 || tv == (ESPTicketView *)0) BAD
    if (((u32)ticket & 31) || ((u32)tv & 31)) BAD
    v[0].base = (u8 *)ticket;
    if (ticket == (void *)0) v[0].length = 0;
    else v[0].length = 0x2a4;
    SETV(1, tv, 0xd8)
    rv = IOS_Ioctlv(__esFd, 0x1b, 1, 1, v);
out:
    return rv;
}

// 0x80303568, size 0xF0
s32 ESP_DiGetTmd(void *tmd, u32 *size) {
    ESBUF
    u32 *n = (u32 *)buf;
    if (__esFd < 0 || size == (u32 *)0) BAD
    if ((u32)tmd & 31) BAD
    if (tmd == (void *)0) {
        SETV(0, n, 4)
        rv = IOS_Ioctlv(__esFd, 0x39, 0, 1, v);
        if (rv == 0) *size = *n;
    } else {
        if (*size == 0) BAD
        *n = *size;
        SETV(0, n, 4)
        SETV(1, tmd, *size)
        rv = IOS_Ioctlv(__esFd, 0x3a, 1, 1, v);
    }
out:
    return rv;
}

// 0x80303658, size 0x114
s32 ESP_GetTmdView(u64 titleId, void *tmd, u32 *size) {
    ESBUF
    u64 *id = (u64 *)buf;
    u32 *n = (u32 *)(buf + 32);
    if (__esFd < 0 || size == (u32 *)0) BAD
    if ((u32)tmd & 31) BAD
    *id = titleId;
    if (tmd == (void *)0) {
        SETV(0, id, 8)
        SETV(1, n, 4)
        rv = IOS_Ioctlv(__esFd, 0x14, 1, 1, v);
        if (rv == 0) *size = *n;
    } else {
        if (*size == 0) BAD
        *n = *size;
        SETV(0, id, 8)
        SETV(1, n, 4)
        SETV(2, tmd, *size)
        rv = IOS_Ioctlv(__esFd, 0x15, 2, 1, v);
    }
out:
    return rv;
}

// 0x8030376C, size 0x98
s32 ESP_GetDataDir(u64 titleId, char *dir) {
    ESBUF
    u64 *id = (u64 *)buf;
    if (__esFd < 0 || dir == (char *)0) BAD
    if ((u32)dir & 31) BAD
    *id = titleId;
    SETV(0, id, 8)
    SETV(1, dir, 30)
    rv = IOS_Ioctlv(__esFd, 0x1d, 1, 1, v);
out:
    return rv;
}

// 0x80303804, size 0x98
s32 ESP_GetTitleId(u64 *titleId) {
    ESBUF
    if (__esFd < 0 || titleId == (u64 *)0) BAD
    SETV(0, buf, 8)
    rv = IOS_Ioctlv(__esFd, 0x20, 0, 1, v);
    if (rv == 0) *titleId = *(u64 *)buf;
out:
    return rv;
}

// 0x8030389C, size 0xD4
s32 ESP_GetConsumption(u64 ticketId, ESPLpEntry *e, u32 *cnt) {
    ESBUF
    u64 *id = (u64 *)buf;
    u32 *n = (u32 *)(buf + 32);
    if (__esFd < 0) BAD
    if ((u32)e & 31) BAD
    *id = ticketId;
    SETV(0, id, 8)
    if (e == (ESPLpEntry *)0) {
        SETV(1, 0, 0)
    } else {
        SETV(1, e, *cnt * 8)
        *n = *cnt;
    }
    SETV(2, n, 4)
    rv = IOS_Ioctlv(__esFd, 0x16, 1, 2, v);
    *cnt = *n;
out:
    return rv;
}
