// 0x80065E50, size 0x3C, line 99
bool xTagParserKludgeHasTags(const char *a0) {
    bool hasTags = false;
    if (a0) {
        char *it = (char *)a0;
        for (bool v1 = hasTags; *it; it++) {
            if (*it == 123) {
                v1 = hasTags = true;
                break;
            }
        }
    } else {
        hasTags = (bool)hasTags;
    }
    return hasTags;
}

#ifdef NON_MATCHING
// 0x80065E90, size 0x230, line 124. Compiles, but does not match the original code.
char *xTagParserKludgeParse(const char *a0, char *dest, unsigned long destSize) {
    int loc_3c[3];
    loc_3c[1] = 0;
    loc_3c[2] = 0;
    int tmp1;
    tmp1 = loc_3c[0];
    char loc_138[4];
    loc_138[0] = 0;
    int i;
    xtextbox tmp2;
    for (i = 0; i < 17; i++) {
        (&tmp1)[1] = *(int *)((char *)&tmp2 + 0x88);
        *(int *)((char *)&tmp1 + 0x2) = *(int *)((char *)&tmp2 + 0x8c);
    }
    ((xVec3 *)&tmp2.bounds)->assign(0.0f, 0.0f, 1.0f);
    tmp2.bounds.h = 1.0f;
    tmp2.set_text(a0);
    tmp2.temp_layout(true)->RenderToString(tmp2, 0, -1, dest, destSize);
    return dest;
}
#endif
