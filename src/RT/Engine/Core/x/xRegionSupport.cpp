#ifdef NON_MATCHING
// 0x800562B0, size 0xA4, line 70. Compiles, but does not match the original code.
void xRegionSetDiscLanguage(const char *pszRegionCode) {
    int i = 0;
    while (i < gRegionFlagTableSize) {
        char *t1 = gRegionFlagTable[i].regionCode;
        if (!strcmp(pszRegionCode, t1)) {
            gDiscConfig |= gRegionFlagTable[i].flag;
            break;
        }
        i++;
    }
}
#endif
