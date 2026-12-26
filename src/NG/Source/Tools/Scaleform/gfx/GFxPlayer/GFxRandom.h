#ifndef INC_GFXRANDOM_H
#define INC_GFXRANDOM_H

#include "GTypes.h"

// Random numbers; every generator has its own sequence
namespace GFxRandom {
UInt32 NextRandom();

// Complementary multiply with carry, by George Marsaglia
class Generator {
    enum { SEED_COUNT = 8 };

    UInt32 Q[SEED_COUNT];
    UInt32 C;
    UInt32 I;

public:
    Generator();

    void SeedRandom(UInt32 seed);
    UInt32 NextRandom();
};
}

#endif
