// 0x80065A00, size 0x308, line 24
// TODO: void xSurfaceInit(unsigned short)
//   locals: unsigned short i

// 0x80065D10, size 0x4, line 59
void xSurfaceExit() {
}

// 0x80065D20, size 0x64, line 73
void xSurfaceSave(xSurface *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x80065D90, size 0x74, line 92
void xSurfaceLoad(xSurface *a0, xSerial *a1) {
    char tmp1;
    *((int *)&tmp1) = 0;
    a1->Read(&tmp1, 4, -1);
    if (a0) {
        if (*((int *)&tmp1)) {
            a0->baseFlags = a0->baseFlags | 1;
        } else {
            a0->baseFlags = a0->baseFlags & 65534;
        }
    }
}

// 0x80065E10, size 0x4, line 100
void xSurfaceReset(xSurface *a0) {
}

// 0x80065E20, size 0x24, line 111
xSurface *xSurfaceGetByIdx(unsigned short a0) {
    if (surfs) {
        return &surfs[a0];
    } else {
        return 0;
    }
}
