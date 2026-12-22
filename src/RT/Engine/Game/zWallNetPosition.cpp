// 0x801D35D0, size 0x14, line 37
zWallNetPosition::zWallNetPosition() {
    this->curWallNet = 0;
    this->curTriangleId = 255;
}

// 0x801D35F0, size 0x2C, line 47
zWallNetPosition::zWallNetPosition(const zWallNetPosition &a0) {
    this->curPos.x = a0.curPos.x;
    this->curPos.y = a0.curPos.y;
    this->curPos.z = a0.curPos.z;
    this->curWallNet = a0.curWallNet;
    this->curTriangleId = a0.curTriangleId;
}

// 0x801D3620, size 0x40, line 58
zWallNetPosition::~zWallNetPosition() {
}

// 0x801D3660, size 0x250, line 66
// TODO: bool zWallNetPosition::SetupPosition(const xVec3 &, const zWallNet *)

#ifdef NON_MATCHING
// 0x801D38B0, size 0x140, line 80. Compiles, but does not match the original code.
bool zWallNetPosition::UpdatePosition(const xVec3 &newPos) {
    int t4;
    int curSearchTriangle;
    int t6;
    zWallNet *t1;
    zWallNet *t2;
    int t3;
    zWallNet *t5;
    zWallNet *t7;
    zWallNet *t8;
    if (!this->curWallNet) {
        return false;
    } else {
        if (((xVec3 *)this)->operator==(newPos)) {
            return true;
        } else {
            if (!this->IsOnWallNet()) {
                ((xVec3 *)this)->operator=(newPos);
                t1 = this->curWallNet;
                this->curTriangleId = t1->FindTriangleID(newPos);
                return this->IsOnWallNet();
            } else {
                t2 = this->curWallNet;
                t3 = this->curTriangleId;
                if (t2->IsInTriangleXZ(t3, newPos)) {
                    ((xVec3 *)this)->operator=(newPos);
                    return true;
                } else {
                    t4 = this->curTriangleId;
                    curSearchTriangle = t4;
                    do {
                        t5 = this->curWallNet;
                        t6 = t5->GetConnectedTriangleIDOnPathXZ(curSearchTriangle, *(const xVec3 *)this, newPos);
                        if (t6 == 255) {
                            curSearchTriangle = t6;
                            goto lab12_1;
                        }
                        t7 = this->curWallNet;
                        curSearchTriangle = curSearchTriangle;
                    } while (!t7->IsInTriangleXZ(curSearchTriangle, newPos));
                    ((xVec3 *)this)->operator=(newPos);
                    this->curTriangleId = curSearchTriangle;
                    return true;
                    lab12_1:;
                    ((xVec3 *)this)->operator=(newPos);
                    t8 = this->curWallNet;
                    this->curTriangleId = t8->FindTriangleID(newPos);
                    return this->IsOnWallNet();
                }
            }
        }
    }
}
#endif

// 0x801D4010, size 0x230, line 146
// TODO: bool zWallNetPosition::SwitchWallNet(const zWallNet *)

// 0x801D4240, size 0x588, line 160
// TODO: bool zWallNetPosition::MakeValidByMovingInside(float)
//   locals: xVec3 closestWallNetPos; xVec3 slideNormal; xVec3 iterationPos; float slideDistance; float dot; xVec3 iteEdgeN
//           ormal; xVec3 slideDir; float toWallDistance

// 0x801D47D0, size 0xC, line 252
void zWallNetPosition::SetOutOfWallNet() {
    this->curTriangleId = 255;
}

// 0x801D47E0, size 0x2C, line 294
// TODO: bool zWallNetPosition::IsOnWallNet() const

// 0x801D4810, size 0x40C, line 374
// TODO: bool zWallNetDestination::SetupPosition(const xVec3 &, const zWallNet *, float)

#ifdef NON_MATCHING
// 0x801D4C20, size 0x21C, line 396. Compiles, but does not match the original code.
bool zWallNetDestination::UpdatePosition(const xVec3 &a0, float a1) {
    xVec3 tmp1;
    xVec3 tmp2;
    bool isWantedInsideWallnet;
    if (this->wantedDestination.curPos.x == a0.x && this->wantedDestination.curPos.y == a0.y && this->wantedDestination.curPos.z == a0.z) {
        isWantedInsideWallnet = true;
    } else {
        isWantedInsideWallnet = false;
    }
    if (isWantedInsideWallnet) {
        bool t1 = this->isWantedReachable;
        return t1;
    } else {
        bool t2 = ((zWallNetPosition *)this)->UpdatePosition(a0);
        bool v4;
        if (!this->wantedDestination.curWallNet) {
            v4 = false;
        } else {
            bool v3;
            if (this->wantedDestination.curTriangleId == 255) {
                v3 = false;
            } else {
                this->wantedDestination.curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)this, tmp2, tmp1);
                float t3 = this->wantedDestination.curPos.z - tmp2.z;
                float t4 = this->wantedDestination.curPos.x - tmp2.x;
                float t5 = t4 * t4 + t3 * t3;
                bool t6 = t5 * xrsqrt(t5) > 0.8f * a1;
                v3 = t6;
            }
            v4 = v3;
        }
        if (t2 && v4) {
            this->isWantedModified = false;
            this->isWantedReachable = true;
        } else {
            float n5 = this->wantedDestination.curPos.x;
            float n6 = this->wantedDestination.curPos.y;
            float n7 = this->wantedDestination.curPos.z;
            zWallNet *n8 = this->wantedDestination.curWallNet;
            int n9 = this->wantedDestination.curTriangleId;
            this->modifiedDestination.curPos.x = n5;
            this->modifiedDestination.curPos.y = n6;
            this->modifiedDestination.curPos.z = n7;
            this->modifiedDestination.curWallNet = n8;
            this->modifiedDestination.curTriangleId = n9;
            this->modifiedDestination.MakeValidByMovingInside(0.01f + a1);
            bool n10 = t2;
            this->isWantedModified = true;
            this->isWantedReachable = n10;
        }
        bool t7 = this->isWantedReachable;
        return t7;
    }
}
#endif

// 0x801D4E40, size 0x3E4, line 428
// TODO: bool zWallNetDestination::SwitchWallNet(const zWallNet *, float)
