#ifdef NON_MATCHING
// 0x80065E50, size 0x3C, line 99. Compiles, but does not match the original code.
bool xTagParserKludgeHasTags(const char *a0) {
    bool v2;
    if (a0) {
        char *it = (char *)a0;
        int v1;
        bool hasTags = false;
        while (*it) {
            if ((signed char)v1 == 123) {
                hasTags = true;
                break;
            }
            it = it + 1;
        }
        v2 = hasTags;
    } else {
        v2 = false;
    }
    return v2;
}
#endif

// 0x80065E90, size 0x230, line 124
// TODO: char * xTagParserKludgeParse(const char *, char *, unsigned long)
