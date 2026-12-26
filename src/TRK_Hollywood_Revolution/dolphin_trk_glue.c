#include "trk.h"

typedef struct DBCommTable {
    int (*initialize)(volatile u8 **pending, void *callback);
    int (*initinterrupts)(void);
    int (*shutdown)(void);
    int (*peek)(void);
    int (*read)(void *data, u32 length);
    int (*write)(const void *data, u32 length);
    int (*open)(void);
    int (*close)(void);
    int (*pre_continue)(void);
    int (*post_stop)(void);
} DBCommTable;

int gdev_cc_initialize(volatile u8 **pending, void *callback);
int gdev_cc_initinterrupts(void);
int gdev_cc_shutdown(void);
int gdev_cc_peek(void);
int gdev_cc_read(void *data, u32 length);
int gdev_cc_write(const void *data, u32 length);
int gdev_cc_open(void);
int gdev_cc_close(void);
int gdev_cc_pre_continue(void);
int gdev_cc_post_stop(void);
void OSReport(const char *msg, ...);
void OSEnableScheduler(void);
void PPCHalt(void);
void ICInvalidateRange(void *addr, u32 length);
void DCFlushRange(void *addr, u32 length);
void TRK_InterruptHandler(void);

DBCommTable gDBCommTable;
u8 TRK_Use_BBA;
int _MetroTRK_Has_Framing;

asm void TRKLoadContext(void *context, int exception) {
    nofralloc
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r5, 0x1a2(r3)
    rlwinm. r6, r5, 0, 30, 30
    beq L_806C0A94
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_806C0A98
L_806C0A94:
    lmw r13, 0x34(r3)
L_806C0A98:
    mr r31, r3
    mr r3, r4
    lwz r4, 0x80(r31)
    mtcrf 255, r4
    lwz r4, 0x84(r31)
    mtlr r4
    lwz r4, 0x88(r31)
    mtctr r4
    lwz r4, 0x8c(r31)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    mtsprg 1, r2
    lwz r4, 0xc(r31)
    mtsprg 2, r4
    lwz r4, 0x10(r31)
    mtsprg 3, r4
    lwz r2, 0x198(r31)
    lwz r4, 0x19c(r31)
    lwz r31, 0x7c(r31)
    b TRK_InterruptHandler
}

void TRKEXICallBack(int interrupt, void *context) {
    OSEnableScheduler();
    TRKLoadContext(context, 0x500);
}

int InitMetroTRKCommTable(int hwId) {
    int result;
    OSReport("Devkit set to : %ld\n", hwId);
    OSReport("MetroTRK : Sizeof Reply - %ld bytes\n", sizeof(TRKMessage));
    TRK_Use_BBA = 0;
    if (hwId == 2) {
        result = 0;
    } else if (hwId == 1) {
        OSReport("MetroTRK : Set to NDEV hardware\n");
        gDBCommTable.initialize = gdev_cc_initialize;
        gDBCommTable.open = gdev_cc_open;
        gDBCommTable.close = gdev_cc_close;
        gDBCommTable.read = gdev_cc_read;
        gDBCommTable.write = gdev_cc_write;
        gDBCommTable.shutdown = gdev_cc_shutdown;
        gDBCommTable.peek = gdev_cc_peek;
        gDBCommTable.pre_continue = gdev_cc_pre_continue;
        gDBCommTable.post_stop = gdev_cc_post_stop;
        gDBCommTable.initinterrupts = gdev_cc_initinterrupts;
        result = 0;
    } else {
        OSReport("MetroTRK : Set to UNKNOWN hardware. (%ld)\n", hwId);
        OSReport("MetroTRK : Invalid hardware ID passed from OS\n");
        OSReport("MetroTRK : Defaulting to GDEV Hardware\n");
        result = 1;
    }
    return result;
}

void TRKUARTInterruptHandler(void) {
}

int TRK_InitializeIntDrivenUART(u32 baud, u32 mode, volatile u8 **pending) {
    gDBCommTable.initialize(pending, TRKEXICallBack);
    gDBCommTable.open();
    return 0;
}

void EnableEXI2Interrupts(void) {
    if (!TRK_Use_BBA) {
        if (gDBCommTable.initinterrupts != 0) gDBCommTable.initinterrupts();
    }
}

int TRKPollUART(void) {
    return gDBCommTable.peek();
}

int TRKReadUARTN(void *data, u32 length) {
    return gDBCommTable.read(data, length) == 0 ? 0 : -1;
}

int TRK_WriteUARTN(const void *data, u32 length) {
    return gDBCommTable.write(data, length) == 0 ? 0 : -1;
}

void ReserveEXI2Port(void) {
    gDBCommTable.post_stop();
}

void UnreserveEXI2Port(void) {
    gDBCommTable.pre_continue();
}

void TRK_board_display(const char *s) {
    OSReport("%s\n", s);
}

void InitializeProgramEndTrap(void) {
    static const u32 EndofProgramInstruction = 0x00454E44;
    u8 *halt = (u8 *)PPCHalt;
    TRK_memcpy(halt + 4, &EndofProgramInstruction, 4);
    ICInvalidateRange(halt + 4, 4);
    DCFlushRange(halt + 4, 4);
}
