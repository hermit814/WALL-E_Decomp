#ifdef NON_MATCHING
// 0x8027E958, size 0xE4, line 120. Compiles, but does not match the original code.
void IO::MediaCmdOpen::FullyQualify(char *a0, int a1, const char *a2) {
    StartupConfig *t2 = System::config;
    if (*a2 == 92 || *a2 == 47) {
        sprintf(a0, "%s%s", t2->io.mediaIO.contentRoot, a2);
    } else {
        sprintf(a0, "%s%c%s", t2->io.mediaIO.contentRoot, t2->io.mediaIO.pathDelim);
    }
    (&a0[a1])[-1] = 0;
    char t4 = t2->io.mediaIO.pathDelim;
    char *v1 = a0;
    char *v2 = &a0[a1];
    while (*v1) {
        signed char t5 = (signed char)v2;
        if (t5 == 92 || t5 == 47) {
            *v1 = t4;
        }
        v1++;
    }
}
#endif
