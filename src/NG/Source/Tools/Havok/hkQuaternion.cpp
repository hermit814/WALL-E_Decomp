#include "hk.h"

extern "C" const hkQuaternion hkQuaternionIdentity(0.0f, 0.0f, 0.0f, 1.0f);

void hkQuaternion::setAxisAngle(const hkVector4 &axis, float angle) {
    float half = 0.5f * angle;
    m_vec.setMul4(hkMath::sin(half), axis);
    m_vec(3) = hkMath::cos(half);
}

// The linker dropped isOk, setSlerp, removeAxisComponent and decomposeRestAxis from the game. Only their constants are
// left in the data, so these four are reconstructed.
int hkQuaternion::isOk() const {
    if (m_vec.isOk4()) {
        float length2 = m_vec.lengthSquared4();
        return hkMath::fabs(length2 - 1.0f) < 1e-3f;
    }
    return false;
}

void quaternionFromRotatation(hkQuadReal &quad, const hkRotation &r) {
    float trace = r(0, 0) + r(1, 1) + r(2, 2);
    hkVector4 v;

    if (trace > 0.0f) {
        float s = hkMath::sqrt(trace + 1.0f);
        float t = 0.5f / s;
        v(0) = (r(2, 1) - r(1, 2)) * t;
        v(1) = (r(0, 2) - r(2, 0)) * t;
        v(2) = (r(1, 0) - r(0, 1)) * t;
        v(3) = 0.5f * s;
    } else {
        const int next[] = {1, 2, 0};
        int i = 0;

        if (r(1, 1) > r(0, 0)) i = 1;
        if (r.m_col2(2) > r(i, i)) i = 2;

        int j = next[i];
        int k = next[j];

        float s = hkMath::sqrt(r(i, i) - (r(j, j) + r(k, k)) + 1.0f);
        float t = 0.5f / s;

        v(i) = 0.5f * s;
        v(3) = (r(k, j) - r(j, k)) * t;
        v(j) = (r(j, i) + r(i, j)) * t;
        v(k) = (r(k, i) + r(i, k)) * t;
    }
    quad = v.m_quad;
}

void hkQuaternion::set(const hkRotation &r) { quaternionFromRotatation(m_vec.getQuad(), r); }

void hkQuaternion::setSlerp(const hkQuaternion &q0, const hkQuaternion &q1, float t) {
    float qdelta = q0.m_vec.dot4(q1.m_vec);
    float sign = 1.0f;
    if (qdelta < 0.0f) {
        sign = -1.0f;
        qdelta = -qdelta;
    }

    float t0, t1;
    if (qdelta < 0.999f) {
        float theta = hkMath::acos(qdelta);
        float iSinTheta = hkMath::sqrtInverse(1.0f - qdelta * qdelta);
        t0 = hkMath::sin((1.0f - t) * theta) * iSinTheta;
        t1 = hkMath::sin(t * theta) * iSinTheta;
    } else {
        t0 = 1.0f - t;
        t1 = t;
    }

    hkVector4 slerped;
    slerped.setMul4(t0, q0.m_vec);
    slerped.addMul4(sign * t1, q1.m_vec);
    m_vec = slerped;
    normalize();
}

void hkQuaternion::removeAxisComponent(const hkVector4 &axis) {
    hkVector4 rotatedAxis;
    rotatedAxis.setRotatedDir(*this, axis);
    float dotProd = axis.dot3(rotatedAxis);

    if (dotProd - 1.0f > -1e-3f) {
        // parallel
        setIdentity();
        return;
    }
    if (dotProd + 1.0f < 1e-3f) {
        // opposite
        hkVector4 rotationAxis;
        hkVector4Util::calculatePerpendicularVector(axis, rotationAxis);
        rotationAxis.normalize3();
        rotationAxis(3) = 0.0f;
        m_vec = rotationAxis;
        return;
    }

    float rotationAngle = hkMath::acos(dotProd);
    hkVector4 rotationAxis;
    rotationAxis.setCross(axis, rotatedAxis);
    rotationAxis.normalize3();
    setAxisAngle(rotationAxis, rotationAngle);
}

void hkQuaternion::decomposeRestAxis(const hkVector4 &axis, hkQuaternion &restOut, float &angleOut) const {
    hkQuaternion rest = *this;
    rest.removeAxisComponent(axis);

    hkQuaternion axisRot;
    axisRot.setInverseMul(rest, *this);
    if (axisRot.hasValidAxis()) {
        angleOut = axisRot.getAngle();
        if (axisRot.getImag().dot3(axis) < 0.0f) angleOut = -angleOut;
    } else {
        angleOut = 0.0f;
    }
    restOut = rest;
}

void hkQuaternion::setFlippedRotation(const hkVector4 &from) {
    hkVector4 vec;
    hkVector4Util::calculatePerpendicularVector(from, vec);
    vec.normalize3();
    vec(3) = 0.0f;
    m_vec = vec;
}
