// strtold.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __StringRead(void *, int, int);
float __strtold(int, int, int, int, void *);
extern int errno;

// 0x806B9A44, size 0x1334, TODO: __strtold
// 0x806BAD78, size 0x88
void strtod(int a0, void *a1) {
    int tmp3[2];
    int tmp2;
    int tmp1;
    tmp3[0] = a0;
    tmp3[1] = 0;
    __strtold(0x7fffffff, (int)__StringRead, (int)tmp3, (int)&tmp2, &tmp1);
    if (a1) {
        *(int *)a1 = a0 + tmp2;
    }
    if (tmp1) {
        errno = 34;
    }
}

// 0x806BAE00, size 0x5C
double atof(const char *a0) {
    int tmp3[4];
    int tmp2;
    int tmp1;
    tmp3[0] = (int)a0;
    tmp3[1] = 0;
    float t1 = __strtold(0x7fffffff, (int)__StringRead, (int)tmp3, (int)&tmp1, &tmp2);
    if (tmp2) {
        errno = 34;
    }
    return t1;
}
