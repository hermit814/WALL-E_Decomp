#include "hk.h"

void hkVector4::setTransformedPos(const hkTransform &a, const hkVector4 &b) { _setTransformedPos(a, b); }

void hkVector4::setTransformedInversePos(const hkTransform &a, const hkVector4 &b) { _setTransformedInversePos(a, b); }

void hkVector4::setRotatedDir(const hkRotation &a, const hkVector4 &b) { _setRotatedDir(a, b); }

hkBool hkVector4isOk(const float *v, int n) {
    for (int i = 0; i < n; i++) {
        if (hkMath::isFinite(v[i]) == false) return false;
    }
    return true;
}

hkBool hkVector4::isOk3() const { return hkVector4isOk(reinterpret_cast<const float *>(this), 3); }

hkBool hkVector4::isOk4() const { return hkVector4isOk(reinterpret_cast<const float *>(this), 4); }

void hkVector4::setMul3(const hkMatrix3 &a, const hkVector4 &b) { _setMul3(a, b); }
