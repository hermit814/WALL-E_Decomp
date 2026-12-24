// scsystem.c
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
#define TRUE 1
#define FALSE 0
#define NULL 0
typedef struct { u32 b[35]; } NANDFileInfo;
typedef struct { void *userData; void *callback; void *fileInfo; u32 b[44]; } NANDCommandBlock;
typedef struct { void *head; void *tail; } OSThreadQueue;
typedef void (*NANDCallback)(s32 result, NANDCommandBlock *block);
typedef struct { u32 ownerId; u16 groupId; u8 attribute; u8 permission; } NANDStatus;
typedef void (*SCFlushCallback)(u32 result);
typedef int SCItemID;
typedef u32 SCStatus;
enum { SC_STATUS_READY, SC_STATUS_BUSY, SC_STATUS_FATAL, SC_STATUS_PARSE };
enum { SC_CONF_FILE_SYSTEM, SC_CONF_FILE_PRODUCT, SC_CONF_FILE_MAX };
#define SC_CONF_BUF_SIZE 0x4000
#define SC_PRODUCT_INFO_BUF_SIZE 0x100
#define SC_PRODUCT_INFO_BUF ((u8 *)0x80003800)
#define SC_ITEM_BIGARRAY 0x20
#define SC_ITEM_SMALLARRAY 0x40
#define SC_ITEM_BYTE 0x60
#define SC_ITEM_SHORT 0x80
#define SC_ITEM_LONG 0xA0
#define SC_ITEM_LONGLONG 0xC0
#define SC_ITEM_BOOL 0xE0
typedef struct {
    OSThreadQueue threadQueue;       /* 0 */
    NANDFileInfo fileInfo;           /* 8 */
    NANDCommandBlock commandBlock;   /* 94 */
    union {
        u8 type;
        NANDStatus stat;
    } nand;                          /* 150 */
    u8 flushStatus;                  /* 158 */
    u8 isFileOpened;                 /* 159 */
    u8 openFile;                     /* 15A */
    void (*asyncCallback)(s32 result); /* 15C */
    s32 asyncResult;                 /* 160 */
    const char *filePaths[2];        /* 164 */
    u8 *fileBuffers[2];              /* 16C */
    u32 bufferSizes[2];              /* 174 */
    u32 fileSizes[2];                /* 17C */
    SCFlushCallback flushCallback;   /* 184 */
    u32 flushResult;                 /* 188 */
    u32 flushSize;                   /* 18C */
} SCControl;
typedef struct { const char *name; SCItemID id; } NameAndID;
typedef struct {
    union {
        u8 u8_;
        u16 u16_;
        u32 u32_;
        u64 u64_;
    } primitive;       /* 0 */
    u8 primType;       /* 8 */
    u8 arrayType;      /* 9 */
    u32 nameLen;       /* C */
    u32 dataSize;      /* 10 */
    const char *name;  /* 14 */
    u8 *data;          /* 18 */
    u32 itemSize;      /* 1C */
} SCItem;
s32 NANDInit(void);
s32 NANDReadAsync(NANDFileInfo *info, void *buf, u32 length, NANDCallback cb, NANDCommandBlock *block);
s32 NANDWriteAsync(NANDFileInfo *info, const void *buf, u32 length, NANDCallback cb, NANDCommandBlock *block);
s32 NANDCloseAsync(NANDFileInfo *info, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateOpenAsync(const char *path, NANDFileInfo *info, u8 accType, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateGetTypeAsync(const char *path, u8 *type, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateGetStatusAsync(const char *path, NANDStatus *stat, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateDeleteAsync(const char *path, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateCreateAsync(const char *path, u8 perm, u8 attr, NANDCallback cb, NANDCommandBlock *block);
s32 NANDPrivateCreateDirAsync(const char *path, u8 perm, u8 attr, NANDCallback cb, NANDCommandBlock *block);
u32 strlen(const char *s);
int memcmp(const void *a, const void *b, u32 n);
void *memcpy(void *dst, const void *src, u32 n);
void *memmove(void *dst, const void *src, u32 n);
void *memset(void *dst, int c, u32 n);
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
void OSRegisterVersion(const char *id);
void OSInitThreadQueue(OSThreadQueue *queue);
void OSWakeupThread(OSThreadQueue *queue);
u32 OSGetConsoleType(void);
const char *__SCVersion = "<< RVL_SDK - SC \trelease build: Aug  8 2007 02:09:03 (0x4199_60831) >>";
static SCControl Control;
static u8 ConfBuf[SC_CONF_BUF_SIZE] __attribute__((aligned(32)));
static u8 ConfBufForFlush[SC_CONF_BUF_SIZE] __attribute__((aligned(32)));
static u8 Initialized;
static u8 DirtyFlag;
static u8 IsDevKit;
static u32 ItemIDOffsetTblOffset;
static u32 ItemIDMaxPlus1;
static u32 ItemNumTotal;
static u32 ItemRestSize;
static u8 BgJobStatus;
static const char ConfDirName[] = "/shared2/sys";
static const char ConfFileName[] = "/shared2/sys/SYSCONF";
static const char ProductInfoFileName[] = "/title/00000001/00000002/data/setting.txt";
static const NameAndID NameAndIDTbl[] = {
    {"IPL.CB", 0},
    {"IPL.AR", 1},
    {"IPL.ARN", 2},
    {"IPL.CD", 3},
    {"IPL.CD2", 4},
    {"IPL.DH", 5},
    {"IPL.E60", 6},
    {"IPL.EULA", 7},
    {"IPL.FRC", 8},
    {"IPL.IDL", 9},
    {"IPL.INC", 10},
    {"IPL.LNG", 11},
    {"IPL.NIK", 12},
    {"IPL.PC", 13},
    {"IPL.PGS", 14},
    {"IPL.SSV", 15},
    {"IPL.SADR", 16},
    {"IPL.SND", 17},
    {"IPL.UPT", 18},
    {"NET.CNF", 19},
    {"NET.CTPC", 20},
    {"NET.PROF", 21},
    {"NET.WCPC", 22},
    {"NET.WCFG", 23},
    {"DEV.BTM", 24},
    {"DEV.VIM", 25},
    {"DEV.CTC", 26},
    {"DEV.DSM", 27},
    {"BT.DINF", 28},
    {"BT.CDIF", 29},
    {"BT.SENS", 30},
    {"BT.SPKV", 31},
    {"BT.MOT", 32},
    {"BT.BAR", 33},
    {"DVD.CNF", 34},
    {"WWW.RST", 35},
};
s32 SCReloadConfFileAsync(u8 *buf, u32 bufSize, void (*callback)(s32 result));
static void OpenCallbackFromReload(s32 result, NANDCommandBlock *block);
static void ReadCallbackFromReload(s32 result, NANDCommandBlock *block);
static void CloseCallbackFromReload(s32 result, NANDCommandBlock *block);
static void FinishFromReload(void);
static void CloseCallbackFromReloadError(s32 result, NANDCommandBlock *block);
static u32 ParseConfBuf(u8 *conf, u32 size);
static BOOL UnpackItem(const u8 *data, SCItem *item);
static void DeleteItemByID(SCItemID id);
static BOOL CreateItemByID(SCItemID id, u32 primType, const void *data, u32 size);
static void MyNandCallback(s32 result, NANDCommandBlock *block);
void SCFlushAsync(SCFlushCallback callback);

// 0x8032A3E8, size 0xA0
void SCInit(void) {
    BOOL enabled = OSDisableInterrupts();

    if (Initialized) {
        OSRestoreInterrupts(enabled);
        return;
    }

    Initialized = TRUE;
    BgJobStatus = SC_STATUS_BUSY;
    OSRestoreInterrupts(enabled);

    OSRegisterVersion(__SCVersion);
    OSInitThreadQueue(&Control.threadQueue);

    if (OSGetConsoleType() & 0x10000000) {
        IsDevKit = TRUE;
    }

    if (NANDInit() != 0 || SCReloadConfFileAsync(ConfBuf, SC_CONF_BUF_SIZE, NULL) != 0) {
        BgJobStatus = SC_STATUS_FATAL;
    }
}

static inline void ClearConfBuf(u8 *conf, u32 size) {
    memset(conf, 0, size);
    if (size > 12) {
        memcpy(conf, "SCv0", 4);
        memcpy(conf + size - 4, "SCed", 4);
        *(u16 *)(conf + 6) = 8;
    }
}
static inline void InitConfBuf(u8 *conf) {
    u32 size = SC_CONF_BUF_SIZE;

    memset(conf, 0, SC_CONF_BUF_SIZE);
    if (size > 12) {
        memcpy(conf, "SCv0", 4);
        memcpy(conf + SC_CONF_BUF_SIZE - 4, "SCed", 4);
        *(u16 *)(conf + 6) = 8;
    }
}

// 0x8032A488, size 0x11C
SCStatus SCCheckStatus(void) {
    BOOL enabled;
    SCStatus status;

    enabled = OSDisableInterrupts();
    status = BgJobStatus;

    if (status == SC_STATUS_PARSE) {
        BgJobStatus = SC_STATUS_BUSY;
        OSRestoreInterrupts(enabled);

        if (ParseConfBuf(Control.fileBuffers[0], Control.fileSizes[0]) == 0) {
            enabled = OSDisableInterrupts();
            if (ConfBuf != Control.fileBuffers[0]) memcpy(ConfBuf, Control.fileBuffers[0], SC_CONF_BUF_SIZE);
            DirtyFlag = FALSE;
            OSRestoreInterrupts(enabled);
        } else {
            enabled = OSDisableInterrupts();
            InitConfBuf(Control.fileBuffers[0]);
            DirtyFlag = FALSE;
            OSRestoreInterrupts(enabled);
        }

        status = SC_STATUS_READY;
        BgJobStatus = status;
    } else {
        OSRestoreInterrupts(enabled);
    }

    return status;
}

s32 SCReloadConfFileAsync(u8 *buf, u32 bufSize, void (*callback)(s32 result)) {
    if (bufSize < SC_CONF_BUF_SIZE) {
        return -128;
    }

    BgJobStatus = SC_STATUS_BUSY;
    Control.asyncCallback = callback;
    Control.asyncResult = 0;
    Control.openFile = 0;
    Control.fileSizes[0] = 0;
    Control.fileSizes[1] = 0;
    Control.filePaths[0] = ConfFileName;
    Control.filePaths[1] = ProductInfoFileName;
    Control.fileBuffers[0] = buf;
    Control.fileBuffers[1] = SC_PRODUCT_INFO_BUF;
    Control.bufferSizes[0] = SC_CONF_BUF_SIZE;
    Control.bufferSizes[1] = SC_PRODUCT_INFO_BUF_SIZE;

    ClearConfBuf(Control.fileBuffers[0], SC_CONF_BUF_SIZE);
    ItemIDOffsetTblOffset = 0;
    ItemNumTotal = 0;
    ItemRestSize = 0;

    Control.isFileOpened = FALSE;
    return NANDPrivateOpenAsync(Control.filePaths[Control.openFile], &Control.fileInfo, 1, OpenCallbackFromReload, &Control.commandBlock);
}
static inline void ErrorFromReload(s32 result) {
    if (Control.openFile == 0) Control.asyncResult = result;
    Control.fileSizes[Control.openFile] = 0;
    if (Control.isFileOpened) {
        if (NANDCloseAsync(&Control.fileInfo, CloseCallbackFromReloadError, &Control.commandBlock) == 0) return;
    }
    FinishFromReload();
}

// 0x8032A6B8, size 0xD0
static void OpenCallbackFromReload(s32 result, NANDCommandBlock *block) {
    if (result == 0) {
        Control.isFileOpened = TRUE;
        if (NANDReadAsync(&Control.fileInfo, Control.fileBuffers[Control.openFile], Control.bufferSizes[Control.openFile], ReadCallbackFromReload, &Control.commandBlock) == 0) return;
    }
    ErrorFromReload(result);
}

// 0x8032A788, size 0xE8
static void ReadCallbackFromReload(s32 result, NANDCommandBlock *block) {
    if (result == Control.bufferSizes[Control.openFile]) {
        Control.fileSizes[Control.openFile] = result;
        Control.isFileOpened = FALSE;
        if (NANDCloseAsync(&Control.fileInfo, CloseCallbackFromReload, &Control.commandBlock) == 0) return;
    }
    ErrorFromReload(result == 0 ? -128 : result);
}

// 0x8032A870, size 0x8C
static void CloseCallbackFromReload(s32 result, NANDCommandBlock *block) {
    if (result == 0) {
        FinishFromReload();
    } else {
        ErrorFromReload(result);
    }
}

// 0x8032A8FC, size 0x13C
static void FinishFromReload(void) {
    u8 status;

    do {
        if (++Control.openFile >= SC_CONF_FILE_MAX) goto done;
        Control.isFileOpened = FALSE;
    } while (NANDPrivateOpenAsync(Control.filePaths[Control.openFile], &Control.fileInfo, 1, OpenCallbackFromReload, &Control.commandBlock) != 0);
    return;

done:
    switch (Control.asyncResult) {
    case 0:
        status = SC_STATUS_PARSE;
        break;
    case -12:
    default:
        ClearConfBuf(Control.fileBuffers[0], SC_CONF_BUF_SIZE);
        Control.fileSizes[0] = Control.bufferSizes[0];
        status = SC_STATUS_PARSE;
        break;
    }

    *(u8 *)0x800038FF = 0;

    if (Control.asyncCallback) {
        Control.asyncCallback(Control.asyncResult);
        Control.asyncCallback = NULL;
    }

    BgJobStatus = status;
}

// 0x8032AA38, size 0x4
static void CloseCallbackFromReloadError(s32 result, NANDCommandBlock *block) {
    FinishFromReload();
}

static BOOL GetU16(const u8 *p, const u8 *end, u32 *v) {
    if (p + 2 > end) {
        return FALSE;
    }
    *v = (p[0] << 8) | p[1];
    return TRUE;
}

// 0x8032AA3C, size 0x24C. Does not match the original code yet.
static u32 ParseConfBuf(u8 *conf, u32 size) {
    u32 off;
    u16 *q;
    SCItem item;
    u32 num;
    u32 i;
    u8 *it;
    u8 *end;
    u16 *offs;
    u32 k;
    u32 rest;
    const NameAndID *tbl = NameAndIDTbl;
    u16 *r;
    const char *name;
    u32 pad;
    u32 nameLen;
    const NameAndID *tblEnd;
    u8 *p;

    if (size < 12 || size > SC_CONF_BUF_SIZE) goto err;

    ItemIDMaxPlus1 = 36;

    end = conf + size;
    end -= 4;

    if (memcmp(conf, "SCv0", 4) != 0) goto err;
    if (memcmp(end, "SCed", 4) != 0) goto err;

    if (size < SC_CONF_BUF_SIZE) {
        pad = SC_CONF_BUF_SIZE - size;
        memset(end, 0, pad);
        end += pad;
        memcpy(end, "SCed", 4);
    }

    if (!GetU16(conf + 4, end, &num)) goto err;

    offs = (u16 *)(conf + 6);
    off = (u8 *)(offs + num) + 2 - conf;

    for (i = 0, q = offs; i < num; q++, i++) {
        if (off > size) goto err;
        if ((u8 *)q - conf > size) goto err;
        if (off != *q) goto err;
        if (!UnpackItem(conf + off, &item)) goto err;
        off += item.itemSize;
    }

    if (off > size) goto err;
    if (off != offs[i]) goto err;

    p = end - 35 * 2;
    if (conf + off > p) goto err;

    rest = p - (conf + off);
    memset(p, 0, end - p);
    end = (u8 *)((u16 *)end - 1);

    tblEnd = tbl + ItemIDMaxPlus1;
    for (; tbl < tblEnd && (name = tbl->name) != NULL; tbl++) {
        nameLen = strlen(name);
        for (k = 0, r = offs; k < num; r++, k++) {
            it = conf + *r;
            if (nameLen == (*it & 0x1F) + 1 && memcmp(name, it + 1, nameLen) == 0) {
                ((u16 *)end)[-(int)tbl->id] = (u8 *)&offs[k] - conf;
                break;
            }
        }
    }

    ItemNumTotal = num;
    ItemIDOffsetTblOffset = end - conf;
    ItemRestSize = rest;
    return 0;

err:
    return 2;
}

// 0x8032AC88, size 0x198
static BOOL UnpackItem(const u8 *data, SCItem *item) {
    u32 type;
    u8 desc;

    memset(item, 0, sizeof(SCItem));

    desc = *data;
    item->name = (const char *)data + 1;
    item->nameLen = (desc & 0x1F) + 1;
    type = desc & 0xE0;
    item->data = (u8 *)data + item->nameLen + 1;

    switch (type) {
    case SC_ITEM_BYTE:
    case SC_ITEM_BOOL:
        item->dataSize = 1;
        break;
    case SC_ITEM_SHORT:
        item->dataSize = 2;
        break;
    case SC_ITEM_LONG:
        item->dataSize = 4;
        break;
    case SC_ITEM_LONGLONG:
        item->dataSize = 8;
        break;
    case SC_ITEM_SMALLARRAY:
        item->dataSize = *item->data + 1;
        item->data++;
        item->itemSize++;
        break;
    case SC_ITEM_BIGARRAY:
        item->dataSize = ((item->data[0] << 8) | item->data[1]) + 1;
        item->data += 2;
        item->itemSize += 2;
        break;
    default:
        goto out;
    }

    if (type == SC_ITEM_SMALLARRAY || type == SC_ITEM_BIGARRAY) {
        item->arrayType = SC_ITEM_SMALLARRAY;
    } else {
        item->primType = type;
        memcpy(&item->primitive, item->data, item->dataSize);
    }

    item->itemSize += item->nameLen + item->dataSize + 1;

out:
    return item->dataSize ? TRUE : FALSE;
}

static inline BOOL FindItemByID(SCItemID id, SCItem *item) {
    u8 *conf = ConfBuf;

    if (id < ItemIDMaxPlus1 && ItemIDOffsetTblOffset != 0) {
        u16 *ids = (u16 *)(conf + ItemIDOffsetTblOffset);
        u32 of = ids[-id];

        if (of != 0) return UnpackItem(conf + *(u16 *)(conf + of), item);
    }

    return FALSE;
}

// 0x8032AE20, size 0x190
static void DeleteItemByID(SCItemID id) {
    u8 *conf = ConfBuf;
    u16 *base;
    u8 *src;
    u32 of;
    u32 v;
    u8 *dst;
    u32 delta;
    u16 *ids;
    u16 *p;
    u32 i;
    u32 endOff;
    u16 *end;
    u32 size;
    u16 *q;

    if (id < ItemIDMaxPlus1 && ItemIDOffsetTblOffset != 0) {
        ids = (u16 *)(conf + ItemIDOffsetTblOffset);
        of = ids[-(int)id];
        if (of != 0 && ItemNumTotal != 0) {
            p = (u16 *)(conf + of);
            base = (u16 *)(conf + 6);
            end = base + ItemNumTotal;
            delta = p[1] - p[0] + 2;
            endOff = *end;

            memmove(conf + of, conf + of + 2, p[0] - (of + 2));

            for (q = end - 1; q >= base; q--) {
                if (q < p) {
                    *q -= 2;
                } else {
                    *q -= delta;
                }
            }

            memmove(conf + *p, conf + delta + *p, endOff - (*p + delta));
            memset(conf + (endOff - delta), 0, delta);

            for (i = 0; i < ItemIDMaxPlus1; i++) {
                if (ids[-(int)i] >= of) {
                    if (ids[-(int)i] > of) {
                        ids[-(int)i] -= 2;
                    } else {
                        ids[-(int)i] = 0;
                    }
                }
            }

            ItemRestSize += delta;
            DirtyFlag = TRUE;
            ItemNumTotal--;
            *(u16 *)(conf + 4) = ItemNumTotal;
        }
    }
}

// 0x8032AFB0, size 0x278
static BOOL CreateItemByID(SCItemID id, u32 type, const void *data, u32 len) {
    u8 *conf = ConfBuf;
    u16 *ids;
    u32 beg;
    u32 nameLen;
    u32 itemLen = 1;
    const char *name;
    u8 *p;
    u16 *q;
    u16 *end;
    u32 size;
    u32 end2;
    u8 *src;
    const NameAndID *tbl = NameAndIDTbl;

    if (id >= ItemIDMaxPlus1 || data == (void *)NULL || ItemNumTotal >= 0xFFFF || ItemIDOffsetTblOffset == 0) goto err;

    switch (type) {
    case SC_ITEM_BYTE:
    case SC_ITEM_BOOL:
        len = 1;
        break;
    case SC_ITEM_SHORT:
        len = 2;
        break;
    case SC_ITEM_LONG:
        len = 4;
        break;
    case SC_ITEM_LONGLONG:
        len = 8;
        break;
    case SC_ITEM_SMALLARRAY:
        if (len == 0 || len > 0x10000) goto err;
        if (len > 0x100) {
            type = SC_ITEM_BIGARRAY;
            itemLen = 3;
        } else {
            itemLen = 2;
        }
        break;
    default:
        goto err;
    }

    itemLen += len;

    while ((name = tbl->name) != (const char *)NULL) {
        if (tbl->id == id) break;
        tbl++;
    }
    if (name == (const char *)NULL) goto err;

    nameLen = strlen(name);
    if (nameLen > 32) goto err;

    itemLen += nameLen;
    if (ItemRestSize < itemLen + 2) goto err;

    q = (u16 *)(conf + 6);
    end = q + ItemNumTotal;
    size = *end;
    size -= *q;
    src = (u8 *)((u32)*q + (u32)conf);
    memmove(src + 2, src, size);

    do {
        *q += 2;
        q++;
    } while (q <= end);

    size = *end;
    p = conf + size;
    *p = type | (nameLen - 1);
    memcpy(p + 1, name, nameLen);
    p += nameLen + 1;

    if (type == SC_ITEM_SMALLARRAY) {
        *p = len - 1;
        p++;
    } else if (type == SC_ITEM_BIGARRAY) {
        p[0] = (len - 1) >> 8;
        p[1] = len - 1;
        p += 2;
    }

    memcpy(p, data, len);

    ids = (u16 *)(conf + ItemIDOffsetTblOffset);
    ids[-(int)id] = (u8 *)end - conf;
    end[1] = *end + itemLen;
    ItemRestSize -= itemLen + 2;
    ItemNumTotal++;
    DirtyFlag = TRUE;
    *(u16 *)(conf + 4) = ItemNumTotal;
    return TRUE;

err:
    return FALSE;
}

// 0x8032B228, size 0xE0
BOOL SCFindByteArrayItem(void *buf, u32 size, SCItemID id) {
    SCItem item;
    BOOL success = FALSE;
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (buf != (void *)NULL) {
        if (FindItemByID(id, &item) && item.arrayType && item.dataSize == size) {
            memcpy(buf, item.data, size);
            success = TRUE;
        }
    }

    OSRestoreInterrupts(enabled);
    return success;
}

// 0x8032B308, size 0x124
BOOL SCReplaceByteArrayItem(const void *buf, u32 size, SCItemID id) {
    SCItem item;
    BOOL success = FALSE;
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (buf != (void *)NULL) {
        if (FindItemByID(id, &item)) {
            if (item.arrayType && item.dataSize == size) {
                if (memcmp(item.data, buf, size) != 0) {
                    memcpy(item.data, buf, size);
                    DirtyFlag = TRUE;
                }
                success = TRUE;
                goto out;
            }
            DeleteItemByID(id);
        }
        success = CreateItemByID(id, SC_ITEM_SMALLARRAY, buf, size);
    }

out:
    OSRestoreInterrupts(enabled);
    return success;
}

// 0x8032B42C, size 0x118
static BOOL SCReplaceIntegerItem(const void *data, SCItemID id, u32 type) {
    SCItem item;
    BOOL success;
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (FindItemByID(id, &item)) {
        if (item.primType == type) {
            if (memcmp(item.data, data, item.dataSize) != 0) {
                memcpy(item.data, data, item.dataSize);
                DirtyFlag = TRUE;
            }
            success = TRUE;
            goto out;
        }
        DeleteItemByID(id);
    }
    success = CreateItemByID(id, type, data, 0);

out:
    OSRestoreInterrupts(enabled);
    return success;
}

static inline BOOL SCFindIntegerItem(void *data, SCItemID id, u32 type) {
    SCItem item;
    BOOL success = FALSE;
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (FindItemByID(id, &item) && item.primType == type) {
        memcpy(data, item.data, item.dataSize);
        success = TRUE;
    }

    OSRestoreInterrupts(enabled);
    return success;
}

// 0x8032B544, size 0xD4
BOOL SCFindU8Item(u8 *data, SCItemID id) {
    return SCFindIntegerItem(data, id, SC_ITEM_BYTE);
}

// 0x8032B618, size 0xD4
BOOL SCFindS8Item(s8 *data, SCItemID id) {
    return SCFindIntegerItem(data, id, SC_ITEM_BYTE);
}

// 0x8032B6EC, size 0xD4
BOOL SCFindU32Item(u32 *data, SCItemID id) {
    return SCFindIntegerItem(data, id, SC_ITEM_LONG);
}

#pragma dont_inline on

// 0x8032B7C0, size 0x2C
BOOL SCReplaceU8Item(u8 data, SCItemID id) {
    return SCReplaceIntegerItem(&data, id, SC_ITEM_BYTE);
}

#pragma dont_inline reset

// 0x8032B7EC, size 0xC
static void __SCFlushSyncCallback(u32 result) {
    OSWakeupThread(&Control.threadQueue);
}

static inline void FinishFlush(void) {
    SCControl *c = &Control;
    SCFlushCallback callback;

    if (c->flushResult != 0) DirtyFlag = TRUE;

    callback = c->flushCallback;
    if (callback) {
        c->flushCallback = NULL;
        callback(c->flushResult);
        if (c->threadQueue.head != (void *)NULL) OSWakeupThread(&c->threadQueue);
    }

    BgJobStatus = c->flushResult;
}
static inline void ErrorFromFlush(void) {
    SCControl *c = &Control;

    c->flushResult = SC_STATUS_FATAL;
    if (c->isFileOpened) {
        c->flushStatus = 9;
        if (NANDCloseAsync(&c->fileInfo, MyNandCallback, &c->commandBlock) == 0) return;
    }
    FinishFlush();
}
static inline BOOL IsDirty(void) {
    return DirtyFlag ? TRUE : FALSE;
}

// 0x8032B7F8, size 0x21C
void SCFlushAsync(SCFlushCallback callback) {
    BOOL enabled;
    SCControl *c = &Control;

    enabled = OSDisableInterrupts();

    if (BgJobStatus == SC_STATUS_READY) {
        BgJobStatus = SC_STATUS_BUSY;
        if (callback == (SCFlushCallback)NULL) callback = __SCFlushSyncCallback;
        c->flushCallback = callback;
        c->flushResult = SC_STATUS_READY;
        c->isFileOpened = FALSE;
        c->flushSize = SC_CONF_BUF_SIZE;

        if (!IsDirty()) {
            OSRestoreInterrupts(enabled);
            FinishFlush();
            return;
        }

        DirtyFlag = FALSE;
        memcpy(ConfBufForFlush, ConfBuf, SC_CONF_BUF_SIZE);
        OSRestoreInterrupts(enabled);

        c->flushStatus = 0;
        if (NANDPrivateGetTypeAsync(ConfFileName, &c->nand.type, MyNandCallback, &c->commandBlock) != 0) ErrorFromFlush();
    } else {
        if (callback) callback(BgJobStatus == SC_STATUS_BUSY ? BgJobStatus : SC_STATUS_FATAL);
        OSRestoreInterrupts(enabled);
    }
}

// 0x8032BA14, size 0x338
static void MyNandCallback(s32 result, NANDCommandBlock *block) {
    SCControl *c = &Control;

    switch (c->flushStatus) {
    case 0:
        if (result == 0 && c->nand.type == 1) {
            c->flushStatus = 1;
            if (NANDPrivateGetStatusAsync(ConfFileName, &c->nand.stat, MyNandCallback, &c->commandBlock) != 0) goto err;
            break;
        }
        goto del;
    case 1:
        if (result == 0 && c->nand.stat.permission == 0x3F) goto open;
    del:
        c->flushStatus = 2;
        if (NANDPrivateDeleteAsync(ConfFileName, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 2:
        c->flushStatus = 3;
        if (NANDPrivateGetTypeAsync(ConfDirName, &c->nand.type, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 3:
        if (result != 0 || c->nand.type != 2) {
            c->flushStatus = 4;
            if (NANDPrivateCreateDirAsync(ConfDirName, 0x3F, 0, MyNandCallback, &c->commandBlock) != 0) goto err;
            break;
        }
    case 4:
        c->flushStatus = 5;
        if (NANDPrivateCreateAsync(ConfFileName, 0x3F, 0, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 5:
    open:
        c->flushStatus = 6;
        if (NANDPrivateOpenAsync(ConfFileName, &c->fileInfo, 2, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 6:
        if (result != 0) goto err;
        c->isFileOpened = TRUE;
        c->flushStatus = 7;
        if (NANDWriteAsync(&c->fileInfo, ConfBufForFlush, c->flushSize, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 7:
        if (result != c->flushSize) goto err;
        c->isFileOpened = FALSE;
        c->flushStatus = 8;
        if (NANDCloseAsync(&c->fileInfo, MyNandCallback, &c->commandBlock) != 0) goto err;
        break;
    case 8:
        if (result != 0) goto err;
    case 9:
        FinishFlush();
        break;
    err:
        ErrorFromFlush();
        break;
    }
}
