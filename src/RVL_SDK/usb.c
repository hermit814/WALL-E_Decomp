// usb.c
// Functions are listed in the order of the original object.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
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
typedef void (*USBCallback)(s32, void *);
typedef void (*USBIsoCallback)(s32, void *, void *);
typedef struct { USBCallback cb; USBIsoCallback isocb; void *cbArg; void *req; u32 pad10; void *clean[8]; u32 nclean; u32 pad38[2]; union { char path[64]; struct { void *data; u16 length; } s; } u; } CbInfo;
typedef struct { void *base; u32 length; } Vec;

// Functions and globals defined in other units, or later in this one
void sink__(const char *);
s32 iosFree(s32, void *);
void *iosAllocAligned(s32, u32, u32);
s32 iosCreateHeap(void *, u32);
void *memset(void *, int, u32);
int snprintf(char *, u32, const char *, ...);
s32 IOS_Open(const char *, u32);
s32 IOS_CloseAsync(s32, s32 (*)(s32, void *), void *);
s32 IOS_Ioctlv(s32, s32, u32, u32, Vec *);
s32 IOS_IoctlvAsync(s32, s32, u32, u32, Vec *, s32 (*)(s32, void *), void *);
void DCFlushRange(void *, u32);
void *IPCGetBufferLo(void);
void *IPCGetBufferHi(void);
void IPCSetBufferLo(void *);
void OSReport(const char *, ...);
int vprintf(const char *, void *);
void DCInvalidateRange(void *, unsigned long);
void USB_LOG(const char *a0, ...);
void USB_ERR(const char *a0, ...);
s32 _intrBlkCtrlIsoCb(s32 ret, void *arg);
s32 __IntrBlkMsgInt(s32 fd, u8 ep, u16 length, void *data, u32 cmd, USBCallback cb, void *cbArg, BOOL async);
s32 __CtrlMsgInt(s32 fd, u8 reqType, u8 request, u16 value, u16 index, u16 length, void *buf, USBCallback cb, void *cbArg, u8 async);
extern s32 hId;
extern void *lo;
extern void *hi;
extern int s_usb_log;
extern int s_usb_err;

// 0x8032D698, size 0xA8
void USB_LOG(const char *a0, ...) {
    __va_list_struct ap;
    if (*(unsigned char *)&s_usb_log) {
        OSReport("USB: ");
        __builtin_va_info(&ap);
        vprintf(a0, &ap);
    }
}

// 0x8032D740, size 0xAC
void USB_ERR(const char *a0, ...) {
    __va_list_struct ap;
    if (*(unsigned char *)&s_usb_err) {
        OSReport("USB ERR: ");
        __builtin_va_info(&ap);
        vprintf(a0, &ap);
    }
}

// 0x8032D7EC, size 0xF8
void order__(void) { sink__("USB ERR: "); sink__("Library is already initialized. Heap Id = %d\n"); sink__("iusb size: %d lo: %x hi: %x\n"); sink__("Not enough IPC arena\n"); sink__("Not enough heaps\n"); sink__("_intrBlkCtrlIsoCb returned: %d\n"); sink__("_intrBlkCtrlIsoCb: nclean = %d\n"); sink__("__intrBlkCtrlIsoCb: got invalid nclean\n"); sink__("Freeing clean[%d] = %x\n"); sink__("iosFree(%d, 0x%x) failed: %d\n"); sink__("cb = %x cbArg = %x\n"); sink__("calling iso callback\n"); sink__("iosAllocAligned(%d, %u) failed: %d\n"); sink__("OpenDeviceIds: Not enough memory\n"); sink__("/dev/usb/%s/%x/%x"); sink__("OpenDevice - %s\n"); sink__("OpenDevice returned: %d\n"); sink__("OpenDevice\n"); sink__("OpenDeviceIdsAsync: Not enough memory\n"); sink__("CloseDevice\n"); sink__("CloseDevice returned: %d\n"); sink__("CloseDeviceAsync: Not enough memory\n"); sink__("openDevice: Not enough memory\n"); sink__("getDeviceList: Not enough memory\n"); sink__("__IntrBlkMsgInt: Not enough memory\n"); sink__("intr/blk ioctl returned: %d\n"); sink__("IntBlkMsgInt (async): Not enough memory\n"); sink__("intrblkmsg: cb = 0x%x cbArg = 0x%x\n"); sink__("ctrlmsg: bad data buffer\n"); sink__("Ctrl Msg: Not enough memory\n"); sink__("CtrlMsgInt (async): Not enough memory\n"); sink__("ctrlmsgint: cb = 0x%x cbArg = 0x%x\n"); sink__("Ctrl Msg async returned: %d\n"); sink__("GetStrCb returned: %d\n"); sink__("GetStrCb: buf = 0x%x buflen = %u\n"); sink__("Failed to convert buffer from unicode 2 ascii\n"); sink__("calling cb 0x%x with arg 0x%x\n"); sink__("Failed __CtrlMsg: %d"); sink__("Failed to convert unicode 2 ascii\n"); sink__("GetStr - _GetStrCb\n"); sink__(" GetAsciiStrAsync: Not enough memory\n"); sink__("__CtrlMsgInt failed %d\n"); sink__("GetDescrCb returned: %d\n"); sink__("GetDevDescr\n"); sink__("GetDevDescr: Not enough memory\n"); sink__("GetDevDescr: %d\n"); sink__("GetDevDescr - _GetDescrCb\n"); sink__("GetDevDescrAsync: Not enough memory\n"); sink__("DeviceRemovalNotifyAsync\n"); sink__("packet %u too big: %u\n"); sink__("Invalid parameters for ISO transfer request\n"); sink__("IUSB_IsoMsgAsync: Not enough memory\n"); sink__("Open(%s) failed\n"); sink__("Invalid path or devClass in insertion notification call\n"); }
static inline void Free(void *p) { s32 ret; if (p) { ret = iosFree(hId, p); if (ret < 0) USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, p, ret); } }
static inline void *Alloc(u32 size) { void *p = iosAllocAligned(hId, size, 32); if (p == 0) USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, size, p); return p; }
s32 IUSB_OpenLib(void) {
    s32 ret = 0;
    BOOL e = OSDisableInterrupts();
    if (hId != -1) {
        USB_LOG("Library is already initialized. Heap Id = %d\n", hId);
        goto out;
    }
    if (lo == 0) {
        lo = IPCGetBufferLo();
        hi = IPCGetBufferHi();
        USB_LOG("iusb size: %d lo: %x hi: %x\n", 0x80, lo, hi);
        if ((u8 *)lo + 0x4000 > (u8 *)hi) {
            USB_ERR("Not enough IPC arena\n");
            ret = -22;
            goto out;
        }
        IPCSetBufferLo((u8 *)lo + 0x4000);
    }
    hId = iosCreateHeap(lo, 0x4000);
    if (hId < 0) {
        USB_ERR("Not enough heaps\n");
        ret = -22;
    }
out:
    OSRestoreInterrupts(e);
    return ret;
}

// 0x8032D8E4, size 0x8
int IUSB_CloseLib(void) {
    return 0;
}

// 0x8032D8EC, size 0x1A8
s32 _intrBlkCtrlIsoCb(s32 ret, void *arg) {
    u32 i;
    CbInfo *ci = arg;
    USB_LOG("_intrBlkCtrlIsoCb returned: %d\n", ret);
    USB_LOG("_intrBlkCtrlIsoCb: nclean = %d\n", ci->nclean);
    if (ci->nclean != 7 && ci->nclean != 3 && ci->nclean != 0 && ci->nclean != 4 && ci->nclean != 2) {
        USB_ERR("__intrBlkCtrlIsoCb: got invalid nclean\n");
    } else {
        for (i = 0; i < ci->nclean; i++) {
            USB_LOG("Freeing clean[%d] = %x\n", i, ci->clean[i]);
            Free(ci->clean[i]);
        }
        ci->nclean = 0;
    }
    USB_LOG("cb = %x cbArg = %x\n", ci->cb, ci->cbArg);
    if (ci->cb) ci->cb(ret, ci->cbArg);
    else if (ci->isocb) {
        USB_LOG("calling iso callback\n");
        ci->isocb(ret, ci->req, ci->cbArg);
    }
    Free(ci);
    return ret;
}

// 0x8032DA94, size 0x144
s32 IUSB_OpenDeviceIds(const char *cls, u16 vid, u16 pid, s32 *fd) {
    s32 ret;
    CbInfo *ci = 0;
    if (fd == 0) {
        ret = -4;
        goto out;
    }
    ci = Alloc(0x80);
    if (ci == 0) {
        USB_ERR("OpenDeviceIds: Not enough memory\n");
        ret = -22;
        goto out;
    }
    memset(ci, 0, 0x80);
    snprintf(ci->u.path, 64, "/dev/usb/%s/%x/%x", cls, vid, pid);
    USB_LOG("OpenDevice - %s\n", ci->u.path);
    ret = IOS_Open(ci->u.path, 0);
    USB_LOG("OpenDevice returned: %d\n", ret);
    *fd = ret;
out:
    Free(ci);
    return ret;
}

// 0x8032DBD8, size 0x124
s32 IUSB_CloseDeviceAsync(s32 fd, USBCallback cb, void *cbArg) {
    CbInfo *ci;
    s32 ret;
    USB_LOG("CloseDevice\n");
    ci = Alloc(0x80);
    if (ci == 0) {
        USB_ERR("CloseDeviceAsync: Not enough memory\n");
        ret = -22;
        goto out;
    }
    memset(ci, 0, 0x80);
    ci->cb = cb;
    ci->cbArg = cbArg;
    ci->nclean = 0;
    ret = IOS_CloseAsync(fd, _intrBlkCtrlIsoCb, ci);
    USB_LOG("CloseDevice returned: %d\n", ret);
    if (ret < 0) Free(ci);
out:
    return ret;
}

// 0x8032DCFC, size 0x33C
s32 __IntrBlkMsgInt(s32 fd, u8 ep, u16 length, void *data, u32 cmd, USBCallback cb, void *cbArg, BOOL async) {
    s32 ret;
    CbInfo *ci;
    Vec *v = Alloc(0x60);
    u8 *e = Alloc(0x20);
    u16 *l = Alloc(0x20);
    if (v == 0 || e == 0 || l == 0) {
        USB_ERR("__IntrBlkMsgInt: Not enough memory\n");
        ret = -22;
        goto out;
    }
    *e = ep;
    *l = length;
    v[0].base = e;
    v[0].length = 1;
    v[1].base = l;
    v[1].length = 2;
    v[2].base = data;
    v[2].length = length;
    DCFlushRange(e, 0x20);
    DCFlushRange(l, 0x20);
    DCFlushRange(v, 0x60);
    if (!async) {
        ret = IOS_Ioctlv(fd, cmd, 2, 1, v);
        USB_LOG("intr/blk ioctl returned: %d\n", ret);
    } else {
        ci = Alloc(0x80);
        if (ci == 0) {
            USB_ERR("IntBlkMsgInt (async): Not enough memory\n");
            ret = -22;
            goto out;
        }
        memset(ci, 0, 0x80);
        ci->cb = cb;
        ci->cbArg = cbArg;
        USB_LOG("intrblkmsg: cb = 0x%x cbArg = 0x%x\n", cb, cbArg);
        ci->nclean = 3;
        ci->clean[0] = e;
        ci->clean[1] = l;
        ci->clean[2] = v;
        ci->u.s.data = data;
        ci->u.s.length = length;
        ret = IOS_IoctlvAsync(fd, cmd, 2, 1, v, _intrBlkCtrlIsoCb, ci);
        if (ret >= 0) goto done;
        Free(ci);
    }
out:
    Free(e);
    Free(l);
    Free(v);
done:
    return ret;
}

// 0x8032E038, size 0x74
#define __IntrBlkMsgInt ((int (*)(int, int, int, int, int, int, int, int))__IntrBlkMsgInt)
int IUSB_ReadIntrMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCInvalidateRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 2, a4, a5, 1);
}
#undef __IntrBlkMsgInt

// 0x8032E0AC, size 0x74
#define __IntrBlkMsgInt ((int (*)(int, int, int, int, int, int, int, int))__IntrBlkMsgInt)
int IUSB_ReadBlkMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCInvalidateRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 1, a4, a5, 1);
}
#undef __IntrBlkMsgInt

// 0x8032E120, size 0x74
#define DCFlushRange ((void (*)(void *, unsigned long))DCFlushRange)
#define __IntrBlkMsgInt ((int (*)(int, int, int, int, int, int, int, int))__IntrBlkMsgInt)
int IUSB_WriteBlkMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCFlushRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 1, a4, a5, 1);
}
#undef DCFlushRange
#undef __IntrBlkMsgInt

// 0x8032E194, size 0x5A4
static inline void PutLE(register u16 v, register u16 *p) { asm { sthbrx v, 0, p } }
static inline void PutLE2(u16 v, u16 *p) { __sthbrx(v, p, 0); }
s32 __CtrlMsgInt(s32 fd, u8 reqType, u8 request, u16 value, u16 index, u16 length, void *buf, USBCallback cb, void *cbArg, u8 async) {
    s32 ret;
    CbInfo *ci;
    Vec *v;
    u8 *rt, *rq, *un;
    u16 *va, *ix, *le;
    if ((buf == 0 && length != 0) || ((u32)buf & 31) != 0) {
        ret = -4;
        USB_ERR("ctrlmsg: bad data buffer\n");
        goto done;
    }
    v = Alloc(0xe0);
    rt = Alloc(0x20);
    rq = Alloc(0x20);
    un = Alloc(0x20);
    va = Alloc(0x20);
    ix = Alloc(0x20);
    le = Alloc(0x20);
    if (rt == 0 || rq == 0 || un == 0 || va == 0 || ix == 0 || le == 0 || v == 0) {
        USB_ERR("Ctrl Msg: Not enough memory\n");
        ret = -22;
        goto out;
    }
    *rt = reqType;
    *rq = request;
    PutLE(value, va);
    PutLE(index, ix);
    PutLE(length, le);
    *un = 0;
    v[0].base = rt;
    v[0].length = 1;
    v[1].base = rq;
    v[1].length = 1;
    v[2].base = va;
    v[2].length = 2;
    v[3].base = ix;
    v[3].length = 2;
    v[4].base = le;
    v[4].length = 2;
    v[5].base = un;
    v[5].length = 1;
    v[6].base = buf;
    v[6].length = length;
    DCFlushRange(rt, 0x20);
    DCFlushRange(rq, 0x20);
    DCFlushRange(un, 0x20);
    DCFlushRange(va, 0x20);
    DCFlushRange(ix, 0x20);
    DCFlushRange(le, 0x20);
    DCFlushRange(v, 0xe0);
    if (!async) {
        ret = IOS_Ioctlv(fd, 0, 6, 1, v);
    } else {
        ci = Alloc(0x80);
        if (ci == 0) {
            USB_ERR("CtrlMsgInt (async): Not enough memory\n");
            ret = -22;
            goto out;
        }
        memset(ci, 0, 0x80);
        ci->cb = cb;
        ci->cbArg = cbArg;
        USB_LOG("ctrlmsgint: cb = 0x%x cbArg = 0x%x\n", cb, cbArg);
        ci->nclean = 7;
        ci->clean[0] = rt;
        ci->clean[1] = rq;
        ci->clean[2] = va;
        ci->clean[3] = ix;
        ci->clean[4] = le;
        ci->clean[5] = un;
        ci->clean[6] = v;
        ci->u.s.data = buf;
        ci->u.s.length = length;
        ret = IOS_IoctlvAsync(fd, 0, 6, 1, v, _intrBlkCtrlIsoCb, ci);
        USB_LOG("Ctrl Msg async returned: %d\n", ret);
        if (ret >= 0) goto done;
        Free(ci);
    }
out:
    Free(rt);
    Free(rq);
    Free(va);
    Free(ix);
    Free(le);
    Free(un);
    Free(v);
done:
    return ret;
}

// 0x8032E738, size 0x8C
s32 IUSB_WriteCtrlMsgAsync(s32 fd, u8 reqType, u8 request, u16 value, u16 index, u16 length, void *buf, USBCallback cb, void *cbArg) {
    DCFlushRange(buf, length);
    return __CtrlMsgInt(fd, reqType, request, value, index, length, buf, cb, cbArg, 1);
}
