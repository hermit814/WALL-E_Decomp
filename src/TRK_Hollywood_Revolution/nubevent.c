#include "trk_types.h"

typedef struct TRKEvent { int eventType; int eventID; int msgBufID; } TRKEvent;
typedef struct TRKEventQueue { int count; int next; TRKEvent events[2]; u32 eventID; } TRKEventQueue;

void *TRK_memcpy(void *dst, const void *src, u32 n);
void TRK_ReleaseBuffer(int id);
void OSReport();

TRKEventQueue gTRKEventQueue;

int TRKInitializeEventQueue(void) {
    gTRKEventQueue.count = 0;
    gTRKEventQueue.next = 0;
    gTRKEventQueue.eventID = 0x100;
    return 0;
}

BOOL TRKGetNextEvent(TRKEvent *event) {
    BOOL result = 0;
    if (gTRKEventQueue.count > 0) {
        TRK_memcpy(event, &gTRKEventQueue.events[gTRKEventQueue.next], sizeof(TRKEvent));
        gTRKEventQueue.count--;
        gTRKEventQueue.next++;
        if (gTRKEventQueue.next == 2) gTRKEventQueue.next = 0;
        result = 1;
    }
    return result;
}

int TRKPostEvent(TRKEvent *event) {
    int result = 0;
    int next;
    if (gTRKEventQueue.count == 2) {
        result = 0x100;
        OSReport("MetroTRK - Event Queue full\n");
    } else {
        next = (gTRKEventQueue.next + gTRKEventQueue.count) % 2;
        TRK_memcpy(&gTRKEventQueue.events[next], event, sizeof(TRKEvent));
        gTRKEventQueue.events[next].eventID = gTRKEventQueue.eventID;
        gTRKEventQueue.eventID++;
        if (gTRKEventQueue.eventID < 0x100) gTRKEventQueue.eventID = 0x100;
        gTRKEventQueue.count++;
    }
    return result;
}

void TRKConstructEvent(TRKEvent *event, int eventType) {
    event->eventType = eventType;
    event->eventID = 0;
    event->msgBufID = -1;
}

void TRKDestructEvent(TRKEvent *event) {
    TRK_ReleaseBuffer(event->msgBufID);
}
