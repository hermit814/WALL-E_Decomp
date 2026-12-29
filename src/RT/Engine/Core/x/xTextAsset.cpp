// xTextAsset.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x800660C0, size 0x4, line 116
char *xTextFindString(unsigned int key, unsigned int *len)
{
    return NGStrings::findString(key, len);
}

// 0x800660D0, size 0x4, line 207
char *xTextFindString(const char *key, unsigned int *len)
{
    return NGStrings::findString(key, len);
}
