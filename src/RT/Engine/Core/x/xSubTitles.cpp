#ifdef NON_MATCHING
// 0x80065960, size 0x88, line 48. Compiles, but does not match the original code.
void xSubTitlesInit() {
    unsigned short t1 = g_localEnum;
    subtitleSize = 0.25f;
    if ((int)t1 != 17 && (int)t1 != 1041) {
        if ((int)t1 != 18 && (int)t1 != 1042) {
            subtitleFontWidth = 20.0f;
            subtitleFontHeight = 20.0f;
            return;
        }
        subtitleFontWidth = 25.0f;
        subtitleFontHeight = 25.0f;
        return;
    }
    subtitleFontWidth = 30.0f;
    subtitleFontHeight = 30.0f;
}
#endif

// 0x800659F0, size 0xC, line 173
void xSubTitlesSetSize(float a0) {
    subtitleSize = a0;
}
