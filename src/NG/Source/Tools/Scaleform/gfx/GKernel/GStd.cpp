extern "C" int strcasecmp(const char *a, const char *b);
extern "C" unsigned long wcslen(const wchar_t *str);

int gfc_stricmp(const char *a, const char *b) {
    return strcasecmp(a, b);
}

unsigned long gfc_wcslen(const wchar_t *str) {
    return wcslen(str);
}
