#ifdef NON_MATCHING
// 0x800183D0, size 0x120, line 22. Compiles, but does not match the original code.
void xBoundUpdate(xBound *a0) {
    unsigned char t1 = a0->type;
    if (t1 == 2) {
        float t2 = a0->box.box.lower.y;
        float t3 = a0->box.box.upper.y;
        float t4 = a0->box.box.lower.z;
        float t5 = t2 + t3;
        float t6 = a0->box.box.upper.z;
        float t7 = t4 + t6;
        float t8 = t5 * 0.5f;
        float t9 = t7 * 0.5f;
        a0->sph.center.x = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
        a0->sph.center.y = t8;
        a0->sph.center.z = t9;
        return;
    } else {
        if (t1 != 4) {
            return;
        }
        float t10 = a0->box.box.lower.y;
        float t11 = a0->box.box.upper.y;
        float t12 = t10 + t11;
        float t13 = a0->box.box.lower.z;
        float t14 = a0->box.box.upper.z;
        float t15 = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
        xMat4x3 *t16 = a0->mat;
        float t17 = t13 + t14;
        float t18 = t12 * 0.5f;
        a0->sph.center.x = t15;
        float t19 = t17 * 0.5f;
        a0->sph.center.y = t18;
        a0->sph.center.z = t19;
        float t20 = t16->up.y;
        float t21 = t16->up.z;
        float t22 = t20 * t18;
        float t23 = t16->right.y;
        float t24 = t21 * t18;
        float t25 = t16->right.z;
        float t26 = t23 * t15 + t22;
        float t27 = t25 * t15 + t24;
        float t28 = t16->at.y;
        float t29 = t16->at.x * t19 + (t16->right.x * t15 + t16->up.x * t18);
        float t30 = t16->at.z;
        float t31 = t28 * t19 + t26;
        float t32 = t30 * t19 + t27;
        a0->sph.center.x = t29;
        a0->sph.center.y = t31;
        a0->sph.center.z = t32;
        a0->sph.center.x = t29 + t16->pos.x;
        a0->sph.center.y = t31 + t16->pos.y;
        a0->sph.center.z = t32 + t16->pos.z;
        return;
    }
}
#endif

// 0x80018560, size 0x31C, line 64
// TODO: void xBoundGetBox(xBox &, const xBound *)
//   locals: xSphere *o; xCylinder *c

// 0x80018880, size 0x24C, line 204
// TODO: void xBoundGetSphere(xSphere &, const xBound &)
//   locals: float r2; xVec3 v; xMat4x3 *mat

// 0x80018AD0, size 0x490, line 296
// TODO: void xBoundBoxFromNGModel(xBound &, const xModelInstance *)
//   locals: World::ModelPrototypeEntity *proto; xVec3 upper; xVec3 lower; unsigned int numberOfRenderables; xVec3 upperOG;
//            xVec3 lowerOG; Math::Vector *upper; Math::Vector *lower; Graphics::BroadBound mergedBound; unsigned int i

// 0x80018F70, size 0x3EC, line 598
// TODO: void xBoundSphereFromNGModel(xBound *, const xModelInstance *)
//   locals: World::ModelPrototypeEntity *proto; xVec3 center; float radius; float r2; unsigned int numberOfRenderables; fl
//           oat r; xVec3 extent; Math::Vector *upper; Math::Vector *lower; Graphics::BroadBound mergedBound; unsigned int 
//           i

#ifdef NON_MATCHING
// 0x80019430, size 0x7C, line 798. Compiles, but does not match the original code.
void xBoundGetCenter(const xBound *a0, xVec3 *a1) {
    if (a0->type != 1) {
        if (a0->type != 2 && a0->type != 4) {
            if (a0->type != 3) {
                return;
            } else {
                float t1 = a0->sph.center.y;
                float t2 = a0->sph.center.z;
                a1->x = a0->sph.center.x;
                a1->y = t1;
                a1->z = t2;
                return;
            }
        } else {
            float t3 = a0->sph.center.y;
            float t4 = a0->sph.center.z;
            a1->x = a0->sph.center.x;
            a1->y = t3;
            a1->z = t4;
            return;
        }
    } else {
        float t5 = a0->sph.center.y;
        float t6 = a0->sph.center.z;
        a1->x = a0->sph.center.x;
        a1->y = t5;
        a1->z = t6;
        return;
    }
}
#endif
