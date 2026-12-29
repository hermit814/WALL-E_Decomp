#include "hk.h"

// The unit test of hkQsTransform: only its random numbers and the inline functions of the headers are left
static hkPseudoRandomGenerator rGen(12343);

#pragma dont_inline on
void qstransform_inlines(hkVector4 *v, const float &f, const hkVector4 &a) {
    v->addMul4(f, a);
    v->setInterpolate4(a, *v, f);
}
#pragma dont_inline reset
