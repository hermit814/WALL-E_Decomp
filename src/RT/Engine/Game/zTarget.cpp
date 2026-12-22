// 0x8020C640, size 0x68, line 56
// TODO: zTarget::zTarget(int, zPlayerInput *, zUIImage *, zUIImage *, zUIImage *, zUIImage *, zUIImage *, zUIImage *)

// 0x8020C6B0, size 0x960, line 163
// TODO: bool zTarget::GetTargetLocation(const xVec3 &, const xVec3 &, xVec3 &, float &, const hkpCollidable *, const hkBaseObject **, int)
//   locals: hkVector4 hkFrom; hkVector4 pos; hkpWorldCinfo info; hkVector4 hkTo; xVec3 newTo; xVec3 direction; xVec3 min; 
//           xVec3 max; float txmin; float txmax; float tymin; float tymax; float tzmin; float tzmax; float tx; float ty; f
//           loat tz; float t; hkAabb fromAabb; hkAabb toAabb; xVec3 threeNormalizedDirection; bool rayCollided; hkMonitorS
//           tream *mStream; hkMonitorStream::TimerCommand *h; bool linearCastCollided; hkVector4 newPos; void *newOutputOw
//           ner; float newToHitDistance

// 0x8020D010, size 0x308, line 370
// TODO: void zTarget::Reset()
//   locals: float aspectRatio

// 0x8020D320, size 0x398, line 407
// TODO: void zTarget::Update(float)
//   locals: xVec2 IR

// 0x8020D6C0, size 0x48, line 572
bool zTarget::IsAutoReturning() {
    int v1;
    if (zViewportNS::viewports[this->viewportIndex].zcam.camGroup.primary) {
        v1 = zViewportNS::viewports[this->viewportIndex].zcam.camGroup.primary->flags;
    } else {
        v1 = 0;
    }
    if (v1 & 1024) {
        return this->autoReturning;
    } else {
        return false;
    }
}

// 0x8020D710, size 0x3C, line 581
// TODO: bool zTarget::IsTargetDestructible()
//   locals: zEntSimpleObj *pEntSimp

// 0x8020D750, size 0xB8, line 598
// TODO: bool zTarget::IsTargetPlayer()
//   locals: hkpShapePhantom *slaveNPCPhantom; hkpShapePhantom *playerPhantom; zNPCBase *slaveNPC

// 0x8020D810, size 0x528, line 678
// TODO: float zTarget::GetXZAngleToTarget()
//   locals: xVec3 targetDirection; float toHitDistance; xVec3 characterDirection; xVec3 a1; xVec3 b1; xVec3 yN; xVec3 r; f
//           loat ang

// 0x8020DD40, size 0x854, line 721
// TODO: bool zTarget::GetDirection(xVec3 &, float &, const hkpCollidable *, const hkBaseObject **, int)
//   locals: xVec3 queryEndLocation; xVec3 toLocation; float camY; float camX; float aspectRatio; float tanFOV; float marke
//           rY; float markerX

// 0x8020E5A0, size 0x354, line 775
// TODO: xVec3 zTarget::GetTargetDirection()
//   locals: xVec3 direction; xVec2 screenPoint; zPlayerInputNS::IRStatus pointerStatus

// 0x8020E900, size 0x10, line 799
void zTarget::SetHitDetected(bool a0) {
    this->hitDetected = a0;
}

// 0x8020E910, size 0x104, line 806
// TODO: void zTarget::ToggleMarkers(bool)

// 0x8020EA20, size 0x12C, line 817
void zTarget::SetMarkersXY(float X, float Y) {
    this->markerGreen->SetX(X);
    this->markerGreen->SetY(Y);
    this->markerRed->SetX(X);
    this->markerRed->SetY(Y);
    this->markerIRWarning->SetX(X);
    this->markerIRWarning->SetY(Y);
    this->markerIRError->SetX(X);
    this->markerIRError->SetY(Y);
    this->markerHealth->SetX(X);
    this->markerHealth->SetY(Y);
}

#ifdef NON_MATCHING
// 0x8020EB50, size 0x118, line 833. Compiles, but does not match the original code.
void zTarget::SetViewport(int a0) {
    this->viewportIndex = a0;
    if (a0) {
        if (a0 != 1) {
            if (a0 != 2) {
                if (a0 != 3) {
                    this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
                    this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
                    this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
                    this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
                    this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
                    return;
                } else {
                    this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
                    this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
                    this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
                    this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
                    this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)128;
                    return;
                }
            } else {
                this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
                this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
                this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
                this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
                this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)64;
                return;
            }
        } else {
            this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
            this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
            this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
            this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
            this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)32;
            return;
        }
    } else {
        this->markerGreen->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerRed->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerIRWarning->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerIRError->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        this->markerHealth->UIViewportMask = (Graphics::Viewport::VisibilityMask)16;
        return;
    }
}
#endif
