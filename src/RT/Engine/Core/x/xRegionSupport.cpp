#ifdef NON_MATCHING
// 0x800562B0, size 0xA4, line 70. Compiles, but does not match the original code.
void xRegionSetDiscLanguage(const char *pszRegionCode) {
    int i = 0;
    xRegionLanguageFlagMap *v1 = gRegionFlagTable;
    while (i < gRegionFlagTableSize) {
        char *t1 = v1->regionCode;
        if (!strcmp(pszRegionCode, t1)) {
            gDiscConfig = gDiscConfig | gRegionFlagTable[i].flag;
            break;
        }
        i++;
        v1 = (xRegionLanguageFlagMap *)((char *)v1 + 0x8);
    }
}
#endif
