#pragma legacy_struct_alignment on

#include "fmod_globals.h"
#include "fmod_memory.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_string.cpp"

using namespace FMOD;

int FMOD_strlen(const char *s) {
    const char *curr = s;

    while (*curr) {
        curr++;
    }

    return curr - s;
}

char *FMOD_strcpy(char *dst, const char *src) {
    char *start = dst;

    while (*dst++ = *src++) {
    }

    return start;
}

char *FMOD_strncpy(char *dst, const char *src, int len) {
    char *start = dst;

    while (len-- && (*dst++ = *src++)) {
    }

    return start;
}

char *FMOD_strcat(char *dst, const char *src) {
    char *start = dst;

    while (*dst) {
        dst++;
    }

    while (*dst++ = *src++) {
    }

    return start;
}

char *FMOD_strncat(char *dst, const char *src, int len) {
    char *start = dst;

    if (len) {
        while (*dst) {
            dst++;
        }

        while (*dst++ = *src++) {
            if (!--len) {
                *dst = 0;
                break;
            }
        }
    }

    return start;
}

char FMOD_tolower(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return ch + ('a' - 'A');
    }

    return ch;
}

char *FMOD_strupr(char *s) {
    char *curr = s;

    while (*curr) {
        if (*curr >= 'a' && *curr <= 'z') {
            *curr -= 'a' - 'A';
        }
        curr++;
    }

    return s;
}

int FMOD_strcmp(const char *a, const char *b) {
    char c1, c2;

    do {
        c1 = *a++;
        c2 = *b++;
        if (!c1) {
            break;
        }
    } while (c1 == c2);

    return c1 - c2;
}

int FMOD_strncmp(const char *a, const char *b, int len) {
    char c1, c2;
    int count = 0;

    do {
        c1 = *a++;
        c2 = *b++;
        count++;
        if (!c1) {
            break;
        }
    } while (c1 == c2 && count < len);

    return c1 - c2;
}

int FMOD_stricmp(const char *a, const char *b) {
    char c1, c2;

    do {
        c1 = FMOD_tolower(*a++);
        c2 = FMOD_tolower(*b++);
        if (!c1) {
            break;
        }
    } while (c1 == c2);

    return c1 - c2;
}

int FMOD_strnicmp(const char *a, const char *b, int len) {
    char c1, c2;
    int count = 0;

    do {
        c1 = FMOD_tolower(*a++);
        c2 = FMOD_tolower(*b++);
        count++;
        if (!c1) {
            break;
        }
    } while (c1 == c2 && count < len);

    return c1 - c2;
}

int FMOD_memcmp(const char *a, const char *b, int len) {
    char result = 0;
    int count;

    for (count = 0; count < len; count++) {
        result = *a - *b;
        if (result) {
            break;
        }
        a++;
        b++;
    }

    return result;
}

void *FMOD_memmove(void *dst, const void *src, int len) {
    if (dst <= src) {
        char *d = (char *)dst;
        const char *s = (const char *)src;

        while (len--) {
            *d++ = *s++;
        }
    } else {
        char *d = (char *)dst + len;
        const char *s = (const char *)src + len;

        while (len--) {
            *--d = *--s;
        }
    }

    return dst;
}

char *FMOD_strdup(const char *s) {
    char *mem = (char *)FMOD_Memory_Alloc(FMOD_strlen(s) + 1, 225);

    if (mem) {
        FMOD_strcpy(mem, s);
    }

    return mem;
}
