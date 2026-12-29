// 0x800DFEA0, size 0x90, line 65
int getSourceCCIdx(unsigned int value) {
    char tag[4];
    int i = 0;
    unsigned int *v1 = zHitSourceCCs;
    do {
        unsigned int t1 = *v1;
        tag[3] = t1;
        int t2 = (t1 >> 16) & 255;
        int t3 = (t1 >> 8) & 255;
        tag[0] = t1 >> 24;
        tag[1] = t2;
        tag[2] = t3;
        if (value == xStrHash(tag)) {
            return i;
        }
        int t4 = i + 1;
        i = t4;
        v1++;
    } while (i < 23);
    return -1;
}
