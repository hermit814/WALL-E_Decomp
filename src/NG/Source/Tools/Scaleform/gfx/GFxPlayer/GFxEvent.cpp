#include "GFxEvent.h"
#include "GStd.h"

inline GFxKeyboardState::KeyQueue::KeyQueue() {
    ResetState();
}

inline void GFxKeyboardState::KeyQueue::ResetState() {
    Count = GetIdx = PutIdx = 0;
    memset(Buffer, 0, sizeof(Buffer));
}

inline void GFxKeyboardState::KeyQueue::Put(short code, UByte ascii, UInt32 wcharCode, GFxEvent::EventType event, GFxSpecialKeysState specialKeysState) {
    if (Count < KeyQueueSize) {
        Buffer[PutIdx].code = code;
        Buffer[PutIdx].ascii = ascii;
        Buffer[PutIdx].wcharCode = wcharCode;
        Buffer[PutIdx].event = event;
        Buffer[PutIdx].specialKeysState = specialKeysState;
        if (++PutIdx >= KeyQueueSize) PutIdx = 0;
        ++Count;
    }
}

inline bool GFxKeyboardState::KeyQueue::Get(short *pcode, UByte *pascii, UInt32 *pwcharCode, GFxEvent::EventType *pevent, GFxSpecialKeysState *pspecialKeysState) {
    if (Count > 0) {
        *pcode = Buffer[GetIdx].code;
        *pascii = Buffer[GetIdx].ascii;
        *pwcharCode = Buffer[GetIdx].wcharCode;
        *pevent = Buffer[GetIdx].event;
        if (pspecialKeysState) *pspecialKeysState = Buffer[GetIdx].specialKeysState;
        if (++GetIdx >= KeyQueueSize) GetIdx = 0;
        --Count;
        return true;
    }
    return false;
}

GFxKeyboardState::GFxKeyboardState() {
    memset(Keymap, 0, sizeof(Keymap));
    memset(Toggled, 0, sizeof(Toggled));
}

void GFxKeyboardState::ResetState() {
    KeyQueue.ResetState();
    memset(Keymap, 0, sizeof(Keymap));
    memset(Toggled, 0, sizeof(Toggled));
}

bool GFxKeyboardState::IsKeyDown(int code) const {
    // The code may come from a script
    if ((UInt)code > GFxKey::LastKey) return false;

    int ByteIndex = code >> 3;
    int BitIndex = code - (ByteIndex << 3);
    int Mask = 1 << BitIndex;
    return (Keymap[ByteIndex] & Mask) != 0;
}

bool GFxKeyboardState::IsKeyToggled(int code) const {
    switch (code) {
    case GFxKey::NumLock: return Toggled[0];
    case GFxKey::CapsLock: return Toggled[1];
    case GFxKey::ScrollLock: return Toggled[2];
    }
    return false;
}

void GFxKeyboardState::SetKeyToggled(int code, bool toggle) {
    switch (code) {
    case GFxKey::NumLock: Toggled[0] = toggle; break;
    case GFxKey::CapsLock: Toggled[1] = toggle; break;
    case GFxKey::ScrollLock: Toggled[2] = toggle; break;
    }
}

void GFxKeyboardState::SetKeyDown(int code, UByte ascii, GFxSpecialKeysState specialKeysState) {
    if ((UInt)code > GFxKey::LastKey) return;

    int ByteIndex = code >> 3;
    int BitIndex = code - (ByteIndex << 3);
    int Mask = 1 << BitIndex;
    Keymap[ByteIndex] |= Mask;

    KeyQueue.Put((short)code, ascii, 0, GFxEvent::KeyDown, specialKeysState);
}

void GFxKeyboardState::SetKeyUp(int code, UByte ascii, GFxSpecialKeysState specialKeysState) {
    if ((UInt)code > GFxKey::LastKey) return;

    int ByteIndex = code >> 3;
    int BitIndex = code - (ByteIndex << 3);
    int Mask = 1 << BitIndex;
    Keymap[ByteIndex] &= ~Mask;

    KeyQueue.Put((short)code, ascii, 0, GFxEvent::KeyUp, specialKeysState);
}

void GFxKeyboardState::SetChar(UInt32 wcharCode) {
    KeyQueue.Put(0, 0, wcharCode, GFxEvent::CharEvent);
}

bool GFxKeyboardState::GetQueueEntry(short *pcode, UByte *pascii, UInt32 *pwcharCode, GFxEvent::EventType *pevent, GFxSpecialKeysState *pspecialKeysState) {
    return KeyQueue.Get(pcode, pascii, pwcharCode, pevent, pspecialKeysState);
}

void GFxKeyboardState::NotifyListeners(GASStringContext *psc, short code, UByte ascii, UInt32 wcharCode, GFxEvent::EventType event) {
    for (UPInt i = 0, n = Listeners.size(); i < n; ++i) {
        GPtr<IListener> listener = Listeners[i];
        if (listener) {
            if (event == GFxEvent::KeyDown) listener->OnKeyDown(psc, code, ascii, wcharCode);
            else if (event == GFxEvent::KeyUp) listener->OnKeyUp(psc, code, ascii, wcharCode);
        }
    }
}

void GFxKeyboardState::CleanupListeners() {
    for (int i = (int)Listeners.size() - 1; i >= 0; --i) {
        if (Listeners[i] == 0) Listeners.remove(i);
    }
}

void GFxKeyboardState::AddListener(IListener *listener) {
    CleanupListeners();
    for (UPInt i = 0, n = Listeners.size(); i < n; ++i) {
        if (Listeners[i] == listener) return;
    }
    Listeners.push_back(listener);
}
