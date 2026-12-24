// OSAlloc.c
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
typedef struct Cell Cell;
struct Cell { Cell *prev, *next; s32 size; };
typedef struct { s32 size; Cell *free, *allocated; } HeapDesc;

// Functions and globals defined in other units, or later in this one
int DLInsert(void *a0, void *a1);
extern HeapDesc *HeapArray;

// 0x8031D8FC, size 0xAC
int DLInsert(void *a0, void *a1) {
    void *v1 = 0;
    void *v2 = a0;
    while (v2) {
        if (a1 > v2) {
            v1 = v2;
        } else {
            break;
        }
        v2 = *(void **)((char *)v2 + 0x4);
    }
    *(void **)((char *)a1 + 0x4) = v2;
    *(void **)a1 = v1;
    void *v4;
    if (v2) {
        *(void **)v2 = a1;
        int t1 = *(int *)((char *)a1 + 0x8);
        void *v3;
        if ((void *)((char *)a1 + t1) == v2) {
            *(int *)((char *)a1 + 0x8) += *(int *)((char *)v2 + 0x8);
            void *t2 = *(void **)((char *)v2 + 0x4);
            *(void **)((char *)a1 + 0x4) = t2;
            if (t2) {
                *(void **)t2 = a1;
            }
            v3 = t2;
        } else {
            v3 = v2;
        }
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (v1) {
        *(void **)((char *)v1 + 0x4) = a1;
        int t3 = *(int *)((char *)v1 + 0x8);
        if ((void *)((char *)v1 + t3) != a1) {
            return (int)a0;
        }
        *(int *)((char *)v1 + 0x8) += *(int *)((char *)a1 + 0x8);
        *(void **)((char *)v1 + 0x4) = v4;
        if (!v4) {
            return (int)a0;
        }
        *(void **)v4 = v1;
        return (int)a0;
    }
    return (int)a1;
}

// 0x8031D9A8, size 0xF8
#define DLInsert ((Cell *(*)(Cell *, Cell *))DLInsert)
static inline Cell *DLAddFront(Cell *list, Cell *cell) {
    cell->next = list;
    cell->prev = 0;
    if (list) list->prev = cell;
    return cell;
}
static inline Cell *DLExtract(Cell *list, Cell *cell) {
    if (cell->next) cell->next->prev = cell->prev;
    if (cell->prev == 0) return cell->next;
    cell->prev->next = cell->next;
    return list;
}
void *OSAllocFromHeap(int heap, u32 size) {
    HeapDesc *hd;
    Cell *cell, *newCell;
    s32 left;
    hd = &HeapArray[heap];
    size += 0x20;
    size = (size + 0x1f) & ~0x1f;
    for (cell = hd->free; cell != 0; cell = cell->next) {
        if ((s32)size <= cell->size) break;
    }
    if (cell == 0) return 0;
    left = cell->size - (s32)size;
    if (left < 0x40u) {
        hd->free = DLExtract(hd->free, cell);
    } else {
        cell->size = (s32)size;
        newCell = (Cell *)((u8 *)cell + size);
        newCell->size = left;
        newCell->prev = cell->prev;
        newCell->next = cell->next;
        if (newCell->next != 0) newCell->next->prev = newCell;
        if (newCell->prev != 0) newCell->prev->next = newCell;
        else hd->free = newCell;
    }
    hd->allocated = DLAddFront(hd->allocated, cell);
    return (u8 *)cell + 0x20;
}
#undef DLInsert

// 0x8031DAA0, size 0x78
#define DLInsert ((Cell *(*)(Cell *, Cell *))DLInsert)
void OSFreeToHeap(int heap, void *ptr) {
    HeapDesc *hd;
    Cell *cell;
    cell = (Cell *)((u32)ptr - 0x20);
    hd = &HeapArray[heap];
    hd->allocated = DLExtract(hd->allocated, cell);
    hd->free = DLInsert(hd->free, cell);
}
#undef DLInsert
