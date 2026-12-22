// 0x8001B0F0, size 0x40, line 63
void hkReferencedObject::removeReference() const {
    if (!*(unsigned short *)((char *)this + 0x4)) {
        return;
    }
    int t1 = *(short *)((char *)this + 0x6) - 1;
    *(unsigned short *)((char *)this + 0x6) = t1;
    if ((short)t1) {
        return;
    }
    if (!this) {
        return;
    }
    ((VObj_0_0_E8EA *)this)->f0(1);
}
