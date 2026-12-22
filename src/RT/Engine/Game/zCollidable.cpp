// 0x800AFBA0, size 0x2C, line 15
namespace {
void EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (!*(int *)((char *)a1 + 0xb8)) {
        return;
    }
    zEntEvent(a0, 0, (xBase *)*(int *)((char *)a1 + 0xb8), a2, a3, (ForceEvent)1);
}
}
