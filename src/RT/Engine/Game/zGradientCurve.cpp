// 0x800DDFF0, size 0x204, line 25
// TODO: void GradientCurve::zGradientCurve::Create(Sext::GradientCurve *)
//   locals: float oneOverLookupMax; unsigned int i; int i; float t

// 0x800DE860, size 0x30, line 91
float GradientCurve::zGradientCurve::Evaluate(float a0) const {
    return this->lookupTable[(int)(511.0f * a0)];
}

// 0x800DE890, size 0xEC, line 105
// TODO: float GradientCurve::zGradientCurve::EvaluateFull(float) const
//   locals: float t; sCurvePoint *p2; sCurvePoint *pEnd; sCurvePoint *p1; float t2; float end; float out; float dist; floa
//           t tSquared

// 0x800DE980, size 0x38, line 160
float GradientCurve::zGradientCurve::Evaluate(float a0, float a1, float a2) const {
    return this->lookupTable[(int)(511.0f * a0)] * (a2 - a1) + a1;
}
