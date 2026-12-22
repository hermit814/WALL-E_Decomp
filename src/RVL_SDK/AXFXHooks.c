typedef void *(*AXFXAllocFunc)(unsigned long size);
typedef void (*AXFXFreeFunc)(void *ptr);

extern volatile int __OSCurrHeap;
void *OSAllocFromHeap(int heap, unsigned long size);
void OSFreeToHeap(int heap, void *ptr);

static void *__AXFXAllocFunction(unsigned long size) {
    return OSAllocFromHeap(__OSCurrHeap, size);
}

static void __AXFXFreeFunction(void *ptr) {
    OSFreeToHeap(__OSCurrHeap, ptr);
}

AXFXAllocFunc __AXFXAlloc = __AXFXAllocFunction;
AXFXFreeFunc __AXFXFree = __AXFXFreeFunction;

void AXFXSetHooks(AXFXAllocFunc alloc, AXFXFreeFunc free) {
    __AXFXAlloc = alloc;
    __AXFXFree = free;
}

void AXFXGetHooks(AXFXAllocFunc *alloc, AXFXFreeFunc *free) {
    *alloc = __AXFXAlloc;
    *free = __AXFXFree;
}
