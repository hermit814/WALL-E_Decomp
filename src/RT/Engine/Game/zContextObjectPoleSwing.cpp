// 0x801F9980, size 0x2C, line 87
void zContextObjectPoleSwing::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    *(int *)((char *)&a0 + 0x1c) = (int)__vt__23zContextObjectPoleSwing;
    *(unsigned char *)((char *)&a0 + 0x20) = *(unsigned char *)((char *)(zContextObjectPoleSwing *)&a0 + 0x20) | 192;
    ((zContextObjectPoleSwing *)&a0)->asset = (zContextObjectPoleSwingAsset *)&a1;
    xBaseInit(&a0, &a1);
}

// 0x801F99B0, size 0x150, line 208
// TODO: bool zContextObjectPoleSwing::Mount(zCommonPlayer *, zContextObject::MountData &, float)
