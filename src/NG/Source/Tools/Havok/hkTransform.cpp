#include "hk.h"

void hkTransform::setInverse(const hkTransform &t) {
    m_rotation.setTranspose(t.getRotation());

    hkVector4 v;
    v.setNeg4(t.getTranslation());
    m_translation._setRotatedDir(m_rotation, v);
}

void hkTransform::setMul(const hkTransform &aTb, const hkTransform &bTc) {
    hkVector4Util::rotatePoints(aTb.getRotation(), &bTc.getColumn(0), 4, &getColumn(0));
    m_translation.add4(aTb.m_translation);
}

void hkTransform::setMulInverseMul(const hkTransform &bTa, const hkTransform &bTc) {
    hkVector4Util::rotateInversePoints(bTa.getRotation(), &bTc.getRotation().getColumn(0), 3, &getRotation().getColumn(0));

    hkVector4 v;
    v.setSub4(bTc.m_translation, bTa.m_translation);
    getTranslation()._setRotatedInverseDir(bTa.getRotation(), v);
}

hkBool hkTransform::isApproximatelyEqual(const hkTransform &t, float zero) const { return m_rotation.isApproximatelyEqual(t.getRotation(), zero) && m_translation.equals3(t.getColumn(3), zero); }
