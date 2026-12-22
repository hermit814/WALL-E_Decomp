unsigned long TRK_strlen(const char *str) {
    unsigned long len = -1;
    unsigned char *p = (unsigned char *)str - 1;
    do {
        len++;
    } while (*++p);
    return len;
}
