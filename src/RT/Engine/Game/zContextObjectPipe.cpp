// 0x8022A750, size 0xC, line 54
void World::PipeEntity::RegisterContext(World::xOGEntityContext *a0) {
    *(int *)((char *)this + 0x14) = *(int *)a0;
}

// 0x8022A740, size 0xC, line 61
void World::PipeEntity::UnregisterContext() {
    *(int *)((char *)this + 0x14) = 0;
}

#ifdef NON_MATCHING
// 0x8022A6B0, size 0x90, line 66. Compiles, but does not match the original code.
void World::PipeEntity::UpdateRender() {
    int t1 = *(int *)((char *)this + 0x14);
    if (t1 != 0 && ((*(unsigned char *)((char *)t1 + 0x20) >> 6) & 1) != 0 && (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x88) + 0x20) & 1) == 0) {
        int t2 = (int)(50.0f * 1.0f);
        int v2;
        if (t2 > 50) {
            v2 = 50;
        } else {
            int v1;
            if (t2 < 5) {
                v1 = 5;
            } else {
                v1 = t2;
            }
            v2 = v1;
        }
        ((xNurbs *)(t1 + 60))->DrawCrossSection(v2, 0.2f * 1.0f);
    }
}
#endif

// 0x801F7D20, size 0x74, line 178
void zContextObjectPipe_Init(void *ent, void *inAsset) {
    if (ent) {
        unsigned char t1 = *(unsigned char *)((char *)ent + 0x20);
        *(int *)((char *)ent + 0x1c) = (int)__vt__18zContextObjectPipe;
        *(unsigned char *)((char *)ent + 0x20) = t1 | 192;
        __ct__6xNurbsFv(((char *)ent + 0x3c));
    }
    ((VObj_1C_7_6D01 *)ent)->f7(inAsset);
}

#ifdef NON_MATCHING
// 0x801F7DA0, size 0x90, line 184. Compiles, but does not match the original code.
void zContextObjectPipe::SceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x499d0000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x499d0000) * 4 + 0x70) * 168;
    unsigned int v1 = t1;
    while (v1 < t2) {
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        ((VObj_4_7_663C *)*(int *)((char *)t3->FindGoodie(*(unsigned long long *)v1, true) + 0x28))->f7();
        v1 += 168;
    }
}
#endif

// 0x801F7E30, size 0x1C, line 196
void PipeEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}

// 0x801F7E50, size 0x194, line 202
// TODO: void zContextObjectPipe::Init(Sext::zContextObjectPipeAsset *)
//   locals: Sext::Curve *pCurve; float u1; float u2; PipeContext context

// 0x801F7FF0, size 0x4C4, line 246
// TODO: void zContextObjectPipe::CalculateBeadDirections()
//   locals: unsigned int i; xMat3x3 result; xMat3x3 rotMat; xVec3 at; xVec3 right; xVec3 up

#ifdef NON_MATCHING
// 0x801F84C0, size 0x24, line 280. Compiles, but does not match the original code.
void zContextObjectPipe::Setup() {
    float n1 = g_X3.x;
    float n2 = g_X3.y;
    float n3 = g_X3.z;
    this->facingVec.x = n1;
    this->facingVec.y = n2;
    this->facingVec.z = n3;
    this->CalculateBeadDirections();
}
#endif

#ifdef NON_MATCHING
// 0x801F84F0, size 0x168, line 300. Compiles, but does not match the original code.
void zContextObjectPipe::UpdateFacingVec(float a0) {
    xQuat q;
    xMat3x3 mat;
    unsigned int t2;
    float t5;
    float t7;
    unsigned int t4;
    Sext::zContextObjectPipeAsset *t1;
    int v6;
    int start;
    unsigned int v1;
    int v11;
    int v9;
    int v5;
    int end;
    unsigned int v4;
    unsigned int v3;
    unsigned int v2;
    int v10;
    int v8;
    int v7;
    unsigned int i;
    t1 = this->asset;
    t2 = t1->OrientationBeads.count;
    if (t2 > 0) {
        start = -1;
        end = -1;
        i = 0;
        for (int i3 = 0; i3 < t2; i3++) {
            t4 = t1->OrientationBeads.data._p;
            if (a0 >= *(float *)((char *)t4 + i * 8)) {
                v1 = i;
            } else {
                v1 = start;
            }
            if (a0 < *(float *)((char *)t4 + i * 8)) {
                if (end == -1) {
                    v3 = i;
                } else {
                    if (*(float *)((char *)t4 + i * 8) < *(float *)((char *)t1->OrientationBeads.data._p + end * 8)) {
                        v2 = i;
                    } else {
                        v2 = end;
                    }
                    v3 = v2;
                }
                v4 = v3;
            } else {
                v4 = end;
            }
            start = v1;
            end = v4;
            i++;
        }
        v5 = end;
        v6 = start;
    } else {
        v5 = -1;
        v6 = -1;
    }
    if (v6 == -1 && v5 == -1) {
        v10 = 0;
        v11 = 0;
    } else {
        if (v6 == -1) {
            v8 = v5;
            v9 = v5;
        } else {
            if (v5 == -1) {
                v7 = v6;
            } else {
                v7 = v5;
            }
            v8 = v7;
            v9 = v6;
        }
        v10 = v8;
        v11 = v9;
    }
    if (v11 == v10) {
        xQuatToMat(&this->beadDirections[v11], &mat);
    } else {
        xQuatSlerp(&q, &this->beadDirections[v11], &this->beadDirections[v10], (a0 - *(float *)((char *)t1->OrientationBeads.data._p + v11 * 8)) / (*(float *)((char *)t1->OrientationBeads.data._p + v10 * 8) - *(float *)((char *)t1->OrientationBeads.data._p + v11 * 8)));
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, &mat);
    }
    t5 = mat.at.z;
    t7 = mat.at.y;
    this->facingVec.x = mat.at.x;
    this->facingVec.y = t7;
    this->facingVec.z = t5;
}
#endif

// 0x801F8660, size 0xD0, line 347
bool zContextObjectPipe::Advance(float a0, float &a1, bool a2, bool a3) {
    bool v1;
    if (a3) {
        float t1 = this->curve.start();
        float t2 = a1;
        float t3 = this->upperU;
        bool t4 = this->curve.advance_u(t2, a0, a2, a1, t1, t3) == 0;
        v1 = t4;
    } else {
        float t5 = this->curve.end();
        float t6 = a1;
        float t7 = this->lowerU;
        bool t8 = this->curve.advance_u(t6, a0, a2, a1, t7, t5) == 0;
        v1 = t8;
    }
    this->UpdateFacingVec(a1);
    return v1;
}

// 0x801F8730, size 0x3F0, line 361
// TODO: bool zContextObjectPipe::CanMount(zCommonPlayer *, zContextObject::MountData &, zContextObjectPriority &) const
//   locals: xVec3 *pos; xIsect intersectData; xVec3 splineDir; bool upright; float curvePosU; xVec3 curvePos; float currDi
//           stance2; zContextObjectPriority thisPriority; float xzVel

// 0x801F8B30, size 0x2C8, line 431
// TODO: bool zContextObjectPipe::Mount(zCommonPlayer *, zContextObject::MountData &, float)
//   locals: xVec3 pos; xVec3 splineDir; xVec3 splineDirN; bool match

// 0x801F8E00, size 0x8, line 454
unsigned char zContextObjectPipe::ClearChkby() const {
    return 0;
}

// 0x801F8E10, size 0x4, line 471
void zContextObjectPipe::RestoreChkby(unsigned char a0) const {
}

// 0x801F8E20, size 0x16C, line 481
// TODO: void zContextObjectPipe::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
