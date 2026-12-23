// direct_io.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __fread(void *, int, int, void *);
int __fwrite(int, int, int, void *);

// 0x806B4628, size 0x4
int fread(int a0, int a1, int a2, int a3) {
    return __fread((void *)a0, a1, a2, (void *)a3);
}

// 0x806B462C, size 0x340, TODO: __fread
// 0x806B496C, size 0x4
int fwrite(int a0, int a1, int a2, int a3) {
    return __fwrite(a0, a1, a2, (void *)a3);
}

// 0x806B4970, size 0x308, TODO: __fwrite
