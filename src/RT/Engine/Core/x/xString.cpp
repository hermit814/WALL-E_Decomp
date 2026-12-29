// xString.cpp: written by hand, 15 of 15 functions match the original (REV0).

// 0x80064720, size 0x40, line 49
unsigned int xStrHash(const char *str)
{
    U32 i;

    for (i = 0; *str != '\0'; ++str) {
        char c = *str;
        c = c - (c & (c >> 1) & 0x20);
        i = i * 131 + c;
    }
    return i;
}

// 0x80064760, size 0x50, line 75
unsigned int xStrHash(const char *str, size_t size)
{
    U32 value = 0;
    for (size_t i = 0; i < size && *str != '\0'; ++i, ++str)
    {
        char c = *str;
        c = c - (c & (c >> 1) & 0x20);
        value = value * 131 + c;
    }
    return value;
}

// 0x800647B0, size 0x38, line 106
unsigned int xStrHashCat(unsigned int prefix, const char *str)
{
    U32 i;
    xWARN_INVALID_L(105, "UTIL", str);
    for (i = prefix; *str != '\0'; ++str) {
        char c = *str;
        c = c - (c & (c >> 1) & 0x20);
        i = i * 131 + c;
    }
    return i;
}

// 0x800647F0, size 0x168, line 126
char *xStrTok(char *string, const char *control, char **nextoken)
{
    U8* str;
    const U8* ctrl = (const U8*)control;
    U8 map[CHAR_MAP_SIZE];

    for (S32 count = 0; count < CHAR_MAP_SIZE; ++count)
        map[count] = 0;
    do {
        map[*ctrl >> 3] |= (U8)(1 << (*ctrl & 0x7));
    } while (*ctrl++);

    if (string)
        str = (U8*)string;
    else
        str = (U8*)*nextoken;
    while ((map[*str >> 3] & (1 << (*str & 0x7))) && *str)
        ++str;

    string = (char*)str;

    for (; *str; ++str)
        if (map[*str >> 3] & (1 << (*str & 0x7))) {
            *str = '\0'; ++str;
            break;
        }

    *nextoken = (char*)str;

    if (string == (char*)str)
        return NULL;
    return string;
}

// 0x80064960, size 0x17C, line 182
unsigned int xStrTokCount(const char *string, const char *control, unsigned int *maxsize)
{
    U32 num = 0, max = 0, test = 0;
    const U8* str;
    const U8* ctrl = (const U8*)control;
    U8 map[CHAR_MAP_SIZE];
    S32 count;

    for (count = 0; count < CHAR_MAP_SIZE; ++count)
        map[count] = 0;
    do {
        map[*ctrl >> 3] |= (U8)(1 << (*ctrl & 0x7));
    } while (*ctrl++);

    str = (const U8*)string;

    while (true) {
        while ((map[*str >> 3] & (1 << (*str & 0x7))) && *str)
            ++str;

        string = (const char*)str;

        test = 0;
        for (; *str; ++str) {
            if (map[*str >> 3] & (1 << (*str & 0x7))) {
                ++str;
                break;
            }
            ++test;
        }

        if (string == (const char*)str) {
            if (maxsize) *maxsize = max;
            return num;
        }

        if (test > max) max = test;
        ++num;
    }
}

// 0x80064AE0, size 0x180, line 246
char *xStrTokBuffer(const char *string, const char *control, void *buffer)
{
    char** nextoken = (char**)buffer;
    char* dest = (char*)(nextoken + 1);
    const U8* str;
    const U8* ctrl;
    U8 map[32];
    S32 count;

    for (count = 0; count < 32; count++)
    {
        map[count] = 0;
    }

    ctrl = (const U8*)control;

    do
    {
        map[*ctrl >> 3] |= (U8)(1 << (*ctrl & 0x7));
    } while (*ctrl++);

    str = (string) ? (const U8*)string : (const U8*)*nextoken;

    while ((map[*str >> 3] & (1 << (*str & 0x7))) && *str)
    {
        str++;
    }

    string = (char*)str;

    while (*str)
    {
        if (map[*str >> 3] & (1 << (*str & 0x7)))
        {
            str++;
            break;
        }

        *dest++ = *str;
        str++;
    }

    *dest = '\0';
    *nextoken = (char*)str;

    if (string == (char*)str)
    {
        return NULL;
    }

    return (char*)buffer + sizeof(char*);
}

// 0x80064C60, size 0x108, line 343
int xStricmp(const char *string1, const char *string2)
{
    S32 result = 0;

    while (xToUpper(*string1) == xToUpper(*string2) && result == 0) {
        if (!*string1 || !*string2) {
            result = 1;
        } else {
            ++string1;
            ++string2;
        }
    }

    result = 0;
    if (*string1 != *string2) {
        result = 1;
        if (xToUpper(*string1) < xToUpper(*string2))
            result = -1;
    }

    return result;
}

// 0x80064D70, size 0x48, line 384
char *xStrupr(char *string)
{
    char* p = string;
    while (*p) {
        *p = xToUpper(*p);
        ++p;
    }
    return string;
}

// 0x80064DC0, size 0x48, line 393
static inline int xStrlwr_inl1(char *t1) {
    int v1 = 0;
    if ((unsigned char)(*t1 - 65) <= 25) {
        v1 = 1;
    }
    return v1;
}
// 0x80064DC0, size 0x48, line 393
char *xStrlwr(char *a0)
{
    for (char *p = a0; *p; p++) {
        int v1 = xStrlwr_inl1(p);
        *p = v1 = v1 ? *p + 32 : *p;
    }
    return a0;
}

// 0x80064E10, size 0x1E0, line 407
// !! not matching yet, text of rat xString.cpp:225
int xStrParseFloatList(float *dest, const char *strbuf, int max)
{
    char* str = (char*)strbuf;
    if (str == NULL) return 0;

    S32 index = 0;

    while (*str && index < max) {
        while (*str == '\t' ||
               *str == ' ' ||
               *str == '+' ||
               *str == '[' || *str == ']' ||
               *str == '{' || *str == '}' ||
               *str == '(' || *str == ')' ||
               *str == ',' ||
               *str == ':' ||
               *str == ';')
            ++str;
        if (*str == '\0') return index;
        S32 digits, negate;
        char tmpc;
        char* numstart;
        if (*str == '-') {
            negate = TRUE;
            ++str;
            while (*str == '\t' || *str == ' ')
                ++str;
        } else {
            negate = FALSE;
        }

        numstart = str;
        digits = 0;
        while ((*str >= '0' && *str <= '9') ||
               *str == '.' ||
               *str == 'e' ||
               *str == 'E' ||
               *str == 'f') {
            if (*str >= '0' && *str <= '9')
                ++digits;
            ++str;
        }

        if (digits == 0)
            return index;

        tmpc = *str;
        *str = '\0';
        dest[index] = xStrParseFloat(numstart);
        if (negate) dest[index] = -dest[index];

        *str = tmpc; ++index;
    }

    return index;
}

// 0x80064FF0, size 0x24, line 473
float xStrParseFloat(const char *x)
{
    return atof(x);
}

inline S32 tolower(int c)
{
    return (c | (c >> 1) & 0x20);
}

inline S32 tolower(char c)
{
    return (c | (c >> 1) & 0x20);
}

// 0x80065020, size 0x50, line 667
S32 imemcmp(const void *d1, const void *d2, size_t size)
{
    const char *s1 = (const char *)d1, *s2 = (const char *)d2;
    for (size_t i = 0; i < size; ++i, ++s1, ++s2)
    {
        S32 c1 = tolower(*s1), c2 = tolower(*s2);
        if (c1 != c2) return c1 - c2;
    }
    return 0;
}

// 0x80065070, size 0x94, line 678
S32 icompare(const substr &s1, const substr &s2)
{
    size_t len = MIN(s1.size, s2.size);
    S32 c = imemcmp(s1.text, s2.text, len);
    if (c != 0) return c;
    if (s1.size == s2.size) return 0;
    if (s1.size < s2.size) return -1;
    return 1;
}

// 0x80065110, size 0x120, line 688
// !! not matching yet, text of rat xString.cpp:322
unsigned int atox(const substr &s, unsigned long &read_size)
{
    const char* p = s.text;
    size_t size = s.size;
    if (p == NULL) return 0;
    if (imemcmp(p, "0x", 2) == 0) p += 2;
    U32 total = 0;
    if (size > 8) size = 8;
    for (read_size = 0; read_size < size; ++read_size, ++p) {
        char c = *p;
        U32 v;
        if (c >= '0' && c <= '9') v = c - '0';
        else if (c >= 'a' && c <= 'f') v = (U32)(c - 'a') + 10;
        else if (c >= 'A' && c <= 'F') v = (U32)(c - 'A') + 10;
        else break;
        total = (total << 4) + v;
    }
    return total;
}

// 0x80065230, size 0x730, line 710
// !! not matching yet, text of rat xString.cpp:346
#define FIND_CHAR_LOOP(cond)                                      \
    for (S32 i = s.size; i > 0 && *p != '\0'; --i, ++p)           \
    {                                                             \
        char c = *p;                                              \
        if (cond) return p;                                       \
    }

// 0x80065230, size 0x730, line 710
const char *find_char(const substr &s, const substr &cs)
{
    if (s.text == NULL || cs.text == NULL) return NULL;

    const char* p = s.text;
    const char* d = cs.text;
    switch (cs.size) {
    case 0: break;
    case 1: FIND_CHAR_LOOP(c == d[0]); break;
    case 2: FIND_CHAR_LOOP(c == d[0] || c == d[1]); break;
    case 3: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2]); break;
    case 4: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3]); break;
    case 5: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4]); break;
    case 6: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5]); break;
    case 7: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5] || c == d[6]); break;
    case 8: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5] || c == d[6] || c == d[7]); break;
    case 9: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5] || c == d[6] || c == d[7] || c == d[8]); break;
    case 10: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5] || c == d[6] || c == d[7] || c == d[8] || c == d[9]); break;
    case 11: FIND_CHAR_LOOP(c == d[0] || c == d[1] || c == d[2] || c == d[3] || c == d[4] || c == d[5] || c == d[6] || c == d[7] || c == d[8] || c == d[9] || c == d[10]); break;
    default:
        for (S32 i = s.size; i > 0 && *p != '\0'; --i, ++p) {
            for (const char* s = cs.text; *s != '\0'; ++s)
                if (*p == *s) return p;
        }
    }
    return NULL;
}
