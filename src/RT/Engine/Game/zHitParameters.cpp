// zHitParameters.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x800DFEA0, size 0x90, line 65
int getSourceCCIdx(unsigned int value)
{
    for (S32 i = 0; i < zHS_COUNT; i++) {
        char tag[4];
        tag[0] = (zHitSourceCCs[i] & 0xFF000000) >> 24;
        tag[1] = (zHitSourceCCs[i] & 0xFF0000) >> 16;
        tag[2] = (zHitSourceCCs[i] & 0xFF00) >> 8;
        tag[3] = zHitSourceCCs[i] & 0xFF;
        if (value == xStrHash(tag))
            return i;
    }
    return -1;
}
