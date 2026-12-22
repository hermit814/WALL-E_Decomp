#ifdef NON_MATCHING
// 0x80065E50, size 0x3C, line 99. Compiles, but does not match the original code.
bool xTagParserKludgeHasTags(const char *a0) {
    bool v2 = false;
    if (a0) {
        char *it = (char *)a0;
        int v1;
        bool hasTags = false;
        while (*it) {
            if ((signed char)v1 == 123) {
                hasTags = true;
                break;
            }
            it++;
        }
        v2 = hasTags;
    }
    return v2;
}
#endif

// 0x80065E90, size 0x230, line 124
// TODO: char * xTagParserKludgeParse(const char *, char *, unsigned long)
