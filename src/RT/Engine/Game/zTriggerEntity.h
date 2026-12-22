#ifdef NON_MATCHING
// 0x801C6BC0, size 0x14, line 79. Compiles, but does not match the original code.
void zTriggerEntityStatus::SetBase(xBase *a0) {
    unsigned char t1 = *(unsigned char *)((char *)this + 0x4);
    *(xBase **)this = a0;
    *(unsigned char *)((char *)this + 0x4) = t1 & -193;
}
#endif
