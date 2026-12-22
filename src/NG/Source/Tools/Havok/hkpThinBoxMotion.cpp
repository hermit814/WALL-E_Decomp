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
struct hkpThinBoxMotion : public hkpBoxMotion {
    hkpThinBoxMotion(const hkVector4 &position, const hkQuaternion &rotation);
    virtual ~hkpThinBoxMotion();
};

hkpThinBoxMotion::hkpThinBoxMotion(const hkVector4 &position, const hkQuaternion &rotation) : hkpBoxMotion(position, rotation) {
    m_type = 8; // MOTION_THIN_BOX_INERTIA;
}
