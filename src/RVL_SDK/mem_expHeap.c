// mem_expHeap.c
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
typedef struct { void *prev, *next; } MEMLink;
typedef struct { void *head, *tail; u16 num, offset; } MEMList;
typedef struct { u32 b[6]; } OSMutex_;
typedef struct HeapHead { u32 sig; MEMLink link; MEMList child; void *start, *end; OSMutex_ mutex; union { u32 val; struct { u32 pad : 24; u32 opt : 8; } f; } attr; } HeapHead;
typedef struct MBlock { u16 sig; union { u16 val; struct { u16 dir : 1; u16 align : 7; u16 group : 8; } f; } attr; u32 size; struct MBlock *prev, *next; } MBlock;
typedef struct { MBlock *head, *tail; } MBlockList;
typedef struct { MBlockList freeList, usedList; u16 groupID; union { u16 val; struct { u16 pad : 15; u16 mode : 1; } f; } feature; } ExpHead;
typedef struct { void *start, *end; } Region;
#define SetBits(val, st, bits, data) do { u32 ofs = (u32)(st); u32 mask = (u32)((1 << (bits)) - 1); u32 nv = (u32)(data) & mask; (val) &= ~(mask << ofs); (val) |= nv << ofs; } while (0)
#define RoundUp(v, a) (((v) + ((a) - 1)) & ~((a) - 1))
#define RoundDown(v, a) ((v) & ~((a) - 1))

// Functions and globals defined in other units, or later in this one
void OSLockMutex(OSMutex_ *);
void OSUnlockMutex(OSMutex_ *);
void *memset(void *, int, u32);
void MEMiInitHeapHead(HeapHead *, u32, void *, void *, u16);
int abs(int);
void MEMiFinalizeHeap(void *);
void *AllocUsedBlockFromFreeBlock_(ExpHead *exp, MBlock *fr, void *mem, u32 size, u16 dir);
void *AllocFromHead_(HeapHead *heap, u32 size, int align);
void *AllocFromTail_(HeapHead *heap, u32 size, int align);
BOOL RecycleRegion_(ExpHead *exp, const Region *init);

// 0x80313ACC, size 0x204
static inline void *AddU32ToPtr(const void *p, u32 v) { return (void *)(v + (u32)p); }
static inline void *SubU32ToPtr(const void *p, u32 v) { return (void *)((u32)p - v); }
static inline u32 GetOffsetFromPtr(const void *s, const void *e) { return (u32)e - (u32)s; }
static inline u32 GetBits(u32 v, int st, int n) { return (v >> st) & ((1 << n) - 1); }
static inline u16 GetOpt(const HeapHead *h) { return (u16)GetBits(h->attr.val, 0, 8); }
static inline void LockHeap(HeapHead *h) { if (GetOpt(h) & 4) OSLockMutex(&h->mutex); }
static inline void UnlockHeap(HeapHead *h) { if (GetOpt(h) & 4) OSUnlockMutex(&h->mutex); }
static inline void FillAlloc(HeapHead *h, void *p, u32 n) { if (GetOpt(h) & 1) memset(p, 0, n); }
static inline ExpHead *Exp(HeapHead *h) { return (ExpHead *)AddU32ToPtr(h, sizeof(HeapHead)); }
static inline HeapHead *Heap(ExpHead *e) { return (HeapHead *)SubU32ToPtr(e, sizeof(HeapHead)); }
static inline u16 GetAlign(const MBlock *b) { return (u16)GetBits(b->attr.val, 8, 7); }
static inline void SetAlign(MBlock *b, u16 v) { b->attr.f.align = v; }
static inline u16 GetDir(const MBlock *b) { return (u16)GetBits(b->attr.val, 15, 1); }
static inline void SetDir(MBlock *b, u16 v) { b->attr.f.dir = v; }
static inline void SetGroup(MBlock *b, u16 v) { b->attr.f.group = v; }
static inline u16 GetMode(const ExpHead *e) { return (u16)GetBits(e->feature.val, 0, 1); }
static inline void SetMode(ExpHead *e, u16 v) { SetBits(e->feature.val, 0, 1, v); }
static inline void *MemPtr(MBlock *b) { return AddU32ToPtr(b, sizeof(MBlock)); }
static inline MBlock *HeadPtr(void *p) { return (MBlock *)SubU32ToPtr(p, sizeof(MBlock)); }
static inline void *EndAddr(MBlock *b) { return AddU32ToPtr(MemPtr(b), b->size); }
static inline void GetRegion(Region *r, MBlock *b) { r->start = SubU32ToPtr(b, GetAlign(b)); r->end = EndAddr(b); }
static inline MBlock *RemoveMBlock(MBlockList *l, MBlock *b) {
    MBlock *const prev = b->prev;
    MBlock *const next = b->next;
    if (prev) prev->next = next; else l->head = next;
    if (next) next->prev = prev; else l->tail = prev;
    return prev;
}
static inline MBlock *InsertMBlock(MBlockList *l, MBlock *t, MBlock *prev) {
    MBlock *next;
    t->prev = prev;
    if (prev) { next = prev->next; prev->next = t; } else { next = l->head; l->head = t; }
    t->next = next;
    if (next) next->prev = t; else l->tail = t;
    return t;
}
static inline MBlock *InitMBlock(const Region *r, u16 sig) {
    MBlock *b = (MBlock *)r->start;
    void *end = r->end;
    b->sig = sig;
    b->attr.val = 0;
    b->size = GetOffsetFromPtr(MemPtr(b), end);
    b->prev = 0;
    b->next = 0;
    return b;
}
static inline MBlock *InitFree(const Region *r) { return InitMBlock(r, 0x4652); }
static inline void AppendMBlock(MBlockList *l, MBlock *b) { InsertMBlock(l, b, l->tail); }
void *AllocUsedBlockFromFreeBlock_(ExpHead *exp, MBlock *fr, void *mem, u32 size, u16 dir) {
    Region t, b;
    MBlock *prev;
    GetRegion(&t, fr);
    b.end = t.end;
    b.start = AddU32ToPtr(mem, size);
    t.end = SubU32ToPtr(mem, sizeof(MBlock));
    prev = RemoveMBlock(&exp->freeList, fr);
    if (GetOffsetFromPtr(t.start, t.end) < sizeof(MBlock) + 4) t.end = t.start;
    else prev = InsertMBlock(&exp->freeList, InitFree(&t), prev);
    if (GetOffsetFromPtr(b.start, b.end) < sizeof(MBlock) + 4) b.start = b.end;
    else InsertMBlock(&exp->freeList, InitFree(&b), prev);
    FillAlloc(Heap(exp), t.end, GetOffsetFromPtr(t.end, b.start));
    {
        MBlock *n;
        Region r;
        r.start = SubU32ToPtr(mem, sizeof(MBlock));
        r.end = b.start;
        n = InitMBlock(&r, 0x5544);
        SetDir(n, dir);
        SetAlign(n, (u16)GetOffsetFromPtr(t.end, n));
        SetGroup(n, exp->groupID);
        AppendMBlock(&exp->usedList, n);
    }
    return mem;
}

// 0x80313CD0, size 0xDC
#define AddU32ToPtr(p, v) ((void *)((u32)(p) + (v)))
#define SubU32ToPtr(p, v) ((void *)((u32)(p) - (v)))
static inline void SetAlign_2(MBlock *b, u16 v) { SetBits(b->attr.val, 8, 7, v); }
static inline void SetDir_2(MBlock *b, u16 v) { SetBits(b->attr.val, 15, 1, v); }
static inline void SetGroup_2(MBlock *b, u16 v) { SetBits(b->attr.val, 0, 8, v); }
static inline MBlock *InitMBlock_2(const Region *r, u16 sig) {
    MBlock *b = (MBlock *)r->start;
    b->sig = sig;
    b->attr.val = 0;
    b->size = GetOffsetFromPtr(MemPtr(b), r->end);
    b->prev = 0;
    b->next = 0;
    return b;
}
static inline MBlock *InitFree_2(const Region *r) { return InitMBlock_2(r, 0x4652); }
void *AllocFromHead_(HeapHead *heap, u32 size, int align) {
    ExpHead *exp = Exp(heap);
    const BOOL first = GetMode(exp) == 0;
    MBlock *b = 0;
    MBlock *found = 0;
    u32 foundSize = 0xffffffff;
    void *foundMem = 0;
    for (b = exp->freeList.head; b; b = b->next) {
        void *const mem = MemPtr(b);
        void *const req = (void *)RoundUp((u32)mem, align);
        const u32 off = GetOffsetFromPtr(mem, req);
        if (b->size >= size + off && foundSize > b->size) {
            found = b;
            foundSize = b->size;
            foundMem = req;
            if (first || foundSize == size) break;
        }
    }
    if (!found) return 0;
    return AllocUsedBlockFromFreeBlock_(exp, found, foundMem, size, 0);
}
#undef AddU32ToPtr
#undef SubU32ToPtr

// 0x80313DAC, size 0xC8
void *AllocFromTail_(HeapHead *heap, u32 size, int align) {
    ExpHead *exp = Exp(heap);
    const BOOL first = GetMode(exp) == 0;
    MBlock *b = 0;
    MBlock *found = 0;
    u32 foundSize = 0xffffffff;
    void *foundMem = 0;
    for (b = exp->freeList.tail; b; b = b->prev) {
        void *const mem = MemPtr(b);
        void *const end = AddU32ToPtr(mem, b->size);
        void *const req = (void *)RoundDown((u32)SubU32ToPtr(end, size), align);
        const s32 off = GetOffsetFromPtr(mem, req);
        if (off >= 0 && foundSize > b->size) {
            found = b;
            foundSize = b->size;
            foundMem = req;
            if (first || foundSize == size) break;
        }
    }
    if (!found) return 0;
    return AllocUsedBlockFromFreeBlock_(exp, found, foundMem, size, 1);
}

// 0x80313E74, size 0x168
static inline void *AddU32ToPtr_2(const void *p, u32 v) { return (void *)((u32)p + v); }
static inline ExpHead *Exp_2(HeapHead *h) { return (ExpHead *)AddU32ToPtr_2(h, sizeof(HeapHead)); }
static inline void *MemPtr_2(MBlock *b) { return AddU32ToPtr_2(b, sizeof(MBlock)); }
static inline void *EndAddr_2(MBlock *b) { return AddU32ToPtr_2(MemPtr_2(b), b->size); }
static inline void GetRegion_2(Region *r, MBlock *b) { r->start = SubU32ToPtr(b, GetAlign(b)); r->end = EndAddr_2(b); }
static inline MBlock *InitMBlock_3(const Region *r, u16 sig) {
    MBlock *b = (MBlock *)r->start;
    b->sig = sig;
    b->attr.val = 0;
    b->size = GetOffsetFromPtr(MemPtr_2(b), r->end);
    b->prev = 0;
    b->next = 0;
    return b;
}
static inline MBlock *InitFree_3(const Region *r) { return InitMBlock_3(r, 0x4652); }
static inline MBlock *InitM2(Region *r, u16 sig) {
    MBlock *b = (MBlock *)r->start;
    void *end = r->end;
    b->sig = sig;
    b->attr.val = 0;
    b->size = GetOffsetFromPtr(MemPtr_2(b), end);
    b->prev = 0;
    b->next = 0;
    return b;
}
BOOL RecycleRegion_(ExpHead *exp, const Region *init) {
    MBlock *prevFree = 0;
    Region r = *init;
    {
        MBlock *b;
        for (b = exp->freeList.head; b; b = b->next) {
            if ((void *)b < init->start) {
                prevFree = b;
                continue;
            }
            if ((void *)b == init->end) {
                r.end = EndAddr_2(b);
                RemoveMBlock(&exp->freeList, b);
            }
            break;
        }
    }
    if (prevFree && EndAddr_2(prevFree) == init->start) {
        r.start = prevFree;
        prevFree = RemoveMBlock(&exp->freeList, prevFree);
    }
    if (GetOffsetFromPtr(r.start, r.end) < sizeof(MBlock)) return 0;
    InsertMBlock(&exp->freeList, InitM2(&r, 0x4652), prevFree);
    return 1;
}

// 0x80313FDC, size 0xB0
static inline HeapHead *InitExpHeap(void *start, void *end, u16 opt) {
    HeapHead *h = (HeapHead *)start;
    ExpHead *exp = Exp(h);
    MEMiInitHeapHead(h, 0x45585048, AddU32ToPtr(exp, sizeof(ExpHead)), end, opt);
    exp->groupID = 0;
    exp->feature.val = 0;
    SetMode(exp, 0);
    {
        MBlock *b;
        Region r;
        r.start = h->start;
        r.end = h->end;
        b = InitFree_2(&r);
        exp->freeList.head = b;
        exp->freeList.tail = b;
        exp->usedList.head = 0;
        exp->usedList.tail = 0;
        return h;
    }
}
HeapHead *MEMCreateExpHeapEx(void *start, u32 size, u16 opt) {
    void *end = AddU32ToPtr(start, size);
    start = (void *)RoundUp((u32)start, 4);
    end = (void *)RoundDown((u32)end, 4);
    if (start > end || GetOffsetFromPtr(start, end) < sizeof(HeapHead) + sizeof(ExpHead) + sizeof(MBlock) + 4) return 0;
    {
        HeapHead *h = InitExpHeap(start, end, opt);
        return h;
    }
}

// 0x8031408C, size 0x30
int MEMDestroyExpHeap(int a0) {
    MEMiFinalizeHeap((void *)a0);
    return a0;
}

// 0x803140BC, size 0xB0
#define AddU32ToPtr(p, v) ((void *)((u32)(p) + (v)))
#define SubU32ToPtr(p, v) ((void *)((u32)(p) - (v)))
void *MEMAllocFromExpHeapEx(HeapHead *heap, u32 size, int align) {
    void *mem = 0;
    if (size == 0) size = 1;
    size = RoundUp(size, 4);
    LockHeap(heap);
    if (align >= 0) mem = AllocFromHead_(heap, size, align);
    else mem = AllocFromTail_(heap, size, -align);
    UnlockHeap(heap);
    return mem;
}
#undef AddU32ToPtr
#undef SubU32ToPtr

// 0x8031416C, size 0x200
u32 MEMResizeForMBlockExpHeap(HeapHead *heap, void *mem, u32 size) {
    ExpHead *exp;
    MBlock *b;
    exp = Exp(heap);
    b = HeadPtr(mem);
    size = RoundUp(size, 4);
    if (size == b->size) return size;
    LockHeap(heap);
    if (size > b->size) {
        void *end = EndAddr(b);
        MBlock *n;
        for (n = exp->freeList.head; n; n = n->next) if (n == end) break;
        if (!n || size > b->size + sizeof(MBlock) + n->size) {
            UnlockHeap(heap);
            return 0;
        }
        {
            Region r;
            void *old;
            MBlock *prev;
            GetRegion(&r, n);
            prev = RemoveMBlock(&exp->freeList, n);
            old = r.start;
            r.start = AddU32ToPtr(mem, size);
            if (GetOffsetFromPtr(r.start, r.end) < sizeof(MBlock)) r.start = r.end;
            b->size = GetOffsetFromPtr(mem, r.start);
            if (GetOffsetFromPtr(r.start, r.end) >= sizeof(MBlock)) InsertMBlock(&exp->freeList, InitFree(&r), prev);
            FillAlloc(heap, old, GetOffsetFromPtr(old, r.start));
        }
    } else {
        Region r;
        const u32 old = b->size;
        r.start = AddU32ToPtr(mem, size);
        r.end = EndAddr(b);
        b->size = size;
        if (!RecycleRegion_(exp, &r)) b->size = old;
    }
    UnlockHeap(heap);
    return b->size;
}

// 0x8031436C, size 0xCC
#define AddU32ToPtr(p, v) ((void *)((u32)(p) + (v)))
#define SubU32ToPtr(p, v) ((void *)((u32)(p) - (v)))
void MEMFreeToExpHeap(HeapHead *heap, void *mem) {
    if (mem) {
        ExpHead *exp = Exp(heap);
        MBlock *b = HeadPtr(mem);
        Region r;
        LockHeap(heap);
        GetRegion(&r, b);
        RemoveMBlock(&exp->usedList, b);
        RecycleRegion_(exp, &r);
        UnlockHeap(heap);
    }
}
#undef AddU32ToPtr
#undef SubU32ToPtr

// 0x80314438, size 0x7C
#define OSLockMutex ((void (*)(void *))OSLockMutex)
#define OSUnlockMutex ((void (*)(void *))OSUnlockMutex)
unsigned long MEMGetTotalFreeSizeForExpHeap(void *a0) {
    int v1 = 0;
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSLockMutex((void *)((char *)a0 + 0x20));
    }
    void *v2 = *(void **)((char *)a0 + 0x3c);
    while (v2) {
        int v3 = *(int *)((char *)v2 + 0x4);
        v2 = *(void **)((char *)v2 + 0xc);
        v1 += v3;
    }
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSUnlockMutex((void *)((char *)a0 + 0x20));
    }
    return v1;
}
#undef OSLockMutex
#undef OSUnlockMutex

// 0x803144B4, size 0xD8
u32 MEMGetAllocatableSizeForExpHeapEx(HeapHead *heap, int align) {
    align = __abs(align);
    LockHeap(heap);
    {
        ExpHead *exp = Exp(heap);
        u32 maxSize = 0;
        MBlock *b;
        u32 minOff = 0xffffffff;
        for (b = exp->freeList.head; b; b = b->next) {
            void *base = (void *)RoundUp((u32)MemPtr(b), align);
            void *end = EndAddr(b);
            if (base < end) {
                const u32 bs = GetOffsetFromPtr(base, end);
                const u32 off = GetOffsetFromPtr(MemPtr(b), base);
                if (maxSize < bs || (maxSize == bs && minOff > off)) {
                    maxSize = bs;
                    minOff = off;
                }
            }
        }
        UnlockHeap(heap);
        return maxSize;
    }
}

// 0x8031458C, size 0x58
static inline u16 Swap1(ExpHead *e, u16 m) { u16 old = e->feature.f.mode; e->feature.f.mode = m; return old; }
static inline u16 Swap2(ExpHead *e, u16 m) { u16 old = GetMode(e); SetMode(e, m); return old; }
static inline u16 Swap3(HeapHead *h, u16 m) { ExpHead *e = Exp(h); u16 old = e->feature.f.mode; e->feature.f.mode = m; return old; }
u16 MEMSetAllocModeForExpHeap(HeapHead *heap, u16 mode) {
    BOOL e = OSDisableInterrupts();
    ExpHead *const exp = Exp(heap);
    u16 old = exp->feature.f.mode;
    exp->feature.f.mode = mode;
    OSRestoreInterrupts(e);
    return old;
}

// 0x803145E4, size 0x8
unsigned long MEMGetSizeForMBlockExpHeap(const void *a0) {
    return *(int *)((char *)a0 - 0xc);
}
