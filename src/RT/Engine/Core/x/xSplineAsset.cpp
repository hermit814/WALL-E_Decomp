// 0x8005FC50, size 0x10, line 30
void World::_OGCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x8005FC60, size 0x50, line 30
void World::_OGCurveEntity::Destroy() {
    this->~_OGCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8005FD10, size 0x8, line 30
void World::_OGCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8005FD20, size 0x4C, line 30
// TODO: World::EntityStub * World::_OGCurveSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8005FD70, size 0x18, line 30
void World::_OGCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8005FD90, size 0x64, line 30
// TODO: World::Entity * World::_OGCurveSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8005FE40, size 0x1E8, line 38
// TODO: float xNurbs::approximate_length(int) const
//   locals: float division_size; float length; xVec3 last_point; float t; xVec3 point

// 0x80060030, size 0xA0, line 59
// TODO: int xNurbs::find_span(float) const
//   locals: int low; int high; int mid

// 0x800600D0, size 0x2C4, line 92
// TODO: void xNurbs::find_basis_functions(float, int, float *) const
//   locals: float left[5]; float right[5]; int j; float saved; int r; float temp

// 0x800603A0, size 0x524, line 122
// TODO: void xNurbs::find_derivative_basis_functions(float, int, int, float (*)[5]) const
//   locals: float ndu[5][5]; float left[5]; float right[5]; int j; float a[2][5]; int r; float saved; float temp; int s2; 
//           int s1; int k; int temp; int j2; int j1; int pk; int rk; float d

// 0x800608D0, size 0x14, line 217
float xNurbs::start() const {
    return this->knot[this->degree];
}

// 0x800608F0, size 0x18, line 221
float xNurbs::end() const {
    return this->knot[this->controlMaxIndex + 1];
}

// 0x80060910, size 0x260, line 231
// TODO: void xNurbs::evaluate(float, xVec3 &) const
//   locals: float curStart; float curEnd; Math::Vector4 U; float N[5]; int span; int i

// 0x80060B70, size 0x50, line 289
// TODO: xVec3 xNurbs::evaluate(float, int) const
//   locals: xVec3 point

// 0x80060BC0, size 0x244, line 304
// TODO: void xNurbs::evaluate(float, int, xVec3 &) const
//   locals: float ders[5][5]; int span; int j

// 0x80060E10, size 0x7B4, line 345
// TODO: xVec3 xNurbs::project_point(const xVec3 &, float *, float *, float, float, float) const
//   locals: float length2; xVec3 curve_point; float lower; float upper; float minLength2; float minU; xVec3 minPoint; floa
//           t interval_distance; float u; float test_length2; xVec3 test_point; int depth; float denom; float last_guess; 
//           xVec3 curve_2nd_derivative; xVec3 curve_tangent; xVec3 point_to_curve

#ifdef NON_MATCHING
// 0x800615D0, size 0x14, line 498. Compiles, but does not match the original code.
xNurbs::xNurbs() {
    this->degree = 0;
    this->control = 0;
    this->knot = 0;
}
#endif

// 0x800615F0, size 0x2A0, line 511
// TODO: void xNurbs::Create(Sext::Curve *)
//   locals: Math::Vector4 pz; Math::Vector4 py; Math::Vector4 px

// 0x80061890, size 0x100, line 557
// TODO: void xNurbs::getBoundBox(xBox &) const
//   locals: int i

// 0x80061990, size 0x4, line 714
void xNurbs::DrawCrossSection(int a0, float a1) const {
}

// 0x800619A0, size 0x24C, line 1086
// TODO: bool xNurbs::advance_u(float, float, bool, float &, float, float) const
//   locals: float spline_start; float spline_end; xVec3 velocity_vec; float vel_mag
