// ComboStream.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x8022C698, size 0x2C, line 12
Animate::Interpolator *Animate::ComboStream::CreateInterpolatorStatic(const Animate::Stream *stream, void *mem, int size)
{
    return ((const ComboStream *)stream)->CreateInterpolator(mem, size);
}
