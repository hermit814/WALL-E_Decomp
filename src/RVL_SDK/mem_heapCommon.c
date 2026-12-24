// mem_heapCommon.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;
#define NULL 0
#define TRUE 1
#define FALSE 0
typedef struct {
    void *prevObject; /* 0 */
    void *nextObject; /* 4 */
} MEMLink;
typedef struct {
    void *headObject; /* 0 */
    void *tailObject; /* 4 */
    u16 numObjects;   /* 8 */
    u16 offset;       /* A */
} MEMList;
typedef struct { u32 b[6]; } OSMutex;
typedef struct MEMiHeapHead {
    u32 signature;     /* 0 */
    MEMLink link;      /* 4 */
    MEMList childList; /* C */
    void *heapStart;   /* 18 */
    void *heapEnd;     /* 1C */
    OSMutex mutex;     /* 20 */
    union {
        u32 val;
        struct {
            u32 _reserved : 24;
            u32 optFlag : 8;
        } fields;
    } attribute; /* 38 */
} MEMiHeapHead;
typedef MEMiHeapHead *MEMHeapHandle;
void MEMInitList(MEMList *list, u16 offset);
void MEMAppendListObject(MEMList *list, void *object);
void MEMRemoveListObject(MEMList *list, void *object);
void *MEMGetNextListObject(MEMList *list, void *object);
void OSInitMutex(OSMutex *mutex);
void OSLockMutex(OSMutex *mutex);
void OSUnlockMutex(OSMutex *mutex);
#define offsetof(type, member) ((u32) & (((type *)0)->member))
#define MEM_INIT_LIST(list, structName, linkName) MEMInitList(list, offsetof(structName, linkName))
static u32 GetUIntPtr(const void *ptr) {
    return (u32)(ptr);
}
static MEMList sRootList;
static BOOL sRootListInitialized = FALSE;
static OSMutex sRootMutex;

// 0x80313520, size 0x140
static MEMiHeapHead *FindContainHeap_(MEMList *pList, const void *memBlock) {
    MEMiHeapHead *pHeapHd = NULL;

    while (NULL != (pHeapHd = (MEMiHeapHead *)MEMGetNextListObject(pList, pHeapHd))) {
        if ((u32)pHeapHd->heapStart <= (u32)memBlock && (u32)memBlock < (u32)pHeapHd->heapEnd) {
            MEMiHeapHead *pChildHeapHd = FindContainHeap_(&pHeapHd->childList, memBlock);

            if (pChildHeapHd) return pChildHeapHd;

            return pHeapHd;
        }
    }

    return NULL;
}

static MEMList *FindListContainHeap(MEMiHeapHead *pHeapHd) {
    MEMList *pList = &sRootList;
    MEMiHeapHead *pContainHeap = FindContainHeap_(&sRootList, pHeapHd);

    if (pContainHeap) pList = &pContainHeap->childList;

    return pList;
}

// 0x80313660, size 0x1C0
void MEMiInitHeapHead(MEMiHeapHead *pHeapHd, u32 signature, void *heapStart, void *heapEnd, u16 optFlag) {
    pHeapHd->signature = signature;
    pHeapHd->heapStart = heapStart;
    pHeapHd->heapEnd = heapEnd;
    pHeapHd->attribute.val = 0;
    pHeapHd->attribute.fields.optFlag = optFlag;

    MEM_INIT_LIST(&pHeapHd->childList, MEMiHeapHead, link);

    if (!sRootListInitialized) {
        MEM_INIT_LIST(&sRootList, MEMiHeapHead, link);
        OSInitMutex(&sRootMutex);
        sRootListInitialized = TRUE;
    }

    OSInitMutex(&pHeapHd->mutex);

    OSLockMutex(&sRootMutex);
    MEMAppendListObject(FindListContainHeap(pHeapHd), pHeapHd);
    OSUnlockMutex(&sRootMutex);
}

// 0x80313820, size 0x16C
void MEMiFinalizeHeap(MEMiHeapHead *pHeapHd) {
    OSLockMutex(&sRootMutex);
    MEMRemoveListObject(FindListContainHeap(pHeapHd), pHeapHd);
    OSUnlockMutex(&sRootMutex);

    pHeapHd->signature = 0;
}

// 0x8031398C, size 0x140
MEMHeapHandle MEMFindContainHeap(const void *memBlock) {
    return FindContainHeap_(&sRootList, memBlock);
}
