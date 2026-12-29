// 0x800660C0, size 0x4, line 116
char *xTextFindString(unsigned int a0, unsigned int *a1) {
    return NGStrings::findString(a0, a1);
}

// 0x800660D0, size 0x4, line 207
char *xTextFindString(const char *a0, unsigned int *a1) {
    return NGStrings::findString(a0, a1);
}
