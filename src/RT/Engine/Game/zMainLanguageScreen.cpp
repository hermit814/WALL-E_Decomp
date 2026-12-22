// 0x800ECCD0, size 0xC, line 120
int zMainGetLanguageCount() {
    return zMainLanguageScreenNS::gLanguageCount;
}

// 0x800ECCE0, size 0x14, line 125
char *zMainGetLanguage(int a0) {
    return (char *)&zMainLanguageScreenNS::gLanguages[a0];
}

#ifdef NON_MATCHING
// 0x800ECD00, size 0x130, line 256. Compiles, but does not match the original code.
bool AllOurLanguagesAreSupported() {
    char (*v1)[8];
    int t1;
    int t2;
    ConsoleLanguageMapping *v2;
    void *v7;
    int i;
    bool supported;
    int j;
    int v8;
    bool v6;
    t1 = gConsoleLanguageCount;
    t2 = zMainLanguageScreenNS::gLanguageCount;
    i = 0;
    v1 = zMainLanguageScreenNS::gLanguages;
    while (i < t2) {
        j = 0;
        supported = false;
        v2 = gConsoleLanguageTable;
        while (j < t1) {
            v6 = false;
            if (strcmp((const char *)v1, "EN_US")) {
                if (!strcmp((const char *)v1, "EN_CA") || (!strcmp((const char *)v1, "FR_CA") || !strcmp((const char *)v1, "ES_MX"))) {
                    v6 = true;
                }
            } else {
                v6 = true;
            }
            if (v6) {
                if (!strcmp((const char *)v1, v2->naLangName)) {
                    supported = true;
                    break;
                }
                v7 = ((char *)v2 + 0x11);
                v8 = j + 1;
            } else {
                if (!strcmp((const char *)v1, v2->langName)) {
                    supported = true;
                    break;
                }
                v7 = ((char *)v2 + 0x11);
                v8 = j + 1;
            }
            j = v8;
            v2 = (ConsoleLanguageMapping *)v7;
        }
        if (!supported) {
            return false;
        }
        i++;
        v1++;
    }
    return true;
}
#endif
