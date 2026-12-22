// 0x80069740, size 0x84, line 32
// TODO: void xUpdateCull_Swap(xUpdateCullMgr *, unsigned int, unsigned int)
//   locals: xUpdateCullEnt *cullA; xUpdateCullEnt *cullB; xUpdateCullEnt *curr; void *tmpent; xUpdateCullEnt *tmpmgr

// 0x800697D0, size 0x8, line 90
unsigned int xUpdateCull_AlwaysTrueCB(void *a0, void *a1) {
    return 1;
}

// 0x800697E0, size 0xEC, line 95
unsigned int xUpdateCull_DistanceSquaredCB(void *a0, void *a1) {
    FloatAndVoid fandv;
    unsigned int v2;
    int ii;
    if (*(unsigned short *)((char *)(xVec3 *)a0 + 0xe) & 128) {
        v2 = 1;
    } else {
        int t1 = *(int *)((char *)(xVec3 *)a0 + 0x3c);
        unsigned int v1;
        fandv.v = a1;
        if (!t1) {
            bool t2 = 0.0f < fandv.f;
            v1 = t2;
        } else {
            int t4 = zViewportGetActiveCount() - 1;
            float t3 = fandv.f;
            ii = t4;
            while (ii >= 0) {
                zCam *t5 = zViewportGetCamera(ii);
                if ((*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x58) - t5->camGroup.mat.pos.z) * (*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x58) - t5->camGroup.mat.pos.z) + ((*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x50) - t5->camGroup.mat.pos.x) * (*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x50) - t5->camGroup.mat.pos.x) + (*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x54) - t5->camGroup.mat.pos.y) * (*(float *)((char *)*(int *)((char *)(xVec3 *)a0 + 0x3c) + 0x54) - t5->camGroup.mat.pos.y)) < t3) {
                    return 1;
                }
                ii--;
            }
            v1 = 0;
        }
        v2 = v1;
    }
    return v2;
}

// 0x800698D0, size 0x694, line 126
// TODO: xUpdateCullMgr * xUpdateCull_Init(void **, unsigned int, xGroup **, unsigned int)
//   locals: void **tempEnt; unsigned int tempCount; unsigned int i; unsigned int j; unsigned int k; unsigned int entsInThi
//           sGroup; unsigned int entsInGroups; unsigned int nonEmptyGroups; unsigned int x; unsigned char *inGroupArray; u
//           nsigned int mgrCount; unsigned int memsize; xUpdateCullMgr *m; unsigned int grpIndex; unsigned int mgrIndex; u
//           nsigned int startIndex; unsigned int idx; xUpdateCullEnt **prevPtr

// 0x80069F70, size 0x32C, line 297
// TODO: void xUpdateCull_Update(xUpdateCullMgr *, unsigned int)
//   locals: int numiters; unsigned int i; unsigned int result; xUpdateCullEnt *cent; xUpdateCullGroup *grp; xUpdateCullEnt
//            *curr

// 0x8006A2A0, size 0x54, line 419
void xUpdateCull_SetCB(xUpdateCullMgr *a0, void *a1, unsigned int (*a2)(void *, void *), void *a3) {
    unsigned int i = 0;
    while (i < a0->mgrCount) {
        if (a0->ent[a0->mgrList[i].index] == a1) {
            a0->mgrList[i].update_cull_cb = a2;
            a0->mgrList[i].cbdata = a3;
        }
        i++;
    }
}

// 0x8006A300, size 0xB4, line 433
void xUpdateCull_Reset(xUpdateCullMgr *m) {
    int t3;
    unsigned int t2;
    unsigned int v1;
    unsigned int t1;
    unsigned int i;
    t1 = m->entActive;
    t2 = t1 << 2;
    i = t1;
    v1 = t2;
    while (i < m->entCount) {
        t3 = *(int *)((char *)m->mgr + v1);
        if (*(unsigned short *)t3 >= m->entActive) {
            if (*(unsigned short *)t3 != m->entActive) {
                xUpdateCull_Swap(m, *(unsigned short *)t3, m->entActive);
            }
            if (m->activateCB) {
                m->activateCB(m->ent[*(unsigned short *)t3]);
            }
            m->entActive = m->entActive + 1;
        }
        v1 = v1 + 4;
        i++;
    }
}
