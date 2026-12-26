// The operating system, the Wii remote and the archives
#ifndef NW4HBM_OS_H
#define NW4HBM_OS_H

typedef int OSTick_;
typedef s64 OSTime;
typedef u32 OSTick;
typedef struct OSContext OSContext;
typedef struct OSAlarm OSAlarm;
typedef void (*OSAlarmHandler)(OSAlarm *alarm, OSContext *context);
struct OSAlarm {
    OSAlarmHandler handler;
    u32 tag;
    OSTime fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTime period;
    OSTime start;
    void *userData;
};
typedef void *OSMessage;
struct OSThread { u8 data[0x318]; };
struct OSThreadQueue { OSThread *head, *tail; };
struct OSMessageQueue {
    OSThreadQueue queueSend;
    OSThreadQueue queueReceive;
    OSMessage *msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
};

struct ARCHandle {
    void *archiveStartAddr;
    void *FSTStart;
    void *fileStart;
    u32 entryNum;
    char *FSTStringStart;
    u32 FSTLength;
    u32 currDir;
};
struct ARCFileInfo {
    ARCHandle *handle;
    u32 startOffset;
    u32 length;
};

struct WENCInfo { u8 data[0x20]; };
struct WPADInfo {
    BOOL dpd, speaker, attach, lowBat, nearempty;
    u8 battery, led, protocol, firmware;
};
typedef void (*WPADCallback)(s32 chan, s32 result);

struct Vec2 { f32 x, y; };

struct KPADEXStatus { u32 hold, trig, release; u8 data[0x18]; };
struct KPADStatus {
    u32 hold;
    u32 trig;
    u32 release;
    Vec acc;
    f32 acc_value;
    f32 acc_speed;
    Vec2 pos;
    Vec2 vec;
    f32 speed;
    Vec2 horizon;
    Vec2 hori_vec;
    f32 hori_speed;
    f32 dist;
    f32 dist_vec;
    f32 dist_speed;
    Vec2 acc_vertical;
    u8 dev_type;
    s8 wpad_err;
    s8 dpd_valid_fg;
    u8 data_format;
    KPADEXStatus ex_status;
};

#define OS_BUS_CLOCK (*(u32 *)0x800000F8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#define OSTicksToMilliseconds(ticks) ((ticks) / (OS_TIMER_CLOCK / 1000))
#define OSNanosecondsToTicks(nsec) (((nsec) * (OS_TIMER_CLOCK / 125000)) / 8000)
#define OSDiffTick(tick1, tick0) ((s32)(tick1) - (s32)(tick0))

extern "C" {
void OSCreateAlarm(OSAlarm *alarm);
void OSSetAlarm(OSAlarm *alarm, OSTime tick, OSAlarmHandler handler);
void OSSetPeriodicAlarm(OSAlarm *alarm, OSTime start, OSTime period, OSAlarmHandler handler);
void OSCancelAlarm(OSAlarm *alarm);
void OSSetAlarmUserData(OSAlarm *alarm, void *userData);
void *OSGetAlarmUserData(const OSAlarm *alarm);
OSTime OSGetTime(void);
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
void OSInitMessageQueue(OSMessageQueue *mq, OSMessage *msgArray, s32 msgCount);
BOOL OSSendMessage(OSMessageQueue *mq, OSMessage msg, s32 flags);
BOOL OSJamMessage(OSMessageQueue *mq, OSMessage msg, s32 flags);
BOOL OSReceiveMessage(OSMessageQueue *mq, OSMessage *msg, s32 flags);
BOOL OSCreateThread(OSThread *thread, void *(*func)(void *), void *param, void *stack, u32 stackSize, s32 priority, u16 attribute);
s32 OSResumeThread(OSThread *thread);
BOOL OSJoinThread(OSThread *thread, void **val);

BOOL ARCInitHandle(void *arcStart, ARCHandle *handle);
BOOL ARCOpen(ARCHandle *handle, const char *fileName, ARCFileInfo *af);
BOOL ARCFastOpen(ARCHandle *handle, s32 entrynum, ARCFileInfo *af);
void *ARCGetStartAddrInMem(ARCFileInfo *af);
u32 ARCGetLength(ARCFileInfo *af);
BOOL ARCClose(ARCFileInfo *af);

s32 WENCGetEncodeData(WENCInfo *info, u32 flag, const s16 *pcmData, s32 samples, u8 *encData);

WPADCallback WPADSetConnectCallback(s32 chan, WPADCallback callback);
WPADCallback WPADSetExtensionCallback(s32 chan, WPADCallback callback);
s32 WPADProbe(s32 chan, u32 *type);
BOOL WPADIsSpeakerEnabled(s32 chan);
s32 WPADControlSpeaker(s32 chan, u32 command, WPADCallback callback);
BOOL WPADCanSendStreamData(s32 chan);
s32 WPADSendStreamData(s32 chan, void *data, u16 length);
void WPADControlMotor(s32 chan, u32 command);
u8 WPADGetRadioSensitivity(s32 chan);
s32 WPADGetInfoAsync(s32 chan, WPADInfo *info, WPADCallback callback);
void *memset(void *dst, int val, size_t n);
}

#endif
