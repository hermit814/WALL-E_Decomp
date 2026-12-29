// xIni.cpp: written by hand, 7 of 7 functions match the original (REV0).

// inlined everywhere (text of rat xIni.cpp:8)
static char* TrimWhitespace(char* str)
{
    xASSERT_L(16, str);

    while (*str == ' ' || *str == '\t') str++;
    if (*str == '\0') return str;
    char* c = str + (strlen(str) - 1);
    while (*c == ' ' || *c == '\t') c--;
    c[1] = '\0';
    return str;
}

// 0x80045490, size 0x478, line 41
// !! not matching yet, text of rat xIni.cpp:20
xIniFile *xIniParse(char *buf, int len)
{
    S32 valueAlloc, sectionAlloc, i, ccr = 1, clf = 1, copen = 0, lastCRLF = -1;
    char* c, *tok, *val, *lastLine, *line, *ltoken;
    xIniFile* ini;

    for (i = 0; i < len; i++) {
        switch (buf[i]) {
        case '\n':
            lastCRLF = i;
            clf++;
            break;
        case '\r':
            lastCRLF = i;
            ccr++;
            break;
        case '[':
            copen++;
            break;
        }
    }
    if (clf > ccr) ccr = clf;

    sectionAlloc = copen;
    valueAlloc = ccr;
    ini = (xIniFile*)NewArray<U8>(Memory::GlobalHeapMain, eMemMgrTag_IO, sizeof(xIniFile) + valueAlloc * sizeof(xIniValue) + sectionAlloc * sizeof(xIniSection) + (len - lastCRLF));

    ini->NumValues = 0;
    ini->NumSections = 0;
    ini->Values = (xIniValue*)(ini + 1);
    ini->Sections = (xIniSection*)(ini->Values + valueAlloc);

    lastLine = (char*)(ini->Sections + sectionAlloc);
    strncpy(lastLine, buf + (lastCRLF + 1), len - (lastCRLF + 1));
    lastLine[len - (lastCRLF + 1)] = '\0';
    if (lastCRLF >= 0)
        buf[lastCRLF] = '\0';
    else
        buf[0] = '\0';

    line = xStrTok(buf, "\n\r", &ltoken);
    if (!line) {
        line = xStrTok(lastLine, "\n\r", &ltoken);
        lastLine = NULL;
    }

    while (line) {
        line = TrimWhitespace(line);
        if (line[0] != '#' && line[0] != '\0') {
            if (line[0] == '[') {
                if (c = strstr(line, "]")) {
                    *c = '\0';
                    c = TrimWhitespace(line + 1);
                    if (*c != '\0') {
                        ini->Sections[ini->NumSections].sec = c;
                        ini->Sections[ini->NumSections].first = ini->NumValues;
                        ini->Sections[ini->NumSections].count = 0;
                        ini->NumSections++;
                    }
                }
            } else {
                if (c = strstr(line, "=")) {
                    *c = '\0';
                    tok = TrimWhitespace(line);
                    if (*tok != '\0') {
                        line = c + 1;
                        if (c = strstr(line, "#")) *c = '\0';
                        val = TrimWhitespace(line);
                        ini->Values[ini->NumValues].tok = tok;
                        ini->Values[ini->NumValues].val = val;
                        ini->NumValues++;
                        if (ini->NumSections != 0)
                            ini->Sections[ini->NumSections-1].count++;
                    }
                }
            }
        }
        line = xStrTok(NULL, "\n\r", &ltoken);
        if (!line && lastLine) {
            line = xStrTok(lastLine, "\n\r", &ltoken);
            lastLine = NULL;
        }
    }

    return ini;
}

// 0x80045910, size 0x18, line 144
void xIniDestroy(xIniFile *ini)
{
    Memory::GlobalHeapEnum globalHeapEnum = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (ini) {
        Memory::FreeGlobalHeap(ini, globalHeapEnum);
    }
}

// inlined everywhere, debug size 0x7c
static S32 xIniGetIndex(xIniFile *ini, const char *tok)
{
    for (S32 i = 0; i < ini->NumValues; i++)
        if (xStricmp(ini->Values[i].tok, tok) == 0)
            return i;
    return -1;
}

// 0x80045930, size 0x94, line 161
static inline int xIniGetInt_1(xIniFile *ini, const char *tok) {
    int v1;
    char *t1;
    for (v1 = 0; v1 < ini->NumValues; v1++) {
        t1 = ini->Values[v1].tok;
        if (!xStricmp(t1, tok)) {
            return v1;
        }
    }
    return -1;
}
// 0x80045930, size 0x94, line 161
int xIniGetInt(xIniFile *ini, const char *tok, int def)
{
    int index;
    char *val2;
    index = xIniGetInt_1(ini, tok);
    if (index == -1) {
        return def;
    }
    val2 = ini->Values[index].val;
    return atoi(val2);
}

// 0x800459D0, size 0xC0, line 172
static inline int xIniGetFloat_1(xIniFile *ini, const char *tok) {
    int v1;
    char *t1;
    for (v1 = 0; v1 < ini->NumValues; v1++) {
        t1 = ini->Values[v1].tok;
        if (!xStricmp(t1, tok)) {
            return v1;
        }
    }
    return -1;
}
// 0x800459D0, size 0xC0, line 172
float xIniGetFloat(xIniFile *ini, const char *tok, float def)
{
    int index;
    char *val2;
    index = xIniGetFloat_1(ini, tok);
    if (index == -1) {
        return def;
    }
    val2 = ini->Values[index].val;
    return (float)atof(val2);
}

// 0x80045A90, size 0x90, line 188
static inline int xIniGetString_1(xIniFile *ini, const char *tok) {
    int v1;
    char *t1;
    for (v1 = 0; v1 < ini->NumValues; v1++) {
        t1 = ini->Values[v1].tok;
        if (!xStricmp(t1, tok)) {
            return v1;
        }
    }
    return -1;
}
// 0x80045A90, size 0x90, line 188
char *xIniGetString(xIniFile *ini, const char *tok, const char *def)
{
    int index;
    index = xIniGetString_1(ini, tok);
    if (index == -1) {
        return (char *)def;
    }
    return ini->Values[index].val;
}

// 0x80045B20, size 0x90, line 198
xIniSection *xIniGetSection(xIniFile *ini, const char *sec)
{
    int i = 0;
    while (i < ini->NumSections) {
        char *sec2 = ini->Sections[i].sec;
        if (!xStricmp(sec2, sec)) {
            return &ini->Sections[i];
        }
        i++;
    }
    return 0;
}

// inlined everywhere, debug size 0x7c
static S32 xIniGetIndex(xIniFile *ini, const char *tok, int idx)
{
    for (S32 i = idx; i < ini->NumValues; i++)
        if (xStricmp(ini->Values[i].tok, tok) == 0)
            return i;
    return -1;
}

// 0x80045BB0, size 0xA0, line 222
char *xIniGetString(xIniFile *ini, const char *tok, const char *def, int &idx)
{
    int i;
    int v3;
    int v1 = idx << 3;
    for (i = idx; i < ini->NumValues; i++) {
        v3 = *(int *)(v1 + (char *)ini->Values);
        if (!xStricmp((const char *)v3, tok)) {
            v3 = i;
            goto lab6_1;
        }
        v1 += 8;
    }
    v3 = -1;
lab6_1:
    ;
    idx = v3;
    if (v3 == -1) {
        return (char *)def;
    }
    xIniValue *values = ini->Values;
    idx = v3 + 1;
    return values[v3].val;
}
