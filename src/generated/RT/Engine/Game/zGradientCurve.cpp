// 0x800DDFF0, size 0x204, line 25
static inline float Create_inl1(int p738, float p737, float p739, GradientCurve::zGradientCurve *p740) {
    p740->lookupTable[p738] = p740->EvaluateFull(p739 = p737);
    return p739;
}
static inline float *Create_inl2(unsigned int p863, __points__ &p864, GradientCurve::zGradientCurve *p865) {
    unsigned int p2359 = p863 * 12;
    p865->points[p863].time = *(float *)(float *)((char *)(p863 * 12 + p864.data._p) - 0xc);
    unsigned int p1911 = p2359;
    p865->points[p863].val = *(float *)((char *)(p864.data._p + p1911) - 0x8);
    p865->points[p863].type = (eInterpolationType)*(unsigned char *)((char *)(p864.data._p + p1911) - 0x4);
    return (float *)(float *)((char *)(p1911 + p864.data._p) - 0xc);
}
static inline void Create_inl3() {
    float p298;
    float oneOverLookupMax;
}
void GradientCurve::zGradientCurve::Create(Sext::GradientCurve *asset) {
    if (asset) {
        unsigned long long p952 = asset->id;
        this->id = p952;
        __points__ &p627 = asset->points;
        unsigned int p57 = asset->points.count;
        this->numPoints = 2 + p627.count;
        void *t2 = Memory::AllocGlobalHeap((unsigned int)((p57 + 2) * 12), cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)18, false);
        this->points = (GradientCurve::zGradientCurve::sCurvePoint *)t2;
        if (t2) {
            float *p1249 = (float *)t2;
            *(float *)t2 = 0.0f;
            this->points->val = asset->startVal;
            this->points->type = (eInterpolationType)0;
            unsigned int i = 1;
            for (; !(i >= this->numPoints - (int)1); i += (int)1) {
                float *p736 = Create_inl2(i, p627, this);
            }
            this->points[this->numPoints - 1].time = 1.0f;
            this->points[this->numPoints - 1].val = asset->endVal;
            this->points[this->numPoints - 1].type = (eInterpolationType)asset->endInterpType;
            const unsigned int p2166 = this->numPoints;
            if (p2166 > 3) {
                std::detail::less<GradientCurve::zGradientCurve::sCurvePoint, GradientCurve::zGradientCurve::sCurvePoint> tmp1;
                std::sort<GradientCurve::zGradientCurve::sCurvePoint *, std::detail::less<GradientCurve::zGradientCurve::sCurvePoint, GradientCurve::zGradientCurve::sCurvePoint> &>((GradientCurve::zGradientCurve::sCurvePoint *)(0xc + (char *)this->points), &this->points[this->numPoints - 1], tmp1);
            }
            this->lookupTable = (float *)Memory::AllocGlobalHeap(2048, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)18, false);
            float p537 = 0.001953125f;
            int i_2 = 0;
            float t;
            int p951 = 1;
            int p1103 = 512;
            while ((short)(p1103 > i_2)) {
                t = Create_inl1(i_2, (float)i_2 * p537, t, this);
                i_2 = i_2 + p951;
            }
        }
    }
    Create_inl3();
}

// 0x800DE860, size 0x30, line 91
float GradientCurve::zGradientCurve::Evaluate(float a0) const {
    return this->lookupTable[(int)(511.0f * a0)];
}

#ifdef NON_MATCHING
// 0x800DE890, size 0xEC, line 105. Compiles, but does not match the original code.
float GradientCurve::zGradientCurve::EvaluateFull(float a0) const {
    float t;
    if (a0 < 1.0f) {
        t = a0;
    } else {
        t = 1.0f;
    }
    float v1;
    if (0.0f > t) {
        v1 = 0.0f;
    } else {
        float out;
        if (a0 < 1.0f) {
            out = a0;
        } else {
            out = 1.0f;
        }
        v1 = out;
    }
    unsigned int t1 = this->numPoints;
    GradientCurve::zGradientCurve::sCurvePoint *t2 = this->points;
    GradientCurve::zGradientCurve::sCurvePoint *p2 = (GradientCurve::zGradientCurve::sCurvePoint *)((char *)t2 + 0xc);
    while (p2 != &t2[t1]) {
        if (p2->time >= v1) {
            break;
        }
        p2 = (GradientCurve::zGradientCurve::sCurvePoint *)((char *)p2 + 0xc);
    }
    float t4 = (v1 - *(float *)((char *)p2 - 0xc)) / (p2->time - *(float *)((char *)p2 - 0xc));
    float t6 = p2->val - *(float *)((char *)p2 - 0x8);
    switch (p2->type) {
    case (eInterpolationType)0:
        return t6 * t4 + *(float *)((char *)p2 - 0x8);
    case (eInterpolationType)1:
        return t6 * (t4 * t4) + *(float *)((char *)p2 - 0x8);
    case (eInterpolationType)2: {
        float t7 = 2.0f * t4 - 1.0f;
        return 0.5f * (t6 * (t7 * (t7 * t7) + 1.0f)) + *(float *)((char *)p2 - 0x8);
    }
    default: {
        return *(float *)((char *)p2 - 0x8);
    }
    }
}
#endif

// 0x800DE980, size 0x38, line 160
float GradientCurve::zGradientCurve::Evaluate(float a0, float a1, float a2) const {
    return this->lookupTable[(int)(511.0f * a0)] * (a2 - a1) + a1;
}
