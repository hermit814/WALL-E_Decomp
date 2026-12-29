#ifdef NON_MATCHING
// 0x8022C698, size 0x2C, line 12. Compiles, but does not match the original code.
Animate::Interpolator *Animate::ComboStream::CreateInterpolatorStatic(const Animate::Stream *a0, void *a1, int a2) {
    *(float *)a0 = 0.0f;
    return (Animate::Interpolator *)a0;
}
#endif
