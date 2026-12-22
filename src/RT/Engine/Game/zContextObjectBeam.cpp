// 0x800CB050, size 0xC, line 55
void World::BeamEntity::RegisterContext(World::xOGEntityContext *a0) {
    *(int *)((char *)this + 0x14) = *(int *)a0;
}

// 0x800CB040, size 0xC, line 62
void World::BeamEntity::UnregisterContext() {
    *(int *)((char *)this + 0x14) = 0;
}

#ifdef NON_MATCHING
// 0x800CAFB0, size 0x90, line 67. Compiles, but does not match the original code.
void World::BeamEntity::UpdateRender() {
    int t1 = *(int *)((char *)this + 0x14);
    if (t1 != 0 && ((*(unsigned char *)((char *)t1 + 0x20) >> 6) & 1) != 0 && (*(unsigned char *)((char *)*(int *)((char *)t1 + 0x8c) + 0x31) & 1) == 0) {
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

// 0x800C52A0, size 0x1C, line 156
void BeamEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_7_7B53 *)a1)->f7(a0);
}

// 0x800C52C0, size 0x124, line 161
// TODO: zContextObjectBeam::zContextObjectBeam(zContextObjectBeamAsset *)
//   locals: Sext::Curve *pCurve; BeamContext context

// 0x800C5430, size 0x10, line 195
// TODO: void zContextObjectBeam::Init(xBase &, xDynAsset &, unsigned long)

// 0x800C5440, size 0x78, line 201
// TODO: void zContextObjectBeam::SceneExit()
//   locals: int tidx; zContextObjectBeam *current; zContextObjectBeam *last

// 0x800C54C0, size 0x54, line 213
void zContextObjectBeam::Setup() {
    unsigned long long t1 = this->asset->objectID;
    if (t1 != 0) {
        this->object = (xEnt *)zSceneFindObject(t1);
    } else {
        this->object = 0;
    }
}

// 0x800C5520, size 0x5B4, line 233
// TODO: bool zContextObjectBeam::CanMount(zCommonPlayer *, zContextObject::MountData &, zContextObjectPriority &) const
//   locals: xVec3 *dpos; xVec3 *pos; xIsect intersectData; float dposLength2; float curvePosU; xVec3 curvePos; float currD
//           istance2; zContextObjectPriority thisPriority; float xzVel; bool validEstimate; float timeAbove; float timeBel
//           ow; float checkTime; unsigned int i; xVec3 predictPos

// 0x800C5AF0, size 0x4C, line 378
bool zContextObjectBeam::Mount(zCommonPlayer *a0, zContextObject::MountData &a1, float a2) {
    xVec3 pos;
    this->curve.evaluate(a1.tightrope.u, pos);
    return zContextObject::MoveTowardsMountPoint(a0, pos, 10.0f);
}

#ifdef NON_MATCHING
// 0x800C5B40, size 0xEC, line 399. Compiles, but does not match the original code.
void zContextObjectBeam::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x27858ba2: {
        int t1 = *(int *)((char *)this + 0x8c);
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 64;
        *(unsigned char *)((char *)t1 + 0x31) = *(unsigned char *)((char *)t1 + 0x31) & 254;
        return;
    }
    case 0xae72e9e5: {
        int t2 = *(int *)((char *)this + 0x8c);
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -65;
        *(unsigned char *)((char *)t2 + 0x31) = *(unsigned char *)((char *)t2 + 0x31) | 1;
        return;
    }
    case 0x4b1b1469:
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 128;
        return;
    case 0x6edb6de9:
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -129;
        return;
    case 0x34716a29: {
        int t3 = *(int *)((char *)this + 0x8c);
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 192;
        *(unsigned char *)((char *)t3 + 0x31) = *(unsigned char *)((char *)t3 + 0x31) & 254;
        return;
    }
    case 0xd6094f29: {
        int t4 = *(int *)((char *)this + 0x8c);
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -193;
        *(unsigned char *)((char *)t4 + 0x31) = *(unsigned char *)((char *)t4 + 0x31) | 1;
        return;
    }
    default: {
        return;
    }
    }
}
#endif
