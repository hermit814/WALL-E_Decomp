// GFxEvent.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
extern "C" int __vt__16GFxKeyboardState[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x804B2DA0, size 0x1A8, line 69. Compiles, but does not match the original code.
GFxKeyboardState::GFxKeyboardState() {
    GFxKeyboardState::KeyQueue::KeyRecord *v1 = &this->KeyQueue.Buffer[1];
    this->KeyQueue.Buffer[0].specialKeysState.States = 0;
    if (v1 < (GFxKeyboardState::KeyQueue::KeyRecord *)&this->KeyQueue.PutIdx) {
        if (((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1] + 15) / 16 + 1 > 8) {
            int v2 = 0;
            int v3 = 0;
            if (&this->KeyQueue.Buffer[1] <= (GFxKeyboardState::KeyQueue::KeyRecord *)&this->KeyQueue.PutIdx) {
                int v4 = 1;
                if (!(((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1]) & 0x80000000) && ((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1] + 15) & 0x80000000) {
                    v4 = 0;
                }
                if (v4) {
                    v3 = 1;
                }
            }
            if (v3) {
                int v5 = 1;
                if (!(((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1] + 15) / 16 & 0x80000000) && (((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1] + 15) / 16 & 0x80000000) != ((((int)&this->KeyQueue.PutIdx - (int)&this->KeyQueue.Buffer[1] + 15) / 16 + 1) & 0x80000000)) {
                    v5 = 0;
                }
                if (v5) {
                    v2 = 1;
                }
            }
            if (v2 && v1 < &this->KeyQueue.Buffer[92]) {
                int i;
                for (i = 0; i < (int)((unsigned int)((int)((char *)this + 0x64f) - (int)v1) >> 7); i++) {
                    v1->specialKeysState.States = 0;
                    *(unsigned char *)((char *)v1 + 0x1d) = 0;
                    *(unsigned char *)((char *)v1 + 0x2d) = 0;
                    *(unsigned char *)((char *)v1 + 0x3d) = 0;
                    *(unsigned char *)((char *)v1 + 0x4d) = 0;
                    *(unsigned char *)((char *)v1 + 0x5d) = 0;
                    *(unsigned char *)((char *)v1 + 0x6d) = 0;
                    *(unsigned char *)((char *)v1 + 0x7d) = 0;
                    v1 = (GFxKeyboardState::KeyQueue::KeyRecord *)((char *)v1 + 0x80);
                }
            }
        }
        unsigned int i1;
        for (i1 = 0; i1 < (unsigned int)((int)&this->Keymap[3] - (int)v1) >> 4; i1++) {
            v1->specialKeysState.States = 0;
            v1 = (GFxKeyboardState::KeyQueue::KeyRecord *)((char *)v1 + 0x10);
        }
    }
    this->KeyQueue.PutIdx = 0;
    this->KeyQueue.GetIdx = 0;
    this->KeyQueue.Count = 0;
    memset(&this->KeyQueue, 0, 1600);
    this->Listeners.Buffer = 0;
    this->Listeners.Size = 0;
    this->Listeners.BufferSize = 0;
    memset(this->Keymap, 0, 28);
    memset(this->Toggled, 0, 3);
}
#endif

// 0x804B3050, size 0x68, line 75
void GFxKeyboardState::ResetState() {
    *(int *)((char *)this + 0x650) = 0;
    *(int *)((char *)this + 0x654) = 0;
    *(int *)((char *)this + 0x658) = 0;
    memset(&this->KeyQueue, 0, 1600);
    memset(this->Keymap, 0, 28);
    memset(this->Toggled, 0, 3);
}

#ifdef NON_MATCHING
// 0x804B30C0, size 0x40, line 82. Compiles, but does not match the original code.
bool GFxKeyboardState::IsKeyDown(int a0) const {
    if ((unsigned int)a0 > 222) {
        return false;
    }
    int ByteIndex = a0 >> 3;
    return ((1 << a0 - (a0 & 0xfffffff8)) & this->Keymap[ByteIndex]) != 0;
}
#endif

// 0x804B3100, size 0x3C, line 102
bool GFxKeyboardState::IsKeyToggled(int a0) const {
    switch (a0) {
    case 144:
        return this->Toggled[0];
    case 20:
        return this->Toggled[1];
    case 145:
        return this->Toggled[2];
    default:
        return false;
    }
}

// 0x804B3140, size 0x34, line 116
void GFxKeyboardState::SetKeyToggled(int a0, bool a1) {
    switch (a0) {
    default:
        return;
    case 144:
        this->Toggled[0] = a1;
        return;
    case 20:
        this->Toggled[1] = a1;
        return;
    case 145:
        this->Toggled[2] = a1;
        return;
    }
}

// 0x804B3180, size 0xBC, line 132
void GFxKeyboardState::SetKeyDown(int a0, unsigned char a1, const GFxSpecialKeysState a2) {
    if ((unsigned int)a0 > 222) {
        return;
    }
    int *t1 = (int *)((char *)this + 0x658);
    this->Keymap[a0 >> 3] |= 1 << a0 - (a0 & 0xfffffff8);
    unsigned char t3 = a2.States;
    if ((unsigned int)*t1 >= 100) {
        return;
    }
    int *t2 = (int *)((char *)this + 0x650);
    *(unsigned short *)((char *)this + *t2 * 16 + 0x14) = a0;
    *(unsigned char *)((char *)this + *t2 * 16 + 0x1c) = a1;
    *(int *)((char *)this + *t2 * 16 + 0x10) = 0;
    *(int *)((char *)this + *t2 * 16 + 0x18) = 5;
    *(unsigned char *)((char *)this + *t2 * 16 + 0x1d) = t3;
    (*t2)++;
    if ((unsigned int)*t2 >= 100) {
        *t2 = 0;
    }
    (*t1)++;
}

#ifdef NON_MATCHING
// 0x804B3240, size 0xBC, line 147. Compiles, but does not match the original code.
static inline void SetKeyUp_inl1(unsigned int t2, int t3, unsigned char t4, const GFxSpecialKeysState &t5, unsigned char t6, GFxKeyboardState *t7) {
    if ((unsigned int)t3 > 222) {
        return;
    }
    t6 = t5.States;
    t7->Keymap[t3 >> 3] = t7->Keymap[t3 >> 3] & ~(1 << t3 - t2);
    if (t7->KeyQueue.Count >= 100) {
        return;
    }
    t7->KeyQueue.Buffer[t7->KeyQueue.PutIdx].code = t3;
    t7->KeyQueue.Buffer[t7->KeyQueue.PutIdx].ascii = t4;
    t7->KeyQueue.Buffer[t7->KeyQueue.PutIdx].wcharCode = 0;
    t7->KeyQueue.Buffer[t7->KeyQueue.PutIdx].event = (GFxEvent::EventType)6;
    t7->KeyQueue.Buffer[t7->KeyQueue.PutIdx].specialKeysState.States = t6;
    t7->KeyQueue.PutIdx++;
    if (t7->KeyQueue.PutIdx >= 100) {
        t7->KeyQueue.PutIdx = 0;
    }
    t7->KeyQueue.Count++;
}
void GFxKeyboardState::SetKeyUp(int a0, unsigned char a1, GFxSpecialKeysState a2) {
    unsigned char t1;
    SetKeyUp_inl1(a0 & 0xfffffff8, a0, a1, a2, t1, this);
}
#endif

// 0x804B3300, size 0x8C, line 162
void GFxKeyboardState::SetChar(unsigned long a0) {
    if ((unsigned int)*(int *)((char *)this + 0x658) >= 100) {
        return;
    }
    *(unsigned short *)((char *)this + *(int *)((char *)this + 0x650) * 16 + 0x14) = 0;
    *(unsigned char *)((char *)this + *(int *)((char *)this + 0x650) * 16 + 0x1c) = 0;
    *(int *)((char *)this + *(int *)((char *)this + 0x650) * 16 + 0x10) = a0;
    *(int *)((char *)this + *(int *)((char *)this + 0x650) * 16 + 0x18) = 13;
    *(unsigned char *)((char *)this + *(int *)((char *)this + 0x650) * 16 + 0x1d) = 0;
    (*(int *)((char *)this + 0x650))++;
    if ((unsigned int)*(int *)((char *)this + 0x650) >= 100) {
        *(int *)((char *)this + 0x650) = 0;
    }
    (*(int *)((char *)this + 0x658))++;
}

// 0x804B3390, size 0xB4, line 167
bool GFxKeyboardState::GetQueueEntry(short *a0, unsigned char *a1, unsigned long *a2, GFxEvent::EventType *a3, GFxSpecialKeysState *a4) {
    bool v1;
    if (*(int *)((char *)this + 0x658)) {
        *a0 = *(short *)((char *)this + *(int *)((char *)this + 0x654) * 16 + 0x14);
        *a1 = *(unsigned char *)((char *)this + *(int *)((char *)this + 0x654) * 16 + 0x1c);
        *a2 = *(int *)((char *)this + *(int *)((char *)this + 0x654) * 16 + 0x10);
        *a3 = (GFxEvent::EventType)*(int *)((char *)this + *(int *)((char *)this + 0x654) * 16 + 0x18);
        if (a4) {
            a4->States = *(unsigned char *)((char *)this + *(int *)((char *)this + 0x654) * 16 + 0x1d);
        }
        int t1 = *(int *)((char *)this + 0x654) + 1;
        *(int *)((char *)this + 0x654) = t1;
        if ((unsigned int)t1 >= 100) {
            *(int *)((char *)this + 0x654) = 0;
        }
        *(int *)((char *)this + 0x658) = *(int *)((char *)this + 0x658) - 1;
        v1 = true;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x804B3450, size 0xF4, TODO: NotifyListeners__16GFxKeyboardStateFP16GASStringContextsUcUlQ28GFxEvent9EventType
// 0x804B35F0, size 0x1A0, TODO: CleanupListeners__16GFxKeyboardStateFv
// 0x804B3790, size 0x33C, TODO: AddListener__16GFxKeyboardStateFPQ216GFxKeyboardState9IListener
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x804B2F50, size 0xF8
#pragma dont_inline on
void emit_1(std::garray_base<GWeakPtr<GFxKeyboardState::IListener>, std::garray<GWeakPtr<GFxKeyboardState::IListener> > > *p) { p->std::garray_base<GWeakPtr<GFxKeyboardState::IListener>, std::garray<GWeakPtr<GFxKeyboardState::IListener> > >::~garray_base(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804B3550, size 0x9C
#pragma dont_inline on
void emit_2(GWeakPtr<GFxKeyboardState::IListener> *p) { p->GWeakPtr<GFxKeyboardState::IListener>::operator GPtr<GFxKeyboardState::IListener>(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804B3AD0, size 0x74
#pragma dont_inline on
void emit_3(GFxKeyboardState *p) { p->GFxKeyboardState::~GFxKeyboardState(); }
#pragma dont_inline reset
void flush_3() {}
