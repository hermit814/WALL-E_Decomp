// 0x8007EB30, size 0x100, line 112
// TODO: void iSphereIsectVec(const xSphere *, const xVec3 *, xIsect *)

// 0x8007EC30, size 0x118, line 287
// TODO: void iSphereInitBoundBox(xSphere *, const xBox *)
//   locals: xVec3 r

// 0x8007ED50, size 0x12C, line 466
// TODO: void iCylinderIsectVec(const xCylinder *, const xVec3 *, xIsect *)
//   locals: float a; float b

// 0x8007EE80, size 0x8C, line 792
void iBoxIsectVec(const xBox *a0, const xVec3 *a1, xIsect *a2) {
    if (a1->x >= a0->lower.x && a1->x <= a0->upper.x && a1->y >= a0->lower.y && a1->y <= a0->upper.y && a1->z >= a0->lower.z && a1->z <= a0->upper.z) {
        a2->penned = -1.0f;
        return;
    } else {
        a2->penned = 1.0f;
        return;
    }
}
