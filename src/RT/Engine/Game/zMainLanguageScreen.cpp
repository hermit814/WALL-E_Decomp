// 0x800ECCD0, size 0xC, line 120
int zMainGetLanguageCount() {
    return zMainLanguageScreenNS::gLanguageCount;
}

// 0x800ECCE0, size 0x14, line 125
char *zMainGetLanguage(int a0) {
    return (char *)&zMainLanguageScreenNS::gLanguages[a0];
}

// 0x800ECD00, size 0x130, line 256
// TODO: bool AllOurLanguagesAreSupported()
//   locals: int i; bool supported; int j
