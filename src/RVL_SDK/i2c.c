// i2c.c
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
#define OS_BUS (*(u32 *)0x800000f8)
#define TicksToUsec(t) (((t) * 8) / ((OS_BUS / 4) / 125000))
#define SDA(v) (__GPIO[0] = (__GPIO[0] & ~0x8000) | ((v) << 15))
#define SCL(v) (__GPIO[0] = (__GPIO[0] & ~0x4000) | ((v) << 14))
#define SDAH() do { if (__i2c_ident_flag == 0) SDA(0); else SDA(1); } while (0)
#define SDAL() do { if (__i2c_ident_flag == 0) SDA(1); else SDA(0); } while (0)

// Functions and globals defined in other units, or later in this one
OSTime __OSGetSystemTime(void);
BOOL sendSlaveAddr(u8 addr);
extern u32 __i2c_ident_flag;
extern BOOL __i2c_ident_first;
volatile u32 __GPIO[] : 0xCD8000C0;

// 0x8033119C, size 0x98
static inline void WaitMicroTime_(s32 usec) { OSTime start = __OSGetSystemTime(); while (TicksToUsec(__OSGetSystemTime() - start) < usec) ; }
void WaitMicroTime(s32 usec) {
    OSTime start = __OSGetSystemTime();
    while (TicksToUsec(__OSGetSystemTime() - start) < usec) ;
}

// 0x80331234, size 0x3B4
BOOL sendSlaveAddr(u8 addr) {
    int d__ __attribute__((aligned(16))); (void)d__;
    int i;
    SDAL();
    WaitMicroTime_(2);
    SCL(0);
    for (i = 0; i < 8; i++) {
        if (addr & 0x80) SDAH();
        else SDAL();
        WaitMicroTime_(2);
        SCL(1);
        WaitMicroTime_(2);
        SCL(0);
        addr <<= 1;
    }
    __GPIO[1] = (__GPIO[1] & ~0x8000) | 0x4000;
    WaitMicroTime_(2);
    SCL(1);
    WaitMicroTime_(2);
    if (__i2c_ident_flag == 1 && ((__GPIO[2] >> 15) & 1) != 0) return 0;
    SDAL();
    __GPIO[1] = (__GPIO[1] & ~0x8000) | 0xc000;
    SCL(0);
    return 1;
}

// 0x803315E8, size 0x5D0
BOOL __VISendI2CData(u8 addr, u8 *p, int n) {
    int d__ __attribute__((aligned(16))); (void)d__;
    int i;
    BOOL e;
    u8 data;
    if (__i2c_ident_first == 0) {
        __i2c_ident_flag = 1;
        __i2c_ident_first = 1;
    }
    e = OSDisableInterrupts();
    __GPIO[1] = (__GPIO[1] & ~0x8000) | 0xc000;
    SCL(1);
    SDAH();
    WaitMicroTime_(2);
    WaitMicroTime_(2);
    if (!sendSlaveAddr(addr)) {
        OSRestoreInterrupts(e);
        return 0;
    }
    __GPIO[1] = (__GPIO[1] & ~0x8000) | 0xc000;
    for (; n != 0; n--) {
        data = *p++;
        for (i = 0; i < 8; i++) {
            if (data & 0x80) SDAH();
            else SDAL();
            WaitMicroTime_(2);
            SCL(1);
            WaitMicroTime_(2);
            SCL(0);
            data <<= 1;
        }
        __GPIO[1] = (__GPIO[1] & ~0x8000) | 0x4000;
        WaitMicroTime_(2);
        SCL(1);
        WaitMicroTime_(2);
        if (__i2c_ident_flag == 1 && ((__GPIO[2] >> 15) & 1) != 0) {
            OSRestoreInterrupts(e);
            return 0;
        }
        SDAL();
        __GPIO[1] = (__GPIO[1] & ~0x8000) | 0xc000;
        SCL(0);
    }
    __GPIO[1] = (__GPIO[1] & ~0x8000) | 0xc000;
    SDAL();
    WaitMicroTime_(2);
    SCL(1);
    WaitMicroTime_(2);
    SDAH();
    OSRestoreInterrupts(e);
    return 1;
}
