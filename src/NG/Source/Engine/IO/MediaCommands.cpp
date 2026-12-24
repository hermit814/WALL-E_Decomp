// 0x8027E958, size 0xE4, line 120
void IO::MediaCmdOpen::FullyQualify(char *fullName, int maxLen, const char *a2) {
    StartupConfig *cfg = System::config;
    if (*a2 == '\\' || *a2 == '/') {
        sprintf(fullName, "%s%s", cfg->io.mediaIO.contentRoot, a2);
    } else {
        sprintf(fullName, "%s%c%s", cfg->io.mediaIO.contentRoot, cfg->io.mediaIO.pathDelim, a2);
    }
    fullName[maxLen - 1] = 0;
    char delim = cfg->io.mediaIO.pathDelim;
    for (; *fullName; fullName++) {
        if (*fullName == '\\' || *fullName == '/') {
            *fullName = delim;
        }
    }
}
