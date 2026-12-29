#include "hk.h"

void hkRotation::set(const hkQuaternion &qi) {
    const hkVector4 &q = qi.m_vec;
    const float tx = q(0) + q(0);
    const float ty = q(1) + q(1);
    const float tz = q(2) + q(2);
    const float txx = tx * q(0);
    const float txy = ty * q(0);
    const float txz = tz * q(0);
    const float tyy = ty * q(1);
    const float tyz = tz * q(1);
    const float tzz = tz * q(2);
    const float twx = tx * q(3);
    const float twy = ty * q(3);
    const float twz = tz * q(3);
    getColumn(0).set(1.0f - (tyy + tzz), txy + twz, txz - twy, 0.0f);
    getColumn(1).set(txy - twz, 1.0f - (txx + tzz), tyz + twx, 0.0f);
    getColumn(2).set(txz + twy, tyz - twx, 1.0f - (txx + tyy), 0.0f);
}

void hkRotation::setAxisAngle(const hkVector4 &axis, float angle) {
    hkQuaternion q;
    q.setAxisAngle(axis, angle);
    set(q);
}

hkBool hkRotation::isOrthonormal(float epsilon) const {
    const float l0 = m_col0.dot3(m_col0);
    if (hkMath::fabs(l0 - 1.0f) > epsilon) return false;
    const float l1 = m_col1.dot3(m_col1);
    if (hkMath::fabs(l1 - 1.0f) > epsilon) return false;
    const float l2 = m_col2.dot3(m_col2);
    if (hkMath::fabs(l2 - 1.0f) > epsilon) return false;
    hkVector4 shouldBeCol2;
    shouldBeCol2.setCross(m_col0, m_col1);
    return shouldBeCol2.equals3(getColumn(2), epsilon);
}
