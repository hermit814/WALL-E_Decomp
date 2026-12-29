// iMath3.cpp: written by hand, 4 of 4 functions match the original (REV0).

// inlined everywhere, debug size 0x4
inline void iMath3Init()
{
}

// 0x8007EB30, size 0x100, line 112
void iSphereIsectVec(const xSphere *s, const xVec3 *v, xIsect *isx)
{
    xASSERT_L(92, s);
    xASSERT_L(93, v);
    xASSERT_L(94, isx);

    xVec3Sub(&isx->norm, v, &s->center);
    isx->dist = xVec3Length(&isx->norm);
    isx->penned = isx->dist - s->r;
}

// 0x8007EC30, size 0x118, line 287
static inline float iSphereInitBoundBox_inl1() {
    float p416;
    return p416;
}
static inline xVec3 *iSphereInitBoundBox_inl2(xSphere *const &p2119) {
    return &p2119->center;
}
static inline void iSphereInitBoundBox_inl3(xSphere *p2489) {
    p2489->center *= 0.5f;
}
// 0x8007EC30, size 0x118, line 287
void iSphereInitBoundBox(xSphere *const s, const xBox *const b)
{
    xVec3 *const p1728 = iSphereInitBoundBox_inl2(s);
    float p416 = iSphereInitBoundBox_inl1();
    const xVec3 *p2336 = &b->lower;
    xVec3Add(p1728, p2336, &b->upper);
    xSphere *p1035;
    xSphere *p1923 = s;
    xVec3 r;
    iSphereInitBoundBox_inl3(s);
    xVec3Sub(&r, &b->upper, &p1923->center);
    p1923->r = (float)(float)(p416 = xsqrt(r.length2()));
    float p1478 = 0.5f;
}

// 0x8007ED50, size 0x12C, line 466
void iCylinderIsectVec(const xCylinder *c, const xVec3 *v, xIsect *isx)
{
    xASSERT(c);
    xASSERT(v);
    xASSERT(isx);



    float a = c->center.y - c->h;
    float b = c->center.y + c->h;
    if (v->y >= a && v->y <= b && xVec2Dist(c->center.x, c->center.z, v->x, v->z) <= c->r)
    {

        isx->penned = -1.0f;
    }
    else
        isx->penned = 1.0f;
}

// 0x8007EE80, size 0x8C, line 792
void iBoxIsectVec(const xBox *b, const xVec3 *v, xIsect *isx)
{
    xASSERT_L(772, b);
    xASSERT_L(773, v);
    xASSERT_L(774, isx);

    if (v->x >= b->lower.x && v->x <= b->upper.x &&
        v->y >= b->lower.y && v->y <= b->upper.y &&
        v->z >= b->lower.z && v->z <= b->upper.z) {
        isx->penned = -1.0f;
    } else {
        isx->penned = 1.0f;
    }
}
