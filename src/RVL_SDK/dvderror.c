// dvderror.c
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
typedef struct { u32 b[35]; } NANDFileInfo;
typedef struct { u32 b[47]; } NANDCommandBlock;
typedef void (*NANDCallback)(s32, NANDCommandBlock *);
typedef struct { char gameName[4]; u8 diskNumber, gameVersion, res[2]; u32 error, dateTime, status, r14, nextOffset; u8 pad[100]; } DVDErrorInfo;
typedef void (*DVDErrorCallback)(u32, u32);

// Functions and globals defined in other units, or later in this one
void sink__(void *);
OSTime OSGetTime(void);
s32 NANDCloseAsync(NANDFileInfo *, NANDCallback, NANDCommandBlock *);
s32 NANDWriteAsync(NANDFileInfo *, const void *, u32, NANDCallback, NANDCommandBlock *);
s32 NANDReadAsync(NANDFileInfo *, void *, u32, NANDCallback, NANDCommandBlock *);
s32 NANDSeekAsync(NANDFileInfo *, s32, s32, NANDCallback, NANDCommandBlock *);
void DCFlushRange(void *, u32);
s32 NANDPrivateOpenAsync(const char *, NANDFileInfo *, u8, NANDCallback, NANDCommandBlock *);
s32 NANDPrivateCreateAsync(const char *, u8, u8, NANDCallback, NANDCommandBlock *);
s32 NANDPrivateCreateDirAsync(const char *, u8, u8, NANDCallback, NANDCommandBlock *);
u32 DVDLowGetStatusRegister(void);
BOOL DVDLowPrepareStatusRegister(void (*)(u32));
void cbForNandClose(s32 result, NANDCommandBlock *block);
void cbForNandWrite(s32 result, NANDCommandBlock *block);
void cbForNandSeek(s32 result, NANDCommandBlock *block);
void cbForNandWrite0(s32 result, NANDCommandBlock *block);
void cbForNandSeek2(s32 result, NANDCommandBlock *block);
void cbForNandRead(s32 result, NANDCommandBlock *block);
void cbForNandSeek0(s32 result, NANDCommandBlock *block);
void cbForNandSeek1(s32 result, NANDCommandBlock *block);
void cbForNandOpen(s32 result, NANDCommandBlock *block);
void cbForNandCreate(s32 result, NANDCommandBlock *block);
void cbForNandCreateDir(s32 result, NANDCommandBlock *block);
void cbForPrepareStatusRegister(u32 intType);
static NANDFileInfo NandInfo;
static NANDCommandBlock NandCb;
DVDErrorInfo __ErrorInfo __attribute__((aligned(32)));
static DVDErrorInfo __FirstErrorInfo __attribute__((aligned(32)));
extern BOOL ExistFlag;
extern u32 NextOffset;
extern DVDErrorCallback Callback;

// 0x8030004C, size 0x2C
void order__(void) { sink__(&NandInfo); sink__(&NandCb); sink__(&__ErrorInfo); sink__(&__FirstErrorInfo); }
void cbForNandClose(s32 result, NANDCommandBlock *block) {
    if (Callback) Callback((result == 0) ? 1 : 2, 0);
}

// 0x80300078, size 0x5C
void cbForNandWrite(s32 result, NANDCommandBlock *block) {
    if (NANDCloseAsync(&NandInfo, cbForNandClose, &NandCb) != 0) cbForNandClose(-1, 0);
}

// 0x803000D4, size 0xC8
void cbForNandSeek(s32 result, NANDCommandBlock *block) {
    if (result == (NextOffset + 1) * 128) {
        DCFlushRange(&__ErrorInfo, 128);
        if (NANDWriteAsync(&NandInfo, &__ErrorInfo, 128, cbForNandWrite, &NandCb) != 0) cbForNandWrite(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x8030019C, size 0x120
void cbForNandWrite0(s32 result, NANDCommandBlock *block) {
    if (result == sizeof(DVDErrorInfo)) {
        if (NANDSeekAsync(&NandInfo, (NextOffset + 1) * 128, 0, cbForNandSeek, &NandCb) != 0) cbForNandSeek(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x803002BC, size 0xBC
void cbForNandSeek2(s32 result, NANDCommandBlock *block) {
    if (result == sizeof(DVDErrorInfo)) {
        __FirstErrorInfo.nextOffset = (__FirstErrorInfo.nextOffset + 1) % 7;
        if (NANDWriteAsync(&NandInfo, &__FirstErrorInfo, 128, cbForNandWrite0, &NandCb) != 0) cbForNandWrite0(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x80300378, size 0xE8
void cbForNandRead(s32 result, NANDCommandBlock *block) {
    if (result == sizeof(DVDErrorInfo)) {
        NextOffset = __FirstErrorInfo.nextOffset;
        if (NANDSeekAsync(&NandInfo, 128, 0, cbForNandSeek2, &NandCb) != 0) cbForNandSeek2(-1, 0);
    } else {
        __ErrorInfo.nextOffset = 1;
        if (NANDWriteAsync(&NandInfo, &__ErrorInfo, 128, cbForNandWrite, &NandCb) != 0) cbForNandWrite(-1, 0);
    }
}

// 0x80300460, size 0xA0
void cbForNandSeek0(s32 result, NANDCommandBlock *block) {
    if (result == 0) {
        NextOffset = 0;
        __ErrorInfo.nextOffset = 1;
        if (NANDWriteAsync(&NandInfo, &__FirstErrorInfo, 128, cbForNandWrite0, &NandCb) != 0) cbForNandWrite0(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x80300500, size 0x100
void cbForNandSeek1(s32 result, NANDCommandBlock *block) {
    if (result == sizeof(DVDErrorInfo)) {
        if (NANDReadAsync(&NandInfo, &__FirstErrorInfo, 128, cbForNandRead, &NandCb) != 0) cbForNandRead(-1, 0);
    } else {
        if (NANDSeekAsync(&NandInfo, 0, 0, cbForNandSeek0, &NandCb) != 0) cbForNandSeek0(-1, 0);
    }
}

// 0x80300600, size 0x11C
void cbForNandOpen(s32 result, NANDCommandBlock *block) {
    if (result == 0) {
        if (ExistFlag) {
            if (NANDSeekAsync(&NandInfo, 128, 0, cbForNandSeek1, &NandCb) != 0) cbForNandSeek1(-1, 0);
        } else {
            cbForNandSeek0(0, 0);
        }
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x8030071C, size 0xA8
void cbForNandCreate(s32 result, NANDCommandBlock *block) {
    if (result == 0 || result == -6) {
        if (result == -6) ExistFlag = 1;
        if (NANDPrivateOpenAsync("/shared2/test2/dvderror.dat", &NandInfo, 3, cbForNandOpen, &NandCb) != 0) cbForNandOpen(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x803007C4, size 0x94
void cbForNandCreateDir(s32 result, NANDCommandBlock *block) {
    if (result == 0 || result == -6) {
        if (NANDPrivateCreateAsync("/shared2/test2/dvderror.dat", 0x3f, 0, cbForNandCreate, &NandCb) != 0) cbForNandCreate(-1, 0);
    } else {
        if (Callback) Callback(2, 0);
    }
}

// 0x80300858, size 0x90
void cbForPrepareStatusRegister(u32 intType) {
    if (intType == 1) __ErrorInfo.status = DVDLowGetStatusRegister();
    else __ErrorInfo.status = -1;
    if (NANDPrivateCreateDirAsync("/shared2/test2", 0x3f, 0, cbForNandCreateDir, &NandCb) != 0) cbForNandCreateDir(-1, 0);
}

// 0x803008E8, size 0x68
void __DVDStoreErrorCode(u32 error, DVDErrorCallback cb) {
    __ErrorInfo.error = error;
    __ErrorInfo.dateTime = (u32)(OSGetTime() / (*(u32 *)0x800000f8 / 4));
    Callback = cb;
    DVDLowPrepareStatusRegister(cbForPrepareStatusRegister);
}
