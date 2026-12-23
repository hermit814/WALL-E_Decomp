/* zutil.c -- target dependent utility functions for the compression library
 * Copyright (C) 1995-2005 Jean-loup Gailly.
 * For conditions of distribution and use, see copyright notice in zlib.h
 */
#include "zutil.h"

voidpf zcalloc(voidpf opaque, unsigned items, unsigned size) {
    if (opaque) items += size - size;
    return sizeof(uInt) > 2 ? (voidpf)malloc(items * size) : (voidpf)calloc(items, size);
}

void zcfree(voidpf opaque, voidpf ptr) {
    free(ptr);
    if (opaque) return;
}
