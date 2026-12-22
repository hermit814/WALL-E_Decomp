// GFxEvent.cpp
#define UNIT_GFxEvent
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *memset(void *, int, unsigned long);

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"

// 0x804B2DA0, size 0x1A8, line 69
// TODO: GFxKeyboardState::GFxKeyboardState()

// 0x804B3050, size 0x68, line 75
void GFxKeyboardState::ResetState() {
    this->KeyQueue.PutIdx = 0;
    this->KeyQueue.GetIdx = 0;
    this->KeyQueue.Count = 0;
    memset(&this->KeyQueue, 0, 1600);
    memset(this->Keymap, 0, 28);
    memset(this->Toggled, 0, 3);
}

#ifdef NON_MATCHING
// 0x804B30C0, size 0x40, line 82. Compiles, but does not match the original code.
bool GFxKeyboardState::IsKeyDown(int a0) const {
    if (a0 > 222) {
        return false;
    } else {
        int t1 = (1 << a0 - (a0 & 0xfffffff8)) & this->Keymap[a0 >> 3];
        return (unsigned int)(-t1 | t1) >> 31;
    }
}
#endif

#ifdef NON_MATCHING
// 0x804B3100, size 0x3C, line 102. Compiles, but does not match the original code.
bool GFxKeyboardState::IsKeyToggled(int a0) const {
    if (a0 != 144) {
        if (a0 != 20) {
            if (a0 != 145) {
                return false;
            } else {
                return this->Toggled[2];
            }
        } else {
            return this->Toggled[1];
        }
    } else {
        return this->Toggled[0];
    }
}
#endif

#ifdef NON_MATCHING
// 0x804B3140, size 0x34, line 116. Compiles, but does not match the original code.
void GFxKeyboardState::SetKeyToggled(int a0, bool a1) {
    if (a0 != 144) {
        if (a0 != 20) {
            if (a0 != 145) {
                return;
            } else {
                this->Toggled[2] = a1;
                return;
            }
        } else {
            this->Toggled[1] = a1;
            return;
        }
    } else {
        this->Toggled[0] = a1;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x804B3180, size 0xBC, line 132. Compiles, but does not match the original code.
void GFxKeyboardState::SetKeyDown(int a0, unsigned char a1, GFxSpecialKeysState a2) {
    if ((unsigned int)a0 > 222) {
        return;
    }
    int t2 = a0 >> 3;
    unsigned char t3 = a2.States;
    this->Keymap[t2] = this->Keymap[t2] | (1 << a0 - (a0 & 0xfffffff8));
    if (this->KeyQueue.Count >= 100) {
        return;
    }
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].code = a0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].ascii = a1;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].wcharCode = 0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].event = (GFxEvent::EventType)5;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].specialKeysState.States = t3;
    unsigned int t4 = this->KeyQueue.PutIdx + 1;
    this->KeyQueue.PutIdx = t4;
    if (t4 >= 100) {
        this->KeyQueue.PutIdx = 0;
    }
    this->KeyQueue.Count = this->KeyQueue.Count + 1;
}
#endif

#ifdef NON_MATCHING
// 0x804B3240, size 0xBC, line 147. Compiles, but does not match the original code.
void GFxKeyboardState::SetKeyUp(int a0, unsigned char a1, GFxSpecialKeysState a2) {
    if ((unsigned int)a0 > 222) {
        return;
    }
    int t2 = a0 >> 3;
    unsigned char t3 = a2.States;
    this->Keymap[t2] = this->Keymap[t2] & ~(1 << a0 - (a0 & 0xfffffff8));
    if (this->KeyQueue.Count >= 100) {
        return;
    }
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].code = a0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].ascii = a1;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].wcharCode = 0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].event = (GFxEvent::EventType)6;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].specialKeysState.States = t3;
    unsigned int t4 = this->KeyQueue.PutIdx + 1;
    this->KeyQueue.PutIdx = t4;
    if (t4 >= 100) {
        this->KeyQueue.PutIdx = 0;
    }
    this->KeyQueue.Count = this->KeyQueue.Count + 1;
}
#endif

// 0x804B3300, size 0x8C, line 162
void GFxKeyboardState::SetChar(unsigned long a0) {
    if (this->KeyQueue.Count >= 100) {
        return;
    }
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].code = 0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].ascii = 0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].wcharCode = a0;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].event = (GFxEvent::EventType)13;
    this->KeyQueue.Buffer[this->KeyQueue.PutIdx].specialKeysState.States = 0;
    unsigned int t1 = this->KeyQueue.PutIdx + 1;
    this->KeyQueue.PutIdx = t1;
    if (t1 >= 100) {
        this->KeyQueue.PutIdx = 0;
    }
    this->KeyQueue.Count = this->KeyQueue.Count + 1;
}

#ifdef NON_MATCHING
// 0x804B3390, size 0xB4, line 167. Compiles, but does not match the original code.
bool GFxKeyboardState::GetQueueEntry(short *a0, unsigned char *a1, unsigned long *a2, GFxEvent::EventType *a3, GFxSpecialKeysState *a4) {
    int v1;
    if (this->KeyQueue.Count) {
        *a0 = this->KeyQueue.Buffer[this->KeyQueue.GetIdx].code;
        *a1 = this->KeyQueue.Buffer[this->KeyQueue.GetIdx].ascii;
        *a2 = this->KeyQueue.Buffer[this->KeyQueue.GetIdx].wcharCode;
        *a3 = this->KeyQueue.Buffer[this->KeyQueue.GetIdx].event;
        if (a4) {
            a4->States = this->KeyQueue.Buffer[this->KeyQueue.GetIdx].specialKeysState.States;
        }
        unsigned int t1 = this->KeyQueue.GetIdx + 1;
        this->KeyQueue.GetIdx = t1;
        if (t1 >= 100) {
            this->KeyQueue.GetIdx = 0;
        }
        this->KeyQueue.Count = this->KeyQueue.Count - 1;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
#endif

// 0x804B3450, size 0xF4, line 172
// TODO: void GFxKeyboardState::NotifyListeners(GASStringContext *, short, unsigned char, unsigned long, GFxEvent::EventType)
//   locals: unsigned long i; unsigned long n; unk::GPtr listener

// 0x804B35F0, size 0x1A0, line 188
// TODO: void GFxKeyboardState::CleanupListeners()
//   locals: int i

// 0x804B3790, size 0x33C, line 202
// TODO: void GFxKeyboardState::AddListener(GFxKeyboardState::IListener *)
//   locals: unsigned long n; unsigned long i

// Functions without line information
// 0x804B3AD0, size 0x74
// TODO: __dt__16GFxKeyboardStateFv

