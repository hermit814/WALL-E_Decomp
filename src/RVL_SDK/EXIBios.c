// EXIBios.c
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef void (*EXICallback)(s32, OSContext *);
typedef struct { EXICallback exiCallback, tcCallback, extCallback; volatile u32 state; int immLen; u8 *immBuf; u32 dev, id; s32 idTime; int items; struct { u32 dev; EXICallback callback; } queue[3]; } EXIControl;
typedef struct { volatile u32 r[5]; } EXIRegs;
#define EXI_REG(chan, idx) (__EXIRegs[chan].r[idx])
#define TICKMS(t) ((t) / (*(u32 *)0x800000f8 / 4 / 1000))

// Functions and globals defined in other units, or later in this one
OSTime OSGetTime(void);
u32 OSGetConsoleType(void);
void *__OSGetInterruptHandler(s16);
void *memmove(void *, const void *, u32);
unsigned int __OSGetDIConfig(void);
void __OSSetInterruptHandler(s16, void (*)(s16, OSContext *));
void SetExiInterruptMask(s32 chan, EXIControl *exi);
BOOL EXIImm(s32 chan, void *buf, s32 len, u32 type, EXICallback callback);
BOOL EXISync(s32 chan);
BOOL __EXIProbe(s32 chan);
BOOL EXIDetach(s32 chan);
BOOL EXISelect(s32 chan, u32 dev, u32 freq);
BOOL EXIDeselect(s32 chan);
void EXIIntrruptHandler(s16 interrupt, OSContext *context);
void TCIntrruptHandler(s16 interrupt, OSContext *context);
void EXTIntrruptHandler(s16 interrupt, OSContext *context);
BOOL EXILock(s32 chan, u32 dev, EXICallback cb);
BOOL EXIUnlock(s32 chan);
void UnlockedHandler(s32 chan, OSContext *context);
s32 EXIGetID(s32 chan, u32 dev, u32 *id);
extern EXIControl Ecb[3];
EXIRegs __EXIRegs[3] : 0xcd006800;
volatile s32 __gUnk[2] : 0x800030c0;
extern u32 IDSerialPort1;
extern BOOL __OSInIPL;
extern const char *__EXIVersion;

// 0x80303CE0, size 0xF0
#pragma scheduling off
static inline u32 EXIClearInterrupts(s32 chan, BOOL exi, BOOL tc, BOOL ext) {
    u32 cpr, prev;
    cpr = prev = EXI_REG(chan, 0);
    cpr &= 0x7f5;
    if (exi) cpr |= 2;
    if (tc) cpr |= 8;
    if (ext) cpr |= 0x800;
    EXI_REG(chan, 0) = cpr;
    return prev;
}
static inline void CompleteTransfer(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    u8 *buf;
    u32 data;
    int i, len;
    if (exi->state & 3) {
        if ((exi->state & 2) && (len = exi->immLen)) {
            buf = exi->immBuf;
            data = EXI_REG(chan, 4);
            for (i = 0; i < len; i++) *buf++ = (u8)((data >> ((3 - i) * 8)) & 0xff);
        }
        exi->state &= ~3;
    }
}
static inline BOOL EXIProbe(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL rc;
    u32 id;
    rc = __EXIProbe(chan);
    if (rc && exi->idTime == 0) rc = EXIGetID(chan, 0, &id) ? 1 : 0;
    return rc;
}
static inline BOOL __EXIAttach(s32 chan, EXICallback cb) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if ((exi->state & 8) || __EXIProbe(chan) == 0) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    EXIClearInterrupts(chan, 1, 0, 0);
    exi->extCallback = cb;
    __OSUnmaskInterrupts(0x100000u >> (3 * chan));
    exi->state |= 8;
    OSRestoreInterrupts(enabled);
    return 1;
}
void SetExiInterruptMask(s32 chan, EXIControl *exi) {
    EXIControl *exi2;
    exi2 = &Ecb[2];
    switch (chan) {
    case 0:
        if ((exi->exiCallback == 0 && exi2->exiCallback == 0) || (exi->state & 0x10)) __OSMaskInterrupts(0x410000);
        else __OSUnmaskInterrupts(0x410000);
        break;
    case 1:
        if (exi->exiCallback == 0 || (exi->state & 0x10)) __OSMaskInterrupts(0x80000);
        else __OSUnmaskInterrupts(0x80000);
        break;
    case 2:
        if (__OSGetInterruptHandler(25) == 0 || (exi->state & 0x10)) __OSMaskInterrupts(0x40);
        else __OSUnmaskInterrupts(0x40);
        break;
    }
}
#pragma scheduling reset

// 0x80303DD0, size 0x27C
#pragma scheduling off
BOOL EXIImm(s32 chan, void *buf, s32 len, u32 type, EXICallback callback) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if ((exi->state & 3) || !(exi->state & 4)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->tcCallback = callback;
    if (exi->tcCallback) {
        EXIClearInterrupts(chan, 0, 1, 0);
        __OSUnmaskInterrupts(0x200000u >> (3 * chan));
    }
    exi->state |= 2;
    if (type != 0) {
        u32 data;
        int i;
        data = 0;
        for (i = 0; i < len; i++) data |= ((u8 *)buf)[i] << ((3 - i) * 8);
        EXI_REG(chan, 4) = data;
    }
    exi->immBuf = buf;
    exi->immLen = (type != 1) ? len : 0;
    EXI_REG(chan, 3) = (type << 2) | 1 | ((len - 1) << 4);
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x8030404C, size 0xA4
#pragma scheduling off
BOOL EXIImmEx(s32 chan, void *buf, s32 len, u32 mode) {
    s32 xLen;
    while (len) {
        xLen = (len < 4) ? len : 4;
        if (!EXIImm(chan, buf, xLen, mode, 0)) return 0;
        if (!EXISync(chan)) return 0;
        buf = (u8 *)buf + xLen;
        len -= xLen;
    }
    return 1;
}
#pragma scheduling reset

// 0x803040F0, size 0xF8
#pragma scheduling off
BOOL EXIDma(s32 chan, void *buf, s32 len, u32 type, EXICallback callback) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if ((exi->state & 3) || !(exi->state & 4)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->tcCallback = callback;
    if (exi->tcCallback) {
        EXIClearInterrupts(chan, 0, 1, 0);
        __OSUnmaskInterrupts(0x200000u >> (3 * chan));
    }
    exi->state |= 1;
    EXI_REG(chan, 1) = (u32)buf & ~0x1f;
    EXI_REG(chan, 2) = (u32)len;
    EXI_REG(chan, 3) = (type << 2) | 3;
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x803041E8, size 0x27C
#pragma scheduling off
static inline void CompleteTransfer_2(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    u32 data;
    int len;
    u8 *buf;
    int i;
    if (exi->state & 3) {
        if ((exi->state & 2) && (len = exi->immLen)) {
            buf = exi->immBuf;
            data = EXI_REG(chan, 4);
            for (i = 0; i < len; i++) *buf++ = (u8)((data >> ((3 - i) * 8)) & 0xff);
        }
        exi->state &= ~3;
    }
}
BOOL EXISync(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL rc = 0;
    BOOL enabled;
    while (exi->state & 4) {
        if (!(EXI_REG(chan, 3) & 1)) {
            enabled = OSDisableInterrupts();
            if (exi->state & 4) {
                CompleteTransfer_2(chan);
                if (__OSGetDIConfig() != 0xff || (OSGetConsoleType() & 0xf0000000) == 0x20000000 || exi->immLen != 4 || (EXI_REG(chan, 0) & 0x70) != 0 || (EXI_REG(chan, 4) != 0x1010000 && EXI_REG(chan, 4) != 0x5070000 && EXI_REG(chan, 4) != 0x4220001) || *(u16 *)0x800030e6 == 0x8200) rc = 1;
            }
            OSRestoreInterrupts(enabled);
            break;
        }
    }
    return rc;
}
#pragma scheduling reset

// 0x80304464, size 0x84
#pragma scheduling off
EXICallback EXISetExiCallback(s32 chan, EXICallback cb) {
    EXIControl *exi = &Ecb[chan];
    EXICallback prev;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    prev = exi->exiCallback;
    exi->exiCallback = cb;
    if (chan != 2) SetExiInterruptMask(chan, exi);
    else SetExiInterruptMask(0, &Ecb[0]);
    OSRestoreInterrupts(enabled);
    return prev;
}
#pragma scheduling reset

// 0x803044E8, size 0x180
#pragma scheduling off
BOOL __EXIProbe(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    BOOL rc;
    u32 cpr;
    s32 t;
    if (chan == 2) return 1;
    rc = 1;
    enabled = OSDisableInterrupts();
    cpr = EXI_REG(chan, 0);
    if (!(exi->state & 8)) {
        if (cpr & 0x800) {
            EXIClearInterrupts(chan, 0, 0, 1);
            __gUnk[chan] = exi->idTime = 0;
        }
        if (cpr & 0x1000) {
            t = (s32)(TICKMS(OSGetTime()) / 100) + 1;
            if (__gUnk[chan] == 0) __gUnk[chan] = t;
            if (t - __gUnk[chan] < 3) rc = 0;
        } else {
            __gUnk[chan] = exi->idTime = 0;
            rc = 0;
        }
    } else if (!(cpr & 0x1000) || (cpr & 0x800)) {
        __gUnk[chan] = exi->idTime = 0;
        rc = 0;
    }
    OSRestoreInterrupts(enabled);
    return rc;
}
#pragma scheduling reset

// 0x80304668, size 0x118
#pragma scheduling off
BOOL EXIAttach(s32 chan, EXICallback cb) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    BOOL rc;
    EXIProbe(chan);
    enabled = OSDisableInterrupts();
    if (exi->idTime == 0) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    rc = __EXIAttach(chan, cb);
    OSRestoreInterrupts(enabled);
    return rc;
}
#pragma scheduling reset

// 0x80304780, size 0xB8
#pragma scheduling off
BOOL EXIDetach(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if (!(exi->state & 8)) {
        OSRestoreInterrupts(enabled);
        return 1;
    }
    if ((exi->state & 0x10) && exi->dev == 0) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~8;
    __OSMaskInterrupts(0x500000u >> (3 * chan));
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x80304838, size 0x130
#pragma scheduling off
BOOL EXISelect(s32 chan, u32 dev, u32 freq) {
    EXIControl *exi = &Ecb[chan];
    u32 cpr;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if ((exi->state & 4) || (chan != 2 && ((dev == 0 && !(exi->state & 8) && !__EXIProbe(chan)) || !(exi->state & 0x10) || (exi->dev != dev)))) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state |= 4;
    cpr = EXI_REG(chan, 0);
    cpr &= 0x405;
    cpr |= ((1 << dev) << 7) | (freq << 4);
    EXI_REG(chan, 0) = cpr;
    if (exi->state & 8) {
        switch (chan) {
        case 0: __OSMaskInterrupts(0x100000); break;
        case 1: __OSMaskInterrupts(0x20000); break;
        }
    }
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x80304968, size 0x100
#pragma scheduling off
BOOL EXIDeselect(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    u32 cpr;
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if (!(exi->state & 4)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~4;
    cpr = EXI_REG(chan, 0);
    EXI_REG(chan, 0) = cpr & 0x405;
    if (exi->state & 8) {
        switch (chan) {
        case 0: __OSUnmaskInterrupts(0x100000); break;
        case 1: __OSUnmaskInterrupts(0x20000); break;
        }
    }
    OSRestoreInterrupts(enabled);
    if (chan != 2 && (cpr & 0x80)) return __EXIProbe(chan) ? 1 : 0;
    return 1;
}
#pragma scheduling reset

// 0x80304A68, size 0xB8
#pragma scheduling off
void EXIIntrruptHandler(s16 interrupt, OSContext *context) {
    s32 chan;
    EXIControl *exi;
    EXICallback callback;
    chan = (interrupt - 9) / 3;
    exi = &Ecb[chan];
    EXIClearInterrupts(chan, 1, 0, 0);
    callback = exi->exiCallback;
    if (callback) {
        OSContext ec;
        OSClearContext(&ec);
        OSSetCurrentContext(&ec);
        callback(chan, context);
        OSClearContext(&ec);
        OSSetCurrentContext(context);
    }
}
#pragma scheduling reset

// 0x80304B20, size 0x218
#pragma scheduling off
void TCIntrruptHandler(s16 interrupt, OSContext *context) {
    OSContext ec;
    s32 chan;
    EXIControl *exi;
    EXICallback callback;
    chan = (interrupt - 10) / 3;
    exi = &Ecb[chan];
    __OSMaskInterrupts(0x80000000u >> interrupt);
    EXIClearInterrupts(chan, 0, 1, 0);
    callback = exi->tcCallback;
    if (callback) {
        exi->tcCallback = 0;
        CompleteTransfer_2(chan);
        OSClearContext(&ec);
        OSSetCurrentContext(&ec);
        callback(chan, context);
        OSClearContext(&ec);
        OSSetCurrentContext(context);
    }
}
#pragma scheduling reset

// 0x80304D38, size 0xD0
#pragma scheduling off
void EXTIntrruptHandler(s16 interrupt, OSContext *context) {
    s32 chan;
    EXIControl *exi;
    EXICallback callback;
    chan = (interrupt - 11) / 3;
    __OSMaskInterrupts(0x500000u >> (3 * chan));
    exi = &Ecb[chan];
    callback = exi->extCallback;
    exi->state &= ~8;
    if (callback) {
        OSContext ec;
        OSClearContext(&ec);
        OSSetCurrentContext(&ec);
        exi->extCallback = 0;
        callback(chan, context);
        OSClearContext(&ec);
        OSSetCurrentContext(context);
    }
}
#pragma scheduling reset

// 0x80304E08, size 0x1C4
#pragma scheduling off
void EXIInit(void) {
    u32 id;
    while ((EXI_REG(0, 3) & 1) == 1 || (EXI_REG(1, 3) & 1) == 1 || (EXI_REG(2, 3) & 1) == 1) ;
    __OSMaskInterrupts(0x7f8000);
    EXI_REG(0, 0) = 0;
    EXI_REG(1, 0) = 0;
    EXI_REG(2, 0) = 0;
    EXI_REG(0, 0) = 0x2000;
    __OSSetInterruptHandler(9, EXIIntrruptHandler);
    __OSSetInterruptHandler(10, TCIntrruptHandler);
    __OSSetInterruptHandler(11, EXTIntrruptHandler);
    __OSSetInterruptHandler(12, EXIIntrruptHandler);
    __OSSetInterruptHandler(13, TCIntrruptHandler);
    __OSSetInterruptHandler(14, EXTIntrruptHandler);
    __OSSetInterruptHandler(15, EXIIntrruptHandler);
    __OSSetInterruptHandler(16, TCIntrruptHandler);
    EXIGetID(0, 2, &IDSerialPort1);
    if (__OSInIPL) {
        __gUnk[0] = __gUnk[1] = 0;
        Ecb[0].idTime = Ecb[1].idTime = 0;
        __EXIProbe(0);
        __EXIProbe(1);
    } else {
        if (EXIGetID(0, 0, &id) && id == 0x7010000) __OSEnableBarnacle(1, 0);
        else if (EXIGetID(1, 0, &id) && id == 0x7010000) __OSEnableBarnacle(0, 2);
    }
    OSRegisterVersion(__EXIVersion);
}
#pragma scheduling reset

// 0x80304FCC, size 0xFC
#pragma scheduling off
BOOL EXILock(s32 chan, u32 dev, EXICallback cb) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    int i;
    enabled = OSDisableInterrupts();
    if (exi->state & 0x10) {
        if (cb) {
            for (i = 0; i < exi->items; i++) {
                if (exi->queue[i].dev == dev) {
                    OSRestoreInterrupts(enabled);
                    return 0;
                }
            }
            exi->queue[exi->items].callback = cb;
            exi->queue[exi->items].dev = dev;
            exi->items++;
        }
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state |= 0x10;
    exi->dev = dev;
    SetExiInterruptMask(chan, exi);
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x803050C8, size 0xD8
#pragma scheduling off
BOOL EXIUnlock(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    EXICallback cb;
    enabled = OSDisableInterrupts();
    if (!(exi->state & 0x10)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~0x10;
    SetExiInterruptMask(chan, exi);
    if (exi->items > 0) {
        cb = exi->queue[0].callback;
        if (--exi->items > 0) memmove(&exi->queue[0], &exi->queue[1], sizeof(exi->queue[0]) * exi->items);
        cb(chan, 0);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma scheduling reset

// 0x803051A0, size 0x28
#pragma scheduling off
void UnlockedHandler(s32 chan, OSContext *context) {
    u32 id;
    EXIGetID(chan, 0, &id);
}
#pragma scheduling reset

// 0x803051C8, size 0x3AC
#pragma scheduling off
static inline BOOL Unlock_(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    EXICallback cb;
    enabled = OSDisableInterrupts();
    if (!(exi->state & 0x10)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~0x10;
    SetExiInterruptMask(chan, exi);
    if (exi->items > 0) {
        cb = exi->queue[0].callback;
        if (--exi->items > 0) memmove(&exi->queue[0], &exi->queue[1], sizeof(exi->queue[0]) * exi->items);
        cb(chan, 0);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}
static inline BOOL Detach_(s32 chan) {
    EXIControl *exi = &Ecb[chan];
    BOOL enabled;
    enabled = OSDisableInterrupts();
    if (!(exi->state & 8)) {
        OSRestoreInterrupts(enabled);
        return 1;
    }
    if ((exi->state & 0x10) && exi->dev == 0) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~8;
    __OSMaskInterrupts(0x500000u >> (3 * chan));
    OSRestoreInterrupts(enabled);
    return 1;
}
s32 EXIGetID(s32 chan, u32 dev, u32 *id) {
    EXIControl *exi = &Ecb[chan];
    BOOL err;
    u32 cmd;
    s32 startTime;
    BOOL enabled;
    if (chan == 0 && dev == 2 && IDSerialPort1 != 0) {
        *id = IDSerialPort1;
        return 1;
    }
    if (chan < 2 && dev == 0) {
        if (!__EXIProbe(chan)) return 0;
        if (exi->idTime == __gUnk[chan]) {
            *id = exi->id;
            return exi->idTime;
        }
        if (!__EXIAttach(chan, 0)) return 0;
        startTime = __gUnk[chan];
    }
    enabled = OSDisableInterrupts();
    err = !EXILock(chan, dev, (chan < 2 && dev == 0) ? UnlockedHandler : 0);
    if (!err) {
        err = !EXISelect(chan, dev, 0);
        if (!err) {
            cmd = 0;
            err |= !EXIImm(chan, &cmd, 2, 1, 0);
            err |= !EXISync(chan);
            err |= !EXIImm(chan, id, 4, 0, 0);
            err |= !EXISync(chan);
            err |= !EXIDeselect(chan);
        }
        Unlock_(chan);
    }
    OSRestoreInterrupts(enabled);
    if (chan < 2 && dev == 0) {
        Detach_(chan);
        enabled = OSDisableInterrupts();
        err |= __gUnk[chan] != startTime;
        if (!err) {
            exi->id = *id;
            exi->idTime = startTime;
        }
        OSRestoreInterrupts(enabled);
        return err ? 0 : exi->idTime;
    }
    return err ? 0 : 1;
}
#pragma scheduling reset
