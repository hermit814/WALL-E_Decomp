#include "GStd.h"

int gfc_stricmp(const char *a, const char *b) {
    return strcasecmp(a, b);
}

UPInt gfc_wcslen(const wchar_t *str) {
    return wcslen(str);
}
