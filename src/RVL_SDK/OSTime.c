// OSTime.c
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
typedef struct { s32 sec, min, hour, mday, mon, year, wday, yday, msec, usec; } OSCalendarTime;
#define TICKS (*(u32 *)0x800000f8 / 4)

// Functions and globals defined in other units, or later in this one
long long OSGetTime(void);
void GetDates(s32 days, OSCalendarTime *cal);
extern s32 YearDays[12];
extern s32 LeapYearDays[12];

// 0x80326EE8, size 0x18
asm long long OSGetTime(void) {
    nofralloc
    mftb r3, 269
    mftb r4, 268
    mftb r5, 269
    cmpw r3, r5
    bne OSGetTime
    blr
}

// 0x80326F00, size 0x8
asm int OSGetTick(void) {
    nofralloc
    mftb r3, 268
    blr
}

// 0x80326F08, size 0x64
OSTime __OSGetSystemTime(void) {
    BOOL enabled;
    OSTime *adj = (OSTime *)0x800030d8;
    OSTime r;
    enabled = OSDisableInterrupts();
    r = *adj + OSGetTime();
    OSRestoreInterrupts(enabled);
    return r;
}

// 0x80326F6C, size 0x58
OSTime __OSTimeToSystemTime(OSTime time) {
    BOOL enabled;
    OSTime *adj = (OSTime *)0x800030d8;
    OSTime r;
    enabled = OSDisableInterrupts();
    r = *adj + time;
    OSRestoreInterrupts(enabled);
    return r;
}

// 0x80326FC4, size 0x170
static inline BOOL IsLeapYear(s32 year) { return (!(year % 4) && (year % 100)) || !(year % 400); }
static inline s32 GetLeapDays(s32 year) {
    if (year < 1) return 0;
    return (year + 3) / 4 - (year - 1) / 100 + (year - 1) / 400;
}
void GetDates(s32 days, OSCalendarTime *cal) {
    s32 year, total, month;
    s32 *p;
    cal->wday = (days + 6) % 7;
    for (year = days / 365; days < (total = year * 365 + GetLeapDays(year)); year--) ;
    days -= total;
    cal->year = year;
    cal->yday = days;
    p = IsLeapYear(year) ? LeapYearDays : YearDays;
    month = 12;
    while (days < p[--month]) ;
    cal->mon = month;
    cal->mday = days - p[month] + 1;
}

// 0x80327134, size 0x1C8
#pragma dont_inline on
void OSTicksToCalendarTime(OSTime ticks, OSCalendarTime *td) {
    s32 days, secs;
    OSTime d;
    d = ticks % TICKS;
    if (d < 0) d += TICKS;
    td->usec = (s32)(((d * 8) / (TICKS / 125000)) % 1000);
    td->msec = (s32)((d / (TICKS / 1000)) % 1000);
    ticks -= d;
    days = (s32)((ticks / TICKS) / 86400 + 0xb2575);
    secs = (s32)((ticks / TICKS) % 86400);
    if (secs < 0) {
        days -= 1;
        secs += 86400;
    }
    GetDates(days, td);
    td->hour = secs / 60 / 60;
    td->min = (secs / 60) % 60;
    td->sec = secs % 60;
}
#pragma dont_inline reset
