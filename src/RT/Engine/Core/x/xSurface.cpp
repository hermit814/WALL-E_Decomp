// xSurface.cpp: written by hand, 6 of 6 functions match the original (REV0).

// 0x80065A00, size 0x308, line 24
// !! not matching yet, text of rat xSurface.cpp:9
void xSurfaceInit(unsigned short num_surfs)
{
    nsurfs = num_surfs;
    if (nsurfs) {
        surfs = (xSurface*)xMEMALLOC_L(nsurfs * sizeof(xSurface), 0, eMemMgrTag_EnvAbstract, 0, 28);
        xASSERT_L(29, surfs);

        for (U16 i = 0; i < nsurfs; i++) {
            surfs[i].idx = i;
        }
    } else {
        surfs = NULL;
    }
}

// 0x80065D10, size 0x4, line 59
void xSurfaceExit()
{

}

// 0x80065D20, size 0x64, line 73
void xSurfaceSave(xSurface *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT_L(75, ent);
    xASSERT_L(76, s);
}

// 0x80065D90, size 0x74, line 92
void xSurfaceLoad(xSurface *ent, xSerial *s)
{
    char tmp1;
    *((int *)&tmp1) = 0;
    s->Read(&tmp1, 4, -1);
    if (ent) {
        if (*((int *)&tmp1)) {
            ent->baseFlags = ent->baseFlags | 1;
        } else {
            ent->baseFlags = ent->baseFlags & 65534;
        }
    }
}

// 0x80065E10, size 0x4, line 100
void xSurfaceReset(xSurface *a0)
{

}

// 0x80065E20, size 0x24, line 111
xSurface *xSurfaceGetByIdx(unsigned short n)
{
    if (!surfs) {
        return NULL;
    }
    xASSERT_L(115, n < nsurfs);

    return &surfs[n];
}
