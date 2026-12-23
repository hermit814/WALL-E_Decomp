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
    ConsoleLanguageMapping *v3;
    int i;
    bool supported;
    bool v2;
    int j;
    int v4;
    i = 0;
    t1 = gConsoleLanguageCount;
    t2 = zMainLanguageScreenNS::gLanguageCount;
    for (v1 = zMainLanguageScreenNS::gLanguages; i < t2; i++, v1++) {
        supported = false;
        j = 0;
        v2 = supported;
        for (v3 = gConsoleLanguageTable; j < t1; j++, v3 = (ConsoleLanguageMapping *)((char *)v3 + 0x11)) {
            if (strcmp((const char *)v1, "EN_US")) {
                if (strcmp((const char *)v1, "EN_CA")) {
                    if (strcmp((const char *)v1, "FR_CA")) {
                        if (!strcmp((const char *)v1, "ES_MX")) {
                            v4 = 1;
                        } else {
                            v4 = 0;
                        }
                    } else {
                        v4 = 1;
                    }
                } else {
                    v4 = 1;
                }
            } else {
                v4 = 1;
            }
            if (v4) {
                if (!strcmp((const char *)v1, v3->naLangName)) {
                    supported = true;
                    v2 = supported;
                    break;
                }
            } else if (!strcmp((const char *)v1, v3->langName)) {
                supported = true;
                v2 = supported;
                break;
            }
        }
        if (!v2) {
            return false;
        }
    }
    return true;
}
#endif
