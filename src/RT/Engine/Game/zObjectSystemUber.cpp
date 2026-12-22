// 0x801617F0, size 0x98, line 24
zObjectSystem **zObjectSystemCreateAll() {
    void *t2;
    void *t1;
    t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 4, 0, (eMemMgrTag)45);
    t2 = xMemAlloc((Memory::GlobalHeapEnum)0, 32, 0, (eMemMgrTag)45);
    if (t2) {
        *(int *)((char *)t2 + 0x1c) = (int)__vt__13zObjectSystem;
        *(int *)t2 = 0;
        *(int *)((char *)t2 + 0x4) = 16;
        ((zObjectSystem *)t2)->Init();
        *(int *)((char *)t2 + 0x1c) = (int)__vt__17zObjectSystemUber;
    }
    *(void **)t1 = t2;
    return (zObjectSystem **)t1;
}

// 0x80161890, size 0x10, line 109
void zObjectSystemsDestroy() {
    ObjectSystemUber::obj_systems_size = 0;
}

// 0x801618A0, size 0x1B0, line 138
// TODO: void zObjectSystemsRender()
//   locals: float dt; int j

// 0x80161A50, size 0x2D8, line 164
// TODO: zObjectGenerator * zObjectSystemUber::create_generator(Sext::object_generator &)

// 0x80161D40, size 0x14, line 176
void zObjectSystemUber::destroy_generator(zObjectGenerator *a0) {
    ((VObj_24_1_663C *)*(int *)((char *)a0 + 0x30))->f1();
}

// 0x80161D60, size 0x4, line 183
void zObjectSystemUber::scene_enter() {
}

// 0x80161D70, size 0x4, line 189
void zObjectSystemUber::scene_exit() {
}

// 0x80161D80, size 0x4, line 193
void zObjectSystemUber::update(float a0) {
    this->update_spawns(a0);
}

// 0x80161D90, size 0x8, line 198
int zObjectSystemUber::get_asset_size() const {
    return 224;
}

// 0x80161DA0, size 0xAA4, line 204
// TODO: int zObjectSystemUber::updateObjects(unsigned char *, int, float, void *)
//   locals: zObjectGeneratorUber *gen; UberStruct *uberAsset; Graphics::BroadBound bounds; xVec3 accelDir; GradientCurve::
//           zGradientCurve *speedCurve; float speedMin; float speedMax; GradientCurve::zGradientCurve *accelCurve; float a
//           ccelMin; float accelMax; GradientCurve::zGradientCurve *colorCurve; _xFColor *colorMin; _xFColor *colorMax; Gr
//           adientCurve::zGradientCurve *alphaCurve; float alphaMin; float alphaMax; GradientCurve::zGradientCurve *widthC
//           urve; float widthMin; float widthMax; GradientCurve::zGradientCurve *heightCurve; float heightMin; float heigh
//           tMax; GradientCurve::zGradientCurve *depthCurve; float depthMin; float depthMax; GradientCurve::zGradientCurve
//            *omegaCurve; float omegaMin; float omegaMax; unsigned char animRows; unsigned char animCols; float fps; objec
//           t_instance *p; object_instance *end; bool drawOnly; int i; xVec2 maxUV; xVec2 minUV; float depth; float height
//           ; float width; World::UVMovementInstanceData *iD; xMat4x3 renderMat; float alpha; float accel; float speed; fl
//           oat t; xVec3 dpos

// 0x80162910, size 0x6EC, line 433
// TODO: unsigned int zObjectGeneratorUber::emit(int, const xMat4x3 *, xVec3 *, float, zObjectGeneratorSpawnPt *)
//   locals: object_instance *p; float lifeDelta

// 0x80163040, size 0x94, line 557
void zObjectGeneratorUber::reset(zObjectGeneratorSpawnPt &spt) {
    if (!(unsigned char)spt.state) {
        spt.SetState(1);
    }
    this->zObjectGenerator::reset(spt);
    spt.emitted = 0.0f;
    this->locator.restart();
    this->locator.deactivate();
    this->locator.activate(*this->asset, spt, 0);
    spt.SetState(0);
}

// 0x801630E0, size 0x58, line 573
void zObjectGeneratorUber::activate(zObjectGeneratorSpawnPt &spt, xEnt *ent) {
    this->zObjectGenerator::activate(spt, ent);
    this->locator.activate(*this->asset, spt, ent);
}

// 0x80163140, size 0x34, line 579
void zObjectGeneratorUber::deactivate(xEnt *a0) {
    this->zObjectGenerator::deactivate(a0);
    this->locator.deactivate();
}
