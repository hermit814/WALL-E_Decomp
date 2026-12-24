#ifdef UNIT_RTWAD00
// 0x8002B040, size 0x40, line 293
// Graphics::Geometry::~Geometry(): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x80242500, size 0x8, line 122
Graphics::Effect *Graphics::Geometry::GetEffect() const {
    return this->effect;
}

// 0x8024260C, size 0x8, line 123
Graphics::Material *Graphics::Geometry::GetMaterial() const {
    return this->material;
}

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025BEA4, size 0x70, line 31. Compiles, but does not match the original code.
bool Graphics::BroadBound::Overlap(const Graphics::BroadBound &a0) const {
int d__ __attribute__((aligned(16))); (void)d__;
    if (((((this->upper.data.x < a0.lower.data.x || this->upper.data.y < a0.lower.data.y) || this->upper.data.z < a0.lower.data.z) || this->lower.data.x > a0.upper.data.x) || this->lower.data.y > a0.upper.data.y) || this->lower.data.z > a0.upper.data.z) {
        return false;
    } else {
        return true;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8025B824, size 0x80, line 45. Compiles, but does not match the original code.
bool Graphics::BroadBound::OverlapSphere(const Math::Vector4 &a0) const {
    float t1 = a0.data.w;
    float t2 = a0.data.x;
    if (((((this->upper.data.x < t2 - t1 || this->upper.data.y < a0.data.y - t1) || this->upper.data.z < a0.data.z - t1) || this->lower.data.x > t2 + t1) || this->lower.data.y > a0.data.y + t1) || this->lower.data.z > a0.data.z + t1) {
        return false;
    }
    return true;
}
#endif

// 0x8025868C, size 0x8, line 304
Graphics::Builder *Graphics::Geometry::GetBuilder() const {
    return this->builder;
}

#endif
