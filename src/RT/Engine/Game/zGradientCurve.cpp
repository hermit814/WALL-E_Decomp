// 0x800DDFF0, size 0x204, line 25
// TODO: void GradientCurve::zGradientCurve::Create(Sext::GradientCurve *)
//   locals: float oneOverLookupMax; unsigned int i; int i; float t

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
    sCurvePoint *t2 = this->points;
    sCurvePoint *p2 = (sCurvePoint *)((char *)t2 + 0xc);
    while (p2 != &t2[t1]) {
        if (p2->time >= v1) {
            break;
        }
        p2 = (sCurvePoint *)((char *)p2 + 0xc);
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
