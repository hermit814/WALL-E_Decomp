// AXAlloc.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

static AXVPB *__AXStackHead[32];
static AXVPB *__AXStackTail[32];
static AXVPB *__AXCallbackStack;

// 0x802C6108, size 0x14
AXVPB *__AXGetStackHead(u32 priority) {
    return __AXStackHead[priority];
}

static AXVPB *__AXPopCallbackStack(void);
static AXVPB *__AXPopStackFromBottom(u32 priority);
static AXVPB *__AXPopFreeStack(void);
void __AXRemoveFromStack(AXVPB *p);
#pragma auto_inline on
static inline AXVPB *PopCallbackStack(void) {
    AXVPB *ret;
    ret = __AXCallbackStack;
    if (ret) __AXCallbackStack = ret->next1;
    return ret;
}
static inline AXVPB *PopFreeStack(void) {
    AXVPB *ret;
    ret = __AXStackHead[0];
    if (ret) __AXStackHead[0] = ret->next;
    return ret;
}

// 0x802C611C, size 0xAC
void __AXServiceCallbackStack(void) {
    AXVPB *p;
    p = PopCallbackStack();
    while (p) {
        if (p->priority) {
            if (p->callback) p->callback(p);
            __AXRemoveFromStack(p);
            __AXPushFreeStack(p);
        }
        p = PopCallbackStack();
    }
}

static inline void InitVoiceStacks(void) {
    u32 i;
    __AXCallbackStack = 0;
    for (i = 0; i < 32; i++) __AXStackHead[i] = __AXStackTail[i] = 0;
}

// 0x802C61C8, size 0xB0
void __AXAllocInit(void) {
    InitVoiceStacks();
}

// 0x802C6278, size 0xB0
void __AXAllocQuit(void) {
    InitVoiceStacks();
}

// 0x802C6328, size 0x1C
void __AXPushFreeStack(AXVPB *p) {
    p->next = __AXStackHead[0];
    __AXStackHead[0] = p;
    p->priority = 0;
}

// 0x802C6344, size 0x10
void __AXPushCallbackStack(AXVPB *p) {
    p->next1 = __AXCallbackStack;
    __AXCallbackStack = p;
}

static inline AXVPB *PopStackFromBottom(u32 priority) {
    AXVPB *ret = 0;
    if (__AXStackHead[priority]) {
        if (__AXStackHead[priority] == __AXStackTail[priority]) {
            ret = __AXStackHead[priority];
            __AXStackHead[priority] = __AXStackTail[priority] = 0;
        } else if (__AXStackTail[priority]) {
            ret = __AXStackTail[priority];
            __AXStackTail[priority] = ret->prev;
            __AXStackTail[priority]->next = 0;
        }
    }
    return ret;
}
static inline void PushStackHead(AXVPB *p, u32 priority) {
    p->next = __AXStackHead[priority];
    p->prev = 0;
    if (p->next) {
        __AXStackHead[priority]->prev = p;
        __AXStackHead[priority] = p;
    } else {
        __AXStackHead[priority] = __AXStackTail[priority] = p;
    }
    p->priority = priority;
}

// 0x802C6354, size 0x84
void __AXRemoveFromStack(AXVPB *p) {
    u32 i;
    AXVPB *head;
    AXVPB *tail;
    i = p->priority;
    head = __AXStackHead[i];
    tail = __AXStackTail[i];
    if (head == tail) {
        __AXStackHead[i] = __AXStackTail[i] = 0;
    } else if (p == head) {
        __AXStackHead[i] = p->next;
        __AXStackHead[i]->prev = 0;
    } else if (p == tail) {
        __AXStackTail[i] = p->prev;
        __AXStackTail[i]->next = 0;
    } else {
        head = p->prev;
        tail = p->next;
        head->next = tail;
        tail->prev = head;
    }
}

// 0x802C63D8, size 0x7C
void AXFreeVoice(AXVPB *p) {
    BOOL old;
    old = OSDisableInterrupts();
    __AXRemoveFromStack(p);
    if (p->pb.state == 1) p->depop = 1;
    __AXSetPBDefault(p);
    __AXPushFreeStack(p);
    OSRestoreInterrupts(old);
}

// 0x802C6454, size 0x180
AXVPB *AXAcquireVoice(u32 priority, AXVoiceCallback callback, u32 userContext) {
    BOOL old;
    AXVPB *p;
    u32 i;
    old = OSDisableInterrupts();
    p = PopFreeStack();
    if (p == 0) {
        for (i = 1; i < priority; i++) {
            p = PopStackFromBottom(i);
            if (p) {
                if (p->pb.state == 1) p->depop = 1;
                if (p->callback) p->callback(p);
                break;
            }
        }
    }
    if (p) {
        PushStackHead(p, priority);
        p->callback = callback;
        p->userContext = userContext;
        __AXSetPBDefault(p);
    }
    OSRestoreInterrupts(old);
    return p;
}
