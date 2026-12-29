// xRegionSupport.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x800562B0, size 0xA4, line 70
void xRegionSetDiscLanguage(const char *pszRegionCode)
{
    int t1 = gRegionFlagTableSize;
    int i = 0;
    for (; i < t1; i++) {
        if (!strcmp(pszRegionCode, gRegionFlagTable[i].regionCode)) {
            gDiscConfig |= gRegionFlagTable[i].flag;
            break;
        }
    }
}
