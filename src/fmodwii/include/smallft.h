#ifndef _V_SMFT_H_
#define _V_SMFT_H_

typedef struct {
    int n;
    float *trigcache;
    int *splitcache;
} drft_lookup;

extern void drft_clear(drft_lookup *l);

#endif
