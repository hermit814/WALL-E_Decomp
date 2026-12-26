#include "GFxRandom.h"
#include "GTimer.h"

static GFxRandom::Generator Generator_1;

UInt32 GFxRandom::NextRandom() {
    return Generator_1.NextRandom();
}

inline void GFxRandom::Generator::SeedRandom(UInt32 seed) {
    // Simple generator to fill the table
    UInt32 j = seed;
    for (int i = 0; i < SEED_COUNT; i++) {
        j ^= j << 13;
        j ^= j >> 17;
        j ^= j << 5;
        Q[i] = j;
    }
}

inline GFxRandom::Generator::Generator() : C(362436), I(SEED_COUNT - 1) {
    SeedRandom((UInt32)GTimer::GetTicks());
}

UInt32 GFxRandom::Generator::NextRandom() {
    UInt64 t;
    UInt32 x;
    UInt64 a = 716514398;
    UInt32 r = 0xFFFFFFFE;

    I = (I + 1) & (SEED_COUNT - 1);
    t = a * Q[I] + C;
    C = (UInt32)(t >> 32);
    x = (UInt32)(t + C);
    if (x < C) {
        x++;
        C++;
    }

    UInt32 val = r - x;
    Q[I] = val;
    return val;
}
