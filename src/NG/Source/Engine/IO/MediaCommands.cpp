#ifdef NON_MATCHING
// 0x8027E958, size 0xE4, line 120. Compiles, but does not match the original code.
void IO::MediaCmdOpen::FullyQualify(char *fullName, int maxLen, const char *a2) {
    StartupConfig *cfg = System::config;
    switch (*a2) {
    case 47:
    case 92:
        sprintf(fullName, "%s%s", cfg->io.mediaIO.contentRoot, a2);
        break;
    default:
        sprintf(fullName, "%s%c%s", cfg->io.mediaIO.contentRoot, cfg->io.mediaIO.pathDelim, a2);
        break;
    }
    (&fullName[maxLen])[-1] = 0;
    char delim = cfg->io.mediaIO.pathDelim;
    for (; *fullName; fullName++) {
        switch (*fullName) {
        case 47:
        case 92: {
            *fullName = delim;
            break;
        }
        }
    }
}
#endif
