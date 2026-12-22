// 0x80049260, size 0x4C, line 564
// TODO: float xAngleClamp(float)
//   locals: float b

#ifdef NON_MATCHING
// 0x800492B0, size 0x3C, line 575. Compiles, but does not match the original code.
float xAngleClampFast(float a0) {
    if (a0 < 0.0f) {
        return a0 + 6.2831855f;
    } else {
        if (a0 < 6.2831855f) {
            return a0;
        }
        return a0 - 6.2831855f;
    }
}
#endif

// 0x800492F0, size 0x68, line 593
// TODO: float xDangleClamp(float)
//   locals: float b

// 0x80049360, size 0x1A4, line 617
// TODO: void xBinomInit()
//   locals: int *row0; int *row1; int i; int *col1; int *col01; int *col00

// 0x80049510, size 0x210, line 638
// TODO: void xAccelMove(float &, float &, float, float, float, float)
//   locals: float offset; float t1; float t2; float oldv; float dv; float newv; float adx; float dx; float diff

// 0x80049720, size 0x18, line 1159
void xResponseCurve::reset(unsigned int a0, const void *a1, unsigned int a2) {
    this->_values = a0;
    this->curve = (inode *)a1;
    this->_nodes = a2;
    this->active_node = 0;
}

// 0x80049740, size 0x130, line 1170
// TODO: void xResponseCurve::eval_linear(float, float *) const
//   locals: float *end; unsigned long stride; inode *n1; inode *n2; float dt; float u; float *v1; float *v2
