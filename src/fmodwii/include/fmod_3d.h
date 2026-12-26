#ifndef _FMOD_3D_H
#define _FMOD_3D_H

#include "fmod.h"
#include "fmod_math.h"

inline float FMOD_Vector_GetLength(const FMOD_VECTOR *vec) {
    return FMOD_SQRT((vec->x * vec->x) + (vec->y * vec->y) + (vec->z * vec->z));
}

inline void FMOD_Vector_Normalize(FMOD_VECTOR *vec) {
    float length = FMOD_Vector_GetLength(vec);

    if (length <= 0) {
        vec->x = 0;
        vec->y = 0;
        vec->z = 0;
    } else {
        vec->x /= length;
        vec->y /= length;
        vec->z /= length;
    }
}

/*
    Angle of a vector in degrees (0 = straight ahead, clockwise), fixed point approximation of atan2
*/
inline int FMOD_Cart2Angle(int x, int y) {
    int angle, absx, r;

    if (!y && !x) {
        return 0;
    }

    x <<= 10;
    y <<= 10;
    absx = abs(x) + 1;

    if (y >= 0) {
        r = (y - absx) / ((y + absx) >> 10);
        angle = 804 - ((804 * r) >> 10);
    } else {
        r = (y + absx) / ((absx - y) >> 10);
        angle = 2412 - ((804 * r) >> 10);
    }

    if (x < 0) {
        angle = -angle;
    }

    angle *= 180;
    angle /= 3216;

    if (angle < 0) {
        angle += 360;
    } else if (angle >= 360) {
        angle -= 360;
    }

    return angle;
}

#endif
