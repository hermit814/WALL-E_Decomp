// 0x800849A0, size 0x3C, line 313
int zBase_GetChildrenBaseCount(const xBase *a0) {
    switch (a0->baseType) {
    case 1234436096:
        return xGroupGetCount((xGroup *)a0);
    case 1233191680:
        return ((VObj_1C_9_005A *)a0)->f9();
    default:
        return 0;
    }
}

// 0x800849F0, size 0x3C, line 339
xBase *zBase_GetChildBase(const xBase *a0, int a1) {
    switch (a0->baseType) {
    case 1234436096:
        return xGroupGetItemPtr((xGroup *)a0, a1);
    case 1233191680:
        return ((VObj_1C_10_9B05 *)a0)->f10(a1);
    default:
        return 0;
    }
}
