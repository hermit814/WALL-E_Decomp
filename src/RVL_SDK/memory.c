// memory.c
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
typedef struct Blk { u32 magic; u32 size; struct Blk *prev, *next; } Blk;
typedef struct { u8 *base; u32 pad; u32 size; Blk *free; } IOSHeap;

// Functions and globals defined in other units, or later in this one
void *__iosAlloc(s32 heap, u32 size, u32 align);
extern IOSHeap __heaps[8];

// 0x8030FE4C, size 0x130
s32 iosCreateHeap(void *base, u32 size) {
    s32 ret = -4;
    int i;
    BOOL e = OSDisableInterrupts();
    if (((u32)base & 31) == 0) {
        for (i = 0; i < 8; i++) if (__heaps[i].base == 0) break;
        if (i == 8) ret = -5;
        else {
            IOSHeap *h = &__heaps[i];
            h->base = base;
            h->size = size;
            h->free = base;
            h->free->magic = 0xbabe0000;
            h->free->size = size - sizeof(Blk);
            h->free->prev = 0;
            h->free->next = 0;
            ret = i;
        }
    }
    OSRestoreInterrupts(e);
    return ret;
}

// 0x8030FF7C, size 0x204
void *__iosAlloc(s32 heap, u32 size, u32 align) {
    void *ret = 0;
    BOOL e = OSDisableInterrupts();
    IOSHeap *h;
    Blk *b, *best;
    u32 pad;
    if (size == 0 || align == 0 || (align & (align - 1)) != 0) goto out;
    if (align < 32) align = 32;
    size = (size + 31) & ~31;
    if (heap < 0 || heap >= 8 || (h = &__heaps[heap])->base == 0) {
        ret = 0;
        goto out;
    }
    best = 0;
    for (b = h->free; b; b = b->next) {
        pad = (align - ((u32)(b + 1) & (align - 1))) & (align - 1);
        if (b->size == size && pad == 0) {
            best = b;
            break;
        }
        if (b->size >= size + pad && (best == 0 || b->size < best->size)) best = b;
    }
    if (best) {
        pad = (align - 1) & (align - ((u32)(best + 1) & (align - 1)));
        if (best->size > size + pad + sizeof(Blk)) {
            Blk *n = (Blk *)((u8 *)best + size + pad + sizeof(Blk));
            n->magic = 0xbabe0000;
            n->size = best->size - size - pad - sizeof(Blk);
            n->next = best->next;
            if (n->next) n->next->prev = n;
            best->next = n;
            best->size = size + pad;
        }
        best->magic = 0xbabe0001;
        if (best->prev) best->prev->next = best->next;
        else h->free = best->next;
        if (best->next) best->next->prev = best->prev;
        best->next = 0;
        best->prev = 0;
        ret = (u8 *)best + pad + sizeof(Blk);
        if (pad) {
            Blk *a = (Blk *)ret - 1;
            a->magic = 0xbabe0002;
            a->prev = best;
        }
    }
out:
    OSRestoreInterrupts(e);
    return ret;
}

// 0x80310180, size 0x4
#define __iosAlloc ((int (*)(int, int, int))__iosAlloc)
void *iosAllocAligned(int a0, int a1, int a2) {
    return (void *)__iosAlloc(a0, a1, a2);
}
#undef __iosAlloc

// 0x80310184, size 0x1EC
static inline void Merge(Blk *b) {
    Blk *n;
    if (b && (n = b->next) == (Blk *)((u8 *)b + b->size + sizeof(Blk))) {
        b->next = n->next;
        if (b->next) b->next->prev = b;
        b->size += n->size + sizeof(Blk);
    }
}
s32 iosFree(s32 heap, void *mem) {
    s32 ret = -4;
    IOSHeap *h;
    Blk *b, *p;
    BOOL e = OSDisableInterrupts();
    if (mem == 0) goto out;
    if (heap < 0 || heap >= 8 || (h = &__heaps[heap])->base == 0) {
        ret = -4;
        goto out;
    }
    if ((u8 *)mem < h->base + sizeof(Blk) || (u8 *)mem > h->base + h->size) goto out;
    b = (Blk *)mem - 1;
    if (b->magic == 0xbabe0002) b = b->prev;
    if (b->magic != 0xbabe0001) goto out;
    b->magic = 0xbabe0000;
    for (p = h->free; p; p = p->next) if (p->next == 0 || p->next > b) break;
    if (p && b > p) {
        b->prev = p;
        b->next = p->next;
        p->next = b;
        if (b->next) b->next->prev = b;
    } else {
        b->next = h->free;
        h->free = b;
        b->prev = 0;
        if (b->next) b->next->prev = b;
    }
    Merge(b);
    Merge(b->prev);
    ret = 0;
out:
    OSRestoreInterrupts(e);
    return ret;
}
