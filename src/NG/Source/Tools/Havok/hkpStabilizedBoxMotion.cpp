struct hkVector4;
struct hkQuaternion;

struct hkpMotion {
    virtual ~hkpMotion();
    int m_memSizeAndRefCount;
    unsigned char m_type;
};
struct hkpBoxMotion : public hkpMotion {
    hkpBoxMotion(const hkVector4 &position, const hkQuaternion &rotation);
    virtual ~hkpBoxMotion();
};
struct hkpStabilizedBoxMotion : public hkpBoxMotion {
    hkpStabilizedBoxMotion(const hkVector4 &position, const hkQuaternion &rotation);
    virtual ~hkpStabilizedBoxMotion();
};

hkpStabilizedBoxMotion::hkpStabilizedBoxMotion(const hkVector4 &position, const hkQuaternion &rotation) : hkpBoxMotion(position, rotation) {
    m_type = 5; // MOTION_STABILIZED_BOX_INERTIA;
}
