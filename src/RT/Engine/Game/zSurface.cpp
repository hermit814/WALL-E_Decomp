// 0x801C3DC0, size 0x314, line 56
// TODO: void zSurfaceInit()
//   locals: unsigned int size; unsigned short nsurfs; zSurfAssetIN *defaultAsset; unsigned short i; zSurfaceProps *moprops
//           ; xSurface *surf; zSurfAssetIN *asset; int j

// 0x801C40E0, size 0xC0, line 543
void zSurfaceEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 10427:
        *(unsigned char *)((char *)a1 + 0x30) = 0;
        break;
    case 0x14d3df:
        *(unsigned char *)((char *)a1 + 0x30) = 1;
        break;
    case 0xfbba4960:
        if (!*(unsigned char *)((char *)a1 + 0x30)) {
            *(unsigned char *)((char *)a1 + 0x30) = 1;
        } else {
            *(unsigned char *)((char *)a1 + 0x30) = 0;
        }
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        xSurfaceReset((xSurface *)a1);
        *(float *)((char *)a1 + 0x2c) = *(float *)((char *)*(int *)*(int *)((char *)a1 + 0x34) + 0x18);
        *(unsigned char *)((char *)a1 + 0x30) = 0;
        break;
    }
}
