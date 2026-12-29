// xUpdateCull.cpp: written by hand, 6 of 7 functions match the original (REV0).
// Not matching yet:
//   xUpdateCull_Init

// 0x80069740, size 0x84, line 32
void xUpdateCull_Swap(xUpdateCullMgr *m, unsigned int a, unsigned int b)
{
    xUpdateCullEnt* cullA = m->mgr[a];
    xUpdateCullEnt* cullB = m->mgr[b];

    xUpdateCullEnt* curr = cullA;
    while (true) {
        curr->index = b;
        curr = curr->nextInGroup;
        if (!curr || curr == cullA) break;
    }
    curr = cullB;
    while (true) {
        curr->index = a;
        curr = curr->nextInGroup;
        if (!curr || curr == cullB) {
            break;
        }
    }
    void* tmpent = m->ent[a];
    m->ent[a] = m->ent[b];
    m->ent[b] = tmpent;

    xUpdateCullEnt* tmpmgr = m->mgr[a];
    m->mgr[a] = m->mgr[b];
    m->mgr[b] = tmpmgr;
}

// inlined everywhere, debug size 0x98
static void xUpdateCull_MakeActive(xUpdateCullMgr *m, xUpdateCullEnt *cent)
{
    if (cent->index < m->entActive) {
        return;
    }
    if (cent->index != m->entActive) {
        xUpdateCull_Swap(m, cent->index, m->entActive);
    }
    if (m->activateCB) {
        m->activateCB(m->ent[cent->index]);
    }
    m->entActive++;
}

// inlined everywhere, debug size 0xa0
static void xUpdateCull_MakeInactive(xUpdateCullMgr *m, xUpdateCullEnt *cent)
{
    if (cent->index >= m->entActive) {
        return;
    }
    if (cent->index != m->entActive - 1) {
        xUpdateCull_Swap(m, cent->index, m->entActive - 1);
    }
    if (m->deactivateCB) {
        m->deactivateCB(m->ent[cent->index]);
    }
    m->entActive--;
}

// 0x800697D0, size 0x8, line 90
unsigned int xUpdateCull_AlwaysTrueCB(void *a0, void *a1)
{
    return TRUE;
}

// 0x800697E0, size 0xEC, line 95
unsigned int xUpdateCull_DistanceSquaredCB(void *ent, void *cbdata)
{
    FloatAndVoid fandv;
    unsigned int result;
    int ii;
    if (*(unsigned short *)((char *)(xVec3 *)ent + 0xe) & 128) {
        result = 1;
    } else {
        int t1 = *(int *)((char *)(xVec3 *)ent + 0x3c);
        unsigned int v1;
        fandv.v = cbdata;
        if (!t1) {
            bool t2 = 0.0f < fandv.f;
            v1 = t2;
        } else {
            int t4 = zViewportGetActiveCount() - 1;
            float dist2 = fandv.f;
            ii = t4;
            while (ii >= 0) {
                zCam *camera = zViewportGetCamera(ii);
                if ((*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x58) - camera->camGroup.mat.pos.z) * (*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x58) - camera->camGroup.mat.pos.z) + ((*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x50) - camera->camGroup.mat.pos.x) * (*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x50) - camera->camGroup.mat.pos.x) + (*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x54) - camera->camGroup.mat.pos.y) * (*(float *)((char *)*(int *)((char *)(xVec3 *)ent + 0x3c) + 0x54) - camera->camGroup.mat.pos.y)) < dist2) {
                    return 1;
                }
                ii--;
            }
            v1 = 0;
        }
        result = v1;
    }
    return result;
}


// 0x80069F70, size 0x32C, line 297
// !! not matching yet, text of rat xUpdateCull.cpp:216
void xUpdateCull_Update(xUpdateCullMgr *m, unsigned int percent_update)
{
    if (m->mgrCount == 0) {
        return;
    }
    S32 numiters = m->mgrCount * percent_update / 100;
    if (numiters <= 0) {
        numiters = 1;
    }

    while (numiters > 0) {
        U32 i;
        xUpdateCullEnt* cent = &m->mgrList[m->mgrCurr];
        U32 result = cent->update_cull_cb(m->ent[cent->index], cent->cbdata);
        if (cent->groupIndex == -1) {
            if (result == TRUE) {
                xUpdateCull_MakeActive(m, cent);
            } else {
                xUpdateCull_MakeInactive(m, cent);
            }
            m->mgrCurr++;
            numiters--;
        } else {
            xUpdateCullGroup* grp = &m->grpList[cent->groupIndex];
            if (result == TRUE) {
                if (grp) {
                    if (!grp->active) {
                        grp->active = TRUE;
                        for (i = grp->startIndex; i <= grp->endIndex; i++) {
                            xUpdateCull_MakeActive(m, &m->mgrList[i]);
                        }
                    }
                    numiters -= grp->endIndex + 1 - m->mgrCurr;
                    m->mgrCurr = grp->endIndex + 1;
                } else {
                    m->mgrCurr++;
                    numiters--;
                }
            } else {
                if (grp && m->mgrCurr == grp->endIndex && grp->active) {
                    grp->active = FALSE;
                    for (i = grp->startIndex; i <= grp->endIndex; i++) {
                        cent = &m->mgrList[i];
                        for (xUpdateCullEnt* curr = cent->nextInGroup; curr && curr != cent; curr = curr->nextInGroup) {
                            if (m->grpList[curr->groupIndex].active) {
                                goto next;
                            }
                        }
                        xUpdateCull_MakeInactive(m, &m->mgrList[i]);
                        next:;
                    }
                }
                m->mgrCurr++; numiters--;
            }
        }
        if (m->mgrCurr >= m->mgrCount) {
            m->mgrCurr = 0;
        }
    }
}

// 0x8006A2A0, size 0x54, line 419
void xUpdateCull_SetCB(xUpdateCullMgr *m, void *entity, unsigned int (*cb)(void *, void *), void *cbdata)
{
    xASSERT_L(404, m != NULL);
    xASSERT_L(405, entity != NULL);

    for (U32 i = 0; i < m->mgrCount; i++)
        if (m->ent[m->mgrList[i].index] == entity) {
            m->mgrList[i].update_cull_cb = cb;
            m->mgrList[i].cbdata = cbdata;
        }
}

// 0x8006A300, size 0xB4, line 433
void xUpdateCull_Reset(xUpdateCullMgr *m)
{
    int t3;
    unsigned int t2;
    unsigned int v1;
    unsigned int entActive2;
    unsigned int i;
    entActive2 = m->entActive;
    t2 = entActive2 << 2;
    i = entActive2;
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
