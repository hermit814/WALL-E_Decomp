#include "rad.h"

void *malloc(U32 size);
void free(void *ptr);

static RADMEMFREE userfree;
static RADMEMALLOC usermalloc;

void RADSetMemory(RADMEMALLOC a, RADMEMFREE f) {
    usermalloc = a;
    userfree = f;
}

void *radmalloc(U32 numbytes) {
    U8 *temp;
    U8 i;
    U8 type;

    if (numbytes == 0 || numbytes == 0xffffffff) {
        return 0;
    }

    if (usermalloc) {
        temp = (U8 *)usermalloc(numbytes + 64);
        if (temp == 0) {
            goto cont;
        }
        if ((S32)temp == -1) {
            return 0;
        }
        type = 3;
    } else {
    cont:
        temp = (U8 *)malloc(numbytes + 64);
        if (temp == 0) {
            return 0;
        }
        type = 0;
    }

    i = (U8)(64 - ((U32)temp & 31));
    temp += i;
    temp[-1] = i;
    temp[-2] = type;
    if (type == 3) {
        ((RADMEMFREE *)temp)[-3] = userfree;
    }
    return temp;
}

void radfree(void *ptr) {
    if (ptr) {
        if (((U8 *)ptr)[-2] == 3) {
            ((RADMEMFREE *)ptr)[-3](((U8 *)ptr) - ((U8 *)ptr)[-1]);
        } else {
            free(((U8 *)ptr) - ((U8 *)ptr)[-1]);
        }
    }
}
