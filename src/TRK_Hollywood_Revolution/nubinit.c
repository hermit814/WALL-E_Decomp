#include "trk_types.h"

int TRKInitializeEventQueue(void);
int TRK_InitializeMessageBuffers(void);
void InitializeProgramEndTrap(void);
int TRKInitializeSerialHandler(void);
int TRKTerminateSerialHandler(void);
int TRKInitializeTarget(void);
int TRK_InitializeIntDrivenUART(u32 a, u32 b, volatile u8 **pending);
void TRKTargetSetInputPendingPtr(volatile u8 *p);
void TRK_board_display(const char *s);
extern volatile u8 *gTRKInputPendingPtr;
int TRK_InitializeEndian(void);

BOOL gTRKBigEndian;

int TRK_InitializeNub(void) {
    int result = TRK_InitializeEndian();
    int uart;
    if (result == 0) result = TRKInitializeEventQueue();
    if (result == 0) result = TRK_InitializeMessageBuffers();
    InitializeProgramEndTrap();
    if (result == 0) result = TRKInitializeSerialHandler();
    if (result == 0) result = TRKInitializeTarget();
    if (result == 0) {
        uart = TRK_InitializeIntDrivenUART(1, 0, &gTRKInputPendingPtr);
        TRKTargetSetInputPendingPtr(gTRKInputPendingPtr);
        if (uart != 0) result = uart;
    }
    return result;
}

int TRK_TerminateNub(void) {
    TRKTerminateSerialHandler();
    return 0;
}

void TRK_NubWelcome(void) {
    TRK_board_display("MetroTRK for Revolution v0.4");
}

int TRK_InitializeEndian(void) {
    int result = 0;
    u8 bytes[4];
    u32 v;
    gTRKBigEndian = 1;
    bytes[0] = 0x12;
    bytes[1] = 0x34;
    bytes[2] = 0x56;
    bytes[3] = 0x78;
    v = *(u32 *)bytes;
    if (v == 0x12345678) gTRKBigEndian = 1;
    else if (v == 0x78563412) gTRKBigEndian = 0;
    else result = 1;
    return result;
}
