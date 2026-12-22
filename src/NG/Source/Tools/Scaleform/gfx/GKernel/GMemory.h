#ifdef UNIT_GFxAction
// 0x8047F860, size 0x4, line 261
void GNewOverrideBase::__dl(void *a0) {
    GMemory::Free(a0);
}

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FD00, size 0x4, line 261
void *GNewOverrideBase::__nw(unsigned long a0) {
    return GMemory::Alloc(a0);
}

#endif
