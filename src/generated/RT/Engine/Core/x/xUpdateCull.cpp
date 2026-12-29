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

#ifdef NON_MATCHING
// 0x800698D0, size 0x694, line 126. Compiles, but does not match the original code.
xUpdateCullMgr *xUpdateCull_Init(void **ent, unsigned int entCount, xGroup **group, unsigned int groupCount) {
    unsigned short v8;
    xGroup *t4;
    xGroup *t22;
    int v7;
    int v11;
    int v13;
    int v20;
    unsigned int entsInThisGroup;
    unsigned int j;
    unsigned int memsize;
    unsigned int i;
    int v2;
    int v10;
    int v12;
    int v19;
    xGroup **v1;
    void *t10;
    void *t17;
    unsigned int v9;
    void **tempEnt;
    void *t1;
    unsigned int tempCount;
    unsigned char *inGroupArray;
    void *t3;
    xUpdateCullMgr *m;
    unsigned int mgrCount;
    unsigned int grpIndex;
    unsigned int nonEmptyGroups;
    unsigned int mgrIndex;
    unsigned int k;
    unsigned int x;
    unsigned int v3;
    unsigned char *v4;
    void **v5;
    unsigned char *v6;
    Memory::GlobalHeapEnum t7;
    eMemMgrTag t8;
    void *t9;
    unsigned int t11;
    xUpdateCullEnt *t12;
    unsigned int t13;
    Memory::GlobalHeapEnum t14;
    eMemMgrTag t15;
    void *t16;
    xUpdateCullEnt *t18;
    unsigned int t19;
    unsigned int t20;
    int t21;
    xUpdateCullEnt **prevPtr;
    void **v14;
    int v15;
    int v16;
    xUpdateCullEnt **v17;
    xUpdateCullEnt **v18;
    char *v21;
    int v22;
    unsigned char *v23;
    unsigned int v24;
    int v25;
    unsigned int v26;
    tempEnt = 0;
    tempCount = 0;
    unsigned int startIndex;
    if ((int)entCount) {
        t1 = Memory::AllocGlobalHeap(entCount << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)68, false);
        tempEnt = (void **)t1;
        nonEmptyGroups = 0;
        for (int i2 = 0; i2 < entCount; i2++) {
            if (!(*(unsigned short *)((char *)(xUpdateCullMgr *)*ent + 0xe) & 128)) {
                mgrIndex = nonEmptyGroups + 4;
                *(int *)((char *)t1 + nonEmptyGroups) = (int)*ent;
                tempCount++;
            } else {
                mgrIndex = nonEmptyGroups;
            }
            ent++;
            nonEmptyGroups = mgrIndex;
        }
    }
    mgrCount = 0;
    nonEmptyGroups = 0;
    t3 = Memory::AllocGlobalHeap(tempCount, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)68, false);
    inGroupArray = (unsigned char *)t3;
    memset(t3, 0, tempCount);
    i = 0;
    for (v1 = group; i < groupCount; i++, v1++) {
        entsInThisGroup = 0;
        if (*v1) {
            ent = (void **)(*v1)->asset->itemCount;
        } else {
            ent = 0;
        }
        j = 0;
        for (v2 = 0; (unsigned int)j < (unsigned int)ent; j++, v2 += 4) {
            t4 = *v1;
            if (!(t4->flg_group & 1)) {
                xGroupSetup(t4);
            }
            if (t4->item) {
                v3 = *(int *)((char *)t4->item + v2);
            } else {
                v3 = 0;
            }
            k = 0;
            v4 = inGroupArray;
            v5 = tempEnt;
            for (int i5 = 0; i5 < tempCount; i5++) {
                if ((unsigned int)v3 == (unsigned int)*v5) {
                    mgrCount++;
                    entsInThisGroup++;
                    *v4 = 1;
                }
                k++;
                v4++;
                v5++;
            }
        }
        if (entsInThisGroup) {
            nonEmptyGroups++;
        }
    }
    v6 = inGroupArray;
    for (int i6 = 0; i6 < tempCount; i6++) {
        if (!*v6) {
            mgrCount++;
        }
        v6++;
    }
    i = tempCount << 2;
    memsize = (mgrCount << 4) + (tempCount << 3) + nonEmptyGroups * 12 + 44;
    m = (xUpdateCullMgr *)Memory::AllocGlobalHeap(memsize, (Memory::GlobalHeapEnum)0, (eMemMgrTag)68, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t7 = memWatermark.allocList.heap;
            t8 = memWatermark.allocList.memTag;
            t9 = Memory::AllocGlobalHeap(16, t7, t8, false);
            if (t9) {
                ((xUpdateCullMgr *)t9)->entActive = 0;
                ((xUpdateCullMgr *)t9)->ent = 0;
                ((xUpdateCullMgr *)t9)->mgr = (xUpdateCullEnt **)0xffffffff;
            }
            t10 = (void *)&memWatermark;
            *(void **)((char *)((xUpdateCullMgr *)t10)->mgrCount + 0x4) = t9;
            *(int *)((char *)*(int *)((char *)((xUpdateCullMgr *)t10)->mgrCount + 0x4) + 0x8) = ((xUpdateCullMgr *)t10)->mgrCount;
            ((xUpdateCullMgr *)t10)->mgrCount = *(int *)((char *)((xUpdateCullMgr *)t10)->mgrCount + 0x4);
            t11 = ((xUpdateCullMgr *)t10)->entActive << 2;
            t12 = ((xUpdateCullMgr *)t10)->mgrList;
            t13 = ((xUpdateCullMgr *)t10)->grpCount;
            *(void **)((xUpdateCullMgr *)t10)->mgrCount = Memory::AllocGlobalHeap(t11, (Memory::GlobalHeapEnum)t12, (eMemMgrTag)t13, false);
            *(int *)((char *)((xUpdateCullMgr *)t10)->mgrCount + 0xc) = 1;
        } else {
            t14 = memWatermark.allocList.heap;
            t15 = memWatermark.allocList.memTag;
            t16 = Memory::AllocGlobalHeap(16, t14, t15, false);
            if (t16) {
                ((xUpdateCullMgr *)t16)->entActive = 0;
                ((xUpdateCullMgr *)t16)->ent = 0;
                ((xUpdateCullMgr *)t16)->mgr = (xUpdateCullEnt **)0xffffffff;
            }
            t17 = (void *)&memWatermark;
            ((xUpdateCullMgr *)t17)->mgr = (xUpdateCullEnt **)t16;
            t18 = ((xUpdateCullMgr *)t17)->mgrList;
            t19 = ((xUpdateCullMgr *)t17)->entActive << 2;
            t20 = ((xUpdateCullMgr *)t17)->grpCount;
            *((xUpdateCullMgr *)t17)->mgr = (xUpdateCullEnt *)Memory::AllocGlobalHeap(t19, (Memory::GlobalHeapEnum)t18, (eMemMgrTag)t20, false);
            ((xUpdateCullMgr *)t17)->mgr[3] = 0;
            ((xUpdateCullMgr *)t17)->mgrCount = (unsigned int)((xUpdateCullMgr *)t17)->mgr;
        }
        memWatermark.allocList.blockCount++;
    }
    t21 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = m;
    memset(m, 0, memsize);
    x = (unsigned int)((char *)m + 0x2c);
    m->ent = (void **)x;
    x += i;
    m->mgr = (xUpdateCullEnt **)x;
    m->mgrList = (xUpdateCullEnt *)(x + i);
    if (nonEmptyGroups) {
        x = (unsigned int)&m->mgrList[mgrCount];
    } else {
        x = 0;
    }
    m->grpList = (xUpdateCullGroup *)x;
    memset(m->mgr, 0, i);
    m->entCount = tempCount;
    m->entActive = tempCount;
    m->mgrCount = mgrCount;
    m->mgrCurr = 0;
    m->grpCount = nonEmptyGroups;
    m->activateCB = 0;
    m->deactivateCB = 0;
    memcpy(m->ent, tempEnt, i);
    grpIndex = 0;
    mgrIndex = 0;
    i = 0;
    entsInThisGroup = 0;
    for (v7 = 0; i < groupCount; i++, v7 = v11) {
        startIndex = mgrIndex;
        if (*group) {
            v8 = (*group)->asset->itemCount;
        } else {
            v8 = 0;
        }
        memsize = 0;
        v9 = 0;
        v10 = 0;
        for (v11 = v7; v9 < v8; v11 = v13) {
            t22 = *group;
            if (!(t22->flg_group & 1)) {
                xGroupSetup(t22);
            }
            if (t22->item) {
                x = *(int *)((char *)t22->item + memsize);
            } else {
                x = 0;
            }
            k = 0;
            v12 = v10;
            v13 = v11;
            v14 = tempEnt;
            for (v15 = 0; k < tempCount; v15 += 4) {
                if ((unsigned int)x == (unsigned int)*v14) {
                    *(unsigned short *)((char *)m->mgrList + v13) = k;
                    *(unsigned short *)((char *)m->mgrList + v13 + 0x2) = grpIndex;
                    *(unsigned int (**)(void *, void *))((char *)m->mgrList + v13 + 0x4) = xUpdateCull_AlwaysTrueCB;
                    *(int *)((char *)m->mgrList + v13 + 0x8) = 0;
                    *(int *)((char *)m->mgrList + v13 + 0xc) = 0;
                    *(int *)((char *)m->mgr + v15) = (int)((char *)m->mgrList + v13);
                    prevPtr = 0;
                    v16 = 0;
                    v17 = prevPtr;
                    for (int i23 = 0; i23 < mgrIndex; i23++) {
                        if (k == *(unsigned short *)((char *)m->mgrList + v16)) {
                            if (!*(int *)((char *)m->mgrList + v13 + 0xc)) {
                                *(int *)((char *)m->mgrList + v13 + 0xc) = (int)((char *)m->mgrList + v16);
                            }
                            v18 = prevPtr;
                            prevPtr = (xUpdateCullEnt **)(((char *)m->mgrList + v16) + 12);
                        } else {
                            v18 = v17;
                        }
                        v16 += 16;
                        v17 = v18;
                    }
                    if (v17) {
                        *v17 = (xUpdateCullEnt *)((char *)m->mgrList + v13);
                    }
                    v19 = v12 + 1;
                    v20 = v13 + 16;
                    mgrIndex++;
                } else {
                    v19 = v12;
                    v20 = v13;
                }
                k++;
                v12 = v19;
                v13 = v20;
                v14++;
            }
            memsize += 4;
            v9++;
            v10 = v12;
        }
        if (v10) {
            *(int *)((char *)m->grpList + entsInThisGroup) = 1;
            *(unsigned short *)((char *)m->grpList + entsInThisGroup + 0x4) = startIndex;
            *(unsigned short *)((char *)m->grpList + entsInThisGroup + 0x6) = mgrIndex - 1;
            v21 = ((char *)m->grpList + entsInThisGroup);
            entsInThisGroup += 12;
            *(xGroup **)((char *)v21 + 0x8) = *group;
            grpIndex++;
        }
        group++;
    }
    v22 = 0;
    v23 = inGroupArray;
    v24 = mgrIndex << 4;
    v25 = 0;
    for (int i24 = 0; i24 < tempCount; i24++) {
        if (!*v23) {
            v26 = v24 + 16;
            *(unsigned short *)((char *)m->mgrList + v24) = v22;
            *(unsigned short *)((char *)m->mgrList + v24 + 0x2) = -1;
            *(unsigned int (**)(void *, void *))((char *)m->mgrList + v24 + 0x4) = xUpdateCull_AlwaysTrueCB;
            *(int *)((char *)m->mgrList + v24 + 0x8) = 0;
            *(int *)((char *)m->mgrList + v24 + 0xc) = 0;
            *(int *)((char *)m->mgr + v25) = (int)((char *)m->mgrList + v24);
        } else {
            v26 = v24;
        }
        v22++;
        v23++;
        v24 = v26;
        v25 += 4;
    }
    if (inGroupArray) {
        Memory::FreeGlobalHeap(inGroupArray, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    if (tempEnt && tempEnt) {
        Memory::FreeGlobalHeap(tempEnt, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    return m;
}
#endif

#ifdef NON_MATCHING
// 0x80069F70, size 0x32C, line 297. Compiles, but does not match the original code.
void xUpdateCull_Update(xUpdateCullMgr *m, unsigned int a1) {
    int v1;
    int t7;
    int v3;
    xUpdateCullEnt *t5;
    unsigned short t6;
    unsigned short v2;
    int numiters;
    xUpdateCullGroup *grp;
    xUpdateCullEnt *cent;
    unsigned int t1;
    void *t2;
    void *t3;
    unsigned int t4;
    unsigned int result;
    xUpdateCullEnt *curr;
    if ((int)m->mgrCount) {
        if ((int)(m->mgrCount * a1 / 100) <= 0) {
            numiters = 1;
        } else {
            numiters = m->mgrCount * a1 / 100;
        }
        while (numiters > 0) {
            t1 = m->mgrCurr;
            cent = &m->mgrList[t1];
            t2 = cent->cbdata;
            t3 = m->ent[m->mgrList[t1].index];
            t4 = cent->update_cull_cb(t3, t2);
            result = cent->groupIndex;
            if (result == -1) {
                if (t4 == 1) {
                    if (cent->index >= m->entActive) {
                        if (cent->index != m->entActive) {
                            xUpdateCull_Swap(m, cent->index, m->entActive);
                        }
                        if (m->activateCB) {
                            m->activateCB(m->ent[cent->index]);
                        }
                        m->entActive++;
                    }
                } else if (cent->index < m->entActive) {
                    if (cent->index != m->entActive - 1) {
                        xUpdateCull_Swap(m, cent->index, m->entActive - 1);
                    }
                    if (m->deactivateCB) {
                        m->deactivateCB(m->ent[cent->index]);
                    }
                    m->entActive--;
                }
                numiters--;
                m->mgrCurr++;
            } else {
                grp = &m->grpList[result];
                if (t4 == 1) {
                    if (grp) {
                        if (!(int)grp->active) {
                            grp->active = 1;
                            cent = (xUpdateCullEnt *)grp->startIndex;
                            for (v1 = (int)cent << 4; (unsigned int)cent <= (unsigned int)grp->endIndex; cent = (xUpdateCullEnt *)((char *)cent + 0x1), v1 += 16) {
                                t5 = m->mgrList;
                                if (*(unsigned short *)((char *)t5 + v1) >= m->entActive) {
                                    if (*(unsigned short *)((char *)t5 + v1) != m->entActive) {
                                        xUpdateCull_Swap(m, *(unsigned short *)((char *)t5 + v1), m->entActive);
                                    }
                                    if (m->activateCB) {
                                        m->activateCB(m->ent[*(unsigned short *)((char *)t5 + v1)]);
                                    }
                                    m->entActive++;
                                }
                            }
                        }
                        numiters -= grp->endIndex + 1 - m->mgrCurr;
                        m->mgrCurr = grp->endIndex + 1;
                    } else {
                        numiters--;
                        m->mgrCurr++;
                    }
                } else {
                    if (grp && m->mgrCurr == grp->endIndex && (int)grp->active) {
                        grp->active = 0;
                        t6 = grp->startIndex;
                        t7 = t6 << 4;
                        v2 = t6;
                        for (v3 = t7; v2 <= grp->endIndex; v3 += 16) {
                            cent = (xUpdateCullEnt *)((char *)m->mgrList + v3);
                            curr = cent->nextInGroup;
                            while (curr && curr != cent) {
                                if (!(int)m->grpList[curr->groupIndex].active) {
                                    curr = curr->nextInGroup;
                                } else {
                                    goto lab48_4;
                                }
                            }
                            curr = (xUpdateCullEnt *)cent->index;
                            if ((unsigned int)curr < (unsigned int)m->entActive) {
                                if ((unsigned int)curr != (unsigned int)(m->entActive - 1)) {
                                    xUpdateCull_Swap(m, (unsigned int)curr, m->entActive - 1);
                                }
                                if (m->deactivateCB) {
                                    m->deactivateCB(m->ent[cent->index]);
                                }
                                m->entActive--;
                            }
                            lab48_4:;
                            v2++;
                        }
                    }
                    numiters--;
                    m->mgrCurr++;
                }
            }
            if (m->mgrCurr >= m->mgrCount) {
                m->mgrCurr = 0;
            }
        }
    }
}
#endif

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
