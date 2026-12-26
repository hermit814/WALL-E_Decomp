#include "rad.h"

void *memcpy(void *dest, const void *src, U32 n);

#define PUSHSIZE 32

static U32 ptrs[PUSHSIZE];
static U32 amt[PUSHSIZE];
static U32 *pushptr = ptrs;
static U32 *pushamt = amt;
static U32 cursize = PUSHSIZE;
static U32 pushtot = 0;
static U32 pushcur = 0;

void pushmalloc(void *ptr, U32 amount) {
    if (cursize == pushcur) {
        U32 *newptr;
        U32 *newamt;

        newptr = (U32 *)radmalloc(cursize * 16);
        newamt = newptr + cursize * 2;
        memcpy(newptr, pushptr, cursize * 4);
        memcpy(newamt, pushamt, cursize * 4);
        cursize *= 2;
        if (cursize != PUSHSIZE * 2) {
            radfree(pushptr);
        }
        pushptr = newptr;
        pushamt = newamt;
    }

    amount = (amount + 31) & ~31;
    amount += ((((pushtot >> 5) & 31) + 33) - ((amount >> 5) & 31) & 31) * 32;
    pushtot += amount;
    pushamt[pushcur] = amount;
    pushptr[pushcur++] = (U32)ptr;
}

U32 popmalloctotal(void) {
    return pushtot;
}

void *popmalloc(U32 amount) {
    U32 i;
    U8 *base;
    U8 *cur;

    amount = (amount + 31) & ~31;
    base = (U8 *)radmalloc(pushtot + amount);
    pushtot = 0;
    if (base) {
        cur = base + amount;
        for (i = 0; i < pushcur; i++) {
            *(U8 **)pushptr[i] = cur;
            cur += pushamt[i];
        }
    }
    pushcur = 0;
    return base;
}
