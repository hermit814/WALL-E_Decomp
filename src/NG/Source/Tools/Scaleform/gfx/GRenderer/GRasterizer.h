#ifdef NON_MATCHING
// 0x805AFF50, size 0x20, line 166. Compiles, but does not match the original code.
bool GRasterizer::cellXLess(const GRasterizer::Cell *a0, const GRasterizer::Cell *a1) {
    int t1 = a0->x ^ this->FillRule;
    return (unsigned int)((t1 >> 1) - (t1 & a0->x)) >> 31;
}
#endif
