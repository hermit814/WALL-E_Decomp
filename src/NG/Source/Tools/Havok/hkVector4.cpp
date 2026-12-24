// hkVector4.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int hkVector4isOk__FPCfi(const float *, int);

// 0x8035A710, size 0x64, hkVector4::setTransformedPos
void hkVector4::setTransformedPos(const hkTransform &t, const hkVector4 &v) {
 _setTransformedPos(t, v); 
}

// 0x8035A774, size 0xA8, TODO: setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4
// 0x8035A81C, size 0x58, hkVector4::setRotatedDir
void hkVector4::setRotatedDir(const hkRotation &r, const hkVector4 &v) {
 _setRotatedDir(r, v); 
}

// 0x8035A874, size 0x64, TODO: hkVector4isOk__FPCfi
// 0x8035A8D8, size 0x8, hkVector4::isOk3
extern "C" int isOk3__9hkVector4CFv(hkVector4 *self) {
    return hkVector4isOk__FPCfi((const float *)self, 3);
}

// 0x8035A8E0, size 0x58, hkVector4::setMul3
void hkVector4::setMul3(const hkMatrix3 &m, const hkVector4 &v) {
 _setMul3(m, v); 
}
