// 0x800CB050, size 0xC, line 55
// TODO: void World::BeamEntity::RegisterContext(World::xOGEntityContext *)

// 0x800CB040, size 0xC, line 62
// TODO: void World::BeamEntity::UnregisterContext()

// 0x800CAFB0, size 0x90, line 67
// TODO: void World::BeamEntity::UpdateRender()

// 0x800C52A0, size 0x1C, line 156
// TODO: void BeamEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800C52C0, size 0x124, line 161
// TODO: zContextObjectBeam::zContextObjectBeam(zContextObjectBeamAsset *)
//   locals: Sext::Curve *pCurve; BeamContext context

// 0x800C5430, size 0x10, line 195
// TODO: void zContextObjectBeam::Init(xBase &, xDynAsset &, unsigned long)

// 0x800C5440, size 0x78, line 201
// TODO: void zContextObjectBeam::SceneExit()
//   locals: int tidx; zContextObjectBeam *current; zContextObjectBeam *last

// 0x800C54C0, size 0x54, line 213
// TODO: void zContextObjectBeam::Setup()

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

// 0x800C5B40, size 0xEC, line 399
// TODO: void zContextObjectBeam::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
