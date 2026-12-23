#ifdef NON_MATCHING
// 0x80065960, size 0x88, line 48. Compiles, but does not match the original code.
void xSubTitlesInit() {
    subtitleSize = 0.25f;
    switch (g_localEnum) {
    case 17:
    case 1041: {
        subtitleFontWidth = 30.0f;
        subtitleFontHeight = 30.0f;
        return;
    }
    case 18:
    case 1042: {
        subtitleFontWidth = 25.0f;
        subtitleFontHeight = 25.0f;
        return;
    }
    default: {
        subtitleFontWidth = 20.0f;
        subtitleFontHeight = 20.0f;
        return;
    }
    }
}
#endif

// 0x800659F0, size 0xC, line 173
void xSubTitlesSetSize(float a0) {
    subtitleSize = a0;
}
