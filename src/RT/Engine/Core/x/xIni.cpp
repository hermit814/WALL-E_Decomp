// 0x80045490, size 0x478, line 41
// TODO: xIniFile * xIniParse(char *, int)
//   locals: int i; int ccr; int clf; int copen; int lastCRLF; char *lastLine; char *line; char *ltoken; xIniFile *ini

// 0x80045910, size 0x18, line 144
// TODO: void xIniDestroy(xIniFile *)

#ifdef NON_MATCHING
// 0x80045930, size 0x94, line 161. Compiles, but does not match the original code.
int xIniGetInt(xIniFile *ini, const char *tok, int def) {
    int v2;
    int v1;
    int t1;
    char *t2;
    int t3;
    v1 = 0;
    v2 = 0;
    while (v2 < ini->NumValues) {
        t1 = *(int *)((char *)ini->Values + v1);
        if (!xStricmp((const char *)t1, tok)) {
            goto lab6_1;
        }
        v1 += 8;
        v2++;
    }
    v2 = -1;
    lab6_1:;
    if (v2 != -1) {
        t2 = ini->Values[v2].val;
        t3 = atoi(t2);
        return t3;
    }
    return def;
}
#endif

#ifdef NON_MATCHING
// 0x800459D0, size 0xC0, line 172. Compiles, but does not match the original code.
float xIniGetFloat(xIniFile *ini, const char *tok, float def) {
    int v2;
    int v1;
    int t1;
    char *t2;
    float t3;
    v1 = 0;
    v2 = 0;
    while (v2 < ini->NumValues) {
        t1 = *(int *)((char *)ini->Values + v1);
        if (!xStricmp((const char *)t1, tok)) {
            goto lab6_1;
        }
        v1 += 8;
        v2++;
    }
    v2 = -1;
    lab6_1:;
    if (v2 != -1) {
        t2 = ini->Values[v2].val;
        t3 = (float)atof(t2);
        return t3;
    }
    return def;
}
#endif

#ifdef NON_MATCHING
// 0x80045A90, size 0x90, line 188. Compiles, but does not match the original code.
char *xIniGetString(xIniFile *ini, const char *tok, const char *def) {
    int v1;
    char *t1;
    char *v2;
    v1 = 0;
    while (v1 < ini->NumValues) {
        t1 = ini->Values[v1].tok;
        if (!xStricmp(t1, tok)) {
            goto lab6_1;
        }
        v1++;
    }
    v1 = -1;
    lab6_1:;
    if (v1 == -1) {
        v2 = (char *)def;
    } else {
        v2 = ini->Values[v1].val;
    }
    return v2;
}
#endif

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

#ifdef NON_MATCHING
// 0x80045BB0, size 0xA0, line 222. Compiles, but does not match the original code.
char *xIniGetString(xIniFile *ini, const char *tok, const char *def, int &idx) {
    int t1;
    int v2;
    int t2;
    int v1;
    int t3;
    char *v3;
    xIniValue *t4;
    char *t5;
    t1 = idx;
    t2 = t1 << 3;
    v1 = t2;
    v2 = t1;
    while (v2 < ini->NumValues) {
        t3 = *(int *)((char *)ini->Values + v1);
        if (!xStricmp((const char *)t3, tok)) {
            goto lab6_1;
        }
        v1 += 8;
        v2++;
    }
    v2 = -1;
    lab6_1:;
    idx = v2;
    if (v2 == -1) {
        v3 = (char *)def;
    } else {
        t4 = ini->Values;
        idx = v2 + 1;
        t5 = t4[v2].val;
        v3 = t5;
    }
    return v3;
}
#endif
