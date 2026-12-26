#include "trk.h"

static u8 bUseSerialIO;

void SetUseSerialIO(u8 on) {
    bUseSerialIO = on;
}

u8 GetUseSerialIO(void) {
    return bUseSerialIO;
}
