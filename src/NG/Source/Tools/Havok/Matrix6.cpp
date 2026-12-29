#define HK_ENABLE_VECTOR4_CONSTRUCTORS
#include "hk.h"

// The unit test of hkMatrix6: only the inline functions of the headers are left
#pragma dont_inline on
void Matrix6_inlines(hkVector4 *v, float f, hkMatrix3 *a, const hkMatrix3 *b, hkVector8 *w, const hkMatrix6 *m) {
    v->setAll(f);
    *a = *b;
    w->_setMul6(*m, *w);
}
#pragma dont_inline reset
