#ifndef INC_GFXEVENT_H
#define INC_GFXEVENT_H

#include "GTypes.h"
#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxStringBuiltins.h"

class GASString;
class GASStringContext;

// Shift, Ctrl, ... when a key was pressed
class GFxSpecialKeysState {
public:
    enum {
        Key_ShiftPressed = 0x01,
        Key_CtrlPressed = 0x02,
        Key_AltPressed = 0x04,
        Key_CapsToggled = 0x08,
        Key_NumToggled = 0x10,
        Key_ScrollToggled = 0x20,
        Initialized_Bit = 0x80
    };
    UByte States;

    GFxSpecialKeysState() : States(0) {}
    GFxSpecialKeysState(int st) : States((UByte)st) {}

    void Reset() { States = 0; }

    bool IsShiftPressed() const { return (States & Key_ShiftPressed) != 0; }
    bool IsCtrlPressed() const { return (States & Key_CtrlPressed) != 0; }
    bool IsAltPressed() const { return (States & Key_AltPressed) != 0; }
    bool IsCapsToggled() const { return (States & Key_CapsToggled) != 0; }
    bool IsNumToggled() const { return (States & Key_NumToggled) != 0; }
    bool IsScrollToggled() const { return (States & Key_ScrollToggled) != 0; }
    bool IsInitialized() const { return (States & Initialized_Bit) != 0; }
};

// The codes of the keys, as in Flash
class GFxKey {
public:
    enum Code {
        VoidSymbol = 0,
        Backspace = 8,
        Tab = 9,
        Return = 13,
        Shift = 16,
        Control = 17,
        Alt = 18,
        Pause = 19,
        CapsLock = 20,
        Escape = 27,
        Space = 32,
        PageUp = 33,
        PageDown = 34,
        End = 35,
        Home = 36,
        Left = 37,
        Up = 38,
        Right = 39,
        Down = 40,
        Insert = 45,
        Delete = 46,
        NumLock = 144,
        ScrollLock = 145,
        Quote = 222,
        LastKey = Quote
    };
};

class GFxEvent {
public:
    enum EventType {
        None,
        MouseMove,
        MouseDown,
        MouseUp,
        MouseWheel,
        KeyDown,
        KeyUp,
        SceneResize,
        SetFocus,
        KillFocus,
        DoShowMouse,
        DoHideMouse,
        DoSetMouseCursor,
        CharEvent
    };
    EventType Type;

    GFxEvent(EventType eventType = None) { Type = eventType; }
};

// Event a clip or button can have a handler for
class GFxEventId {
public:
    UInt32 WcharCode;
    short KeyCode;
    UByte Id;
    UByte AsciiCode;
    GFxSpecialKeysState SpecialKeysState;

    enum IdCode {
        Event_Invalid,

        // Buttons
        Event_Press,
        Event_Release,
        Event_ReleaseOutside,
        Event_RollOver,
        Event_RollOut,
        Event_DragOver,
        Event_DragOut,
        Event_KeyPress,

        // Movie clips
        Event_Initialize,
        Event_Load,
        Event_Unload,
        Event_EnterFrame,
        Event_MouseDown,
        Event_MouseUp,
        Event_MouseMove,
        Event_KeyDown,
        Event_KeyUp,
        Event_Data,
        Event_Construct,

        // MovieClipLoader
        Event_OnLoadStart,
        Event_OnLoadError,
        Event_OnLoadProgress,
        Event_OnLoadInit,
        // XMLSocket
        Event_OnSockClose,
        Event_OnSockConnect,
        Event_OnSockData,
        Event_OnSockXML,
        // XML
        Event_OnXMLLoad,
        Event_OnXMLData,
        // setInterval
        Event_OnTimer
    };

    GFxEventId() : WcharCode(0), KeyCode(0), Id(Event_Invalid), AsciiCode(0) {}
    GFxEventId(UByte id, short code = 0, UByte ascii = 0, UInt32 wcharCode = 0) : WcharCode(wcharCode), KeyCode(code), Id(id), AsciiCode(ascii) {}

    bool IsButtonEvent() const { return Id >= Event_Press && Id <= Event_KeyPress; }

    bool operator==(const GFxEventId &id) const { return Id == id.Id && (!IsButtonEvent() || KeyCode == id.KeyCode); }

    UInt32 HashCode() const {
        UInt32 h = WcharCode;
        if (IsButtonEvent()) h ^= KeyCode;
        return h;
    }

    GASString GetFunctionName(GASStringContext *psc) const;
    GASBuiltinType GetFunctionNameBuiltinType() const;
    int ConvertToButtonKeyCode() const;
};

// Knows which keys are pressed and tells it to the listeners
class GFxKeyboardState : public GRefCountBase<GFxKeyboardState> {
public:
    class IListener : public GRefCountBase<IListener> {
    public:
        virtual void OnKeyDown(GASStringContext *psc, int code, UByte ascii, UInt32 wcharCode) {}
        virtual void OnKeyUp(GASStringContext *psc, int code, UByte ascii, UInt32 wcharCode) {}
    };

protected:
    class KeyQueue {
        enum { KeyQueueSize = 100 };
        struct KeyRecord {
            UInt32 wcharCode;
            short code;
            GFxEvent::EventType event;
            UByte ascii;
            GFxSpecialKeysState specialKeysState;
        };
        KeyRecord Buffer[KeyQueueSize];
        UInt PutIdx;
        UInt GetIdx;
        UInt Count;

    public:
        KeyQueue();
        void Put(short code, UByte ascii, UInt32 wcharCode, GFxEvent::EventType event, GFxSpecialKeysState specialKeysState = GFxSpecialKeysState(0));
        bool Get(short *pcode, UByte *pascii, UInt32 *pwcharCode, GFxEvent::EventType *pevent, GFxSpecialKeysState *pspecialKeysState = 0);
        void ResetState();
        bool IsEmpty() const { return Count == 0; }
    } KeyQueue;

    UByte Keymap[GFxKey::LastKey / 8 + 1];
    bool Toggled[3];

    std::garray<GWeakPtr<IListener> > Listeners;

public:
    GFxKeyboardState();

    bool IsKeyDown(int code) const;
    bool IsKeyToggled(int code) const;
    void SetKeyToggled(int code, bool toggle);

    void SetKeyDown(int code, UByte ascii, GFxSpecialKeysState specialKeysState = GFxSpecialKeysState(0));
    void SetKeyUp(int code, UByte ascii, GFxSpecialKeysState specialKeysState = GFxSpecialKeysState(0));
    void SetChar(UInt32 wcharCode);

    bool GetQueueEntry(short *pcode, UByte *pascii, UInt32 *pwcharCode, GFxEvent::EventType *pevent, GFxSpecialKeysState *pspecialKeysState = 0);
    bool IsQueueEmpty() const { return KeyQueue.IsEmpty(); }

    void ResetState();

    void CleanupListeners();
    void AddListener(IListener *listener);
    void RemoveListener(IListener *listener);
    void NotifyListeners(GASStringContext *psc, short code, UByte ascii, UInt32 wcharCode, GFxEvent::EventType event);
};

// The mouse moved, or something happened to its buttons or its wheel
class GFxMouseEvent : public GFxEvent {
public:
    int x, y;
    Float ScrollDelta;
    UInt Button;

    GFxMouseEvent() : x(0), y(0), ScrollDelta(0), Button(0) {}
    GFxMouseEvent(EventType eventType, UInt button, int posX, int posY, Float scrollVal = 0.0f) : GFxEvent(eventType) {
        Button = button;
        x = posX;
        y = posY;
        ScrollDelta = scrollVal;
    }
};

// A key was pressed or released
class GFxKeyEvent : public GFxEvent {
public:
    GFxKey::Code KeyCode;
    GFxSpecialKeysState SpecialKeysState;
    UByte AsciiCode;
    UInt32 WcharCode;

    GFxKeyEvent(EventType eventType = None, GFxKey::Code code = GFxKey::VoidSymbol, UByte asciiCode = 0, UInt32 wcharCode = 0, GFxSpecialKeysState specialKeysState = GFxSpecialKeysState(0))
        : GFxEvent(eventType), KeyCode(code), SpecialKeysState(specialKeysState), AsciiCode(asciiCode), WcharCode(wcharCode) {}
};

// A character was typed
class GFxCharEvent : public GFxEvent {
public:
    UInt32 WcharCode;

    GFxCharEvent(UInt32 wcharCode) : GFxEvent(CharEvent), WcharCode(wcharCode) {}
};

// The movie wants another cursor
class GFxMouseCursorEvent : public GFxEvent {
public:
    enum CursorShape { ARROW, HAND, IBEAM };

    UInt CursorShape;

    GFxMouseCursorEvent() : GFxEvent(GFxEvent::DoSetMouseCursor), CursorShape(0) {}
    GFxMouseCursorEvent(UInt cursorShape) : GFxEvent(GFxEvent::DoSetMouseCursor), CursorShape(cursorShape) {}
};

#endif
