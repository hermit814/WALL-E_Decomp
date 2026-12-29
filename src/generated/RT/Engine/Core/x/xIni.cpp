// 0x80045490, size 0x478, line 41
// TODO: xIniFile * xIniParse(char *, int)
//   locals: int i; int ccr; int clf; int copen; int lastCRLF; char *lastLine; char *line; char *ltoken; xIniFile *ini

// 0x80045910, size 0x18, line 144
void xIniDestroy(xIniFile *a0) {
    Memory::GlobalHeapEnum t1 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (a0) {
        Memory::FreeGlobalHeap(a0, t1);
    }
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
int xIniGetInt(xIniFile *ini, const char *tok, int def) {
    int v2;
    char *t2;
    v2 = xIniGetInt_1(ini, tok);
    if (v2 == -1) {
        return def;
    }
    t2 = ini->Values[v2].val;
    return atoi(t2);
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
float xIniGetFloat(xIniFile *ini, const char *tok, float def) {
    int v2;
    char *t2;
    v2 = xIniGetFloat_1(ini, tok);
    if (v2 == -1) {
        return def;
    }
    t2 = ini->Values[v2].val;
    return (float)atof(t2);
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
char *xIniGetString(xIniFile *ini, const char *tok, const char *def) {
    int v2;
    v2 = xIniGetString_1(ini, tok);
    if (v2 == -1) {
        return (char *)def;
    }
    return ini->Values[v2].val;
}

// 0x80045B20, size 0x90, line 198
xIniSection *xIniGetSection(xIniFile *ini, const char *sec) {
    int i = 0;
    while (i < ini->NumSections) {
        char *t1 = ini->Sections[i].sec;
        if (!xStricmp(t1, sec)) {
            return &ini->Sections[i];
        }
        i++;
    }
    return 0;
}

// 0x80045BB0, size 0xA0, line 222
char *xIniGetString(xIniFile *ini, const char *tok, const char *def, int &idx) {
    int v2;
    int v3;
    int v1 = idx << 3;
    for (v2 = idx; v2 < ini->NumValues; v2++) {
        v3 = *(int *)(v1 + (char *)ini->Values);
        if (!xStricmp((const char *)v3, tok)) {
            v3 = v2;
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
    xIniValue *t1 = ini->Values;
    idx = v3 + 1;
    return t1[v3].val;
}
