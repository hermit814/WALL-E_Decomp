#ifdef UNIT_RTWAD03
// 0x801D9A40, size 0x8, line 157
bool zUI::IsUIText() {
    return false;
}

// 0x801CF9B0, size 0x8, line 158
bool zUI::IsForceHDR() {
    return this->forcehdr;
}

// 0x801D9A30, size 0x8, line 159
bool zUI::IsRestoreFocus() {
    return this->restoreFocus;
}

// 0x801ABED0, size 0x8, line 162
void zUI::SetX(float a0) {
    this->current.position.data.x = a0;
}

// 0x801ABEE0, size 0x8, line 168
void zUI::SetY(float a0) {
    this->current.position.data.y = a0;
}

// 0x801D9A20, size 0x8, line 174
void zUI::SetWidth(float a0) {
    this->current.scale.data.x = a0;
}

// 0x801D9A10, size 0x8, line 175
void zUI::SetHeight(float a0) {
    this->current.scale.data.y = a0;
}

// 0x801D9A00, size 0x8, line 176
void zUI::SetBrightness(unsigned char a0) {
    this->current.brightness = a0;
}

// 0x801D99F0, size 0xC, line 177
void zUI::SetColor(xColor_tag a0) {
    this->current.color.rgbaU32 = a0.rgbaU32;
}

#ifdef NON_MATCHING
// 0x801D96B0, size 0x33C, line 181. Compiles, but does not match the original code.
float zUI::GetX() {
    Math::Vector4 position;
    Math::Matrix43 tmp1;
    Math::Matrix43 tmp2;
    Math::Matrix43 tmp3;
    Math::Matrix43 tmp4;
    Math::Matrix43 parentTransform;
    zUI *t1 = this->parent;
    if (t1) {
        parentTransform.MakeEulerInternal(t1->current.rotation.data.x, t1->current.rotation.data.y, t1->current.rotation.data.z);
        float t2 = Math::vec4Zero.data.y;
        float t3 = Math::vec4Zero.data.z;
        parentTransform.v[0].data.w = Math::vec4Zero.data.x;
        parentTransform.v[1].data.w = t2;
        parentTransform.v[2].data.w = t3;
        parentTransform.v[0].data.w = t1->current.position.data.x;
        parentTransform.v[1].data.w = t1->current.position.data.y;
        parentTransform.v[2].data.w = t1->current.position.data.z;
        zUI *t4 = t1->parent;
        if (t4) {
            tmp1.MakeEuler(t4->current.rotation);
            tmp1.v[0].data.w = t4->current.position.data.x;
            tmp1.v[1].data.w = t4->current.position.data.y;
            tmp1.v[2].data.w = t4->current.position.data.z;
            zUI *t5 = t4->parent;
            if (t5) {
                tmp2.MakeEuler(t5->current.rotation);
                tmp2.v[0].data.w = t5->current.position.data.x;
                tmp2.v[1].data.w = t5->current.position.data.y;
                tmp2.v[2].data.w = t5->current.position.data.z;
                zUI *t6 = t5->parent;
                if (t6) {
                    tmp3.MakeEuler(t6->current.rotation);
                    tmp3.v[0].data.w = t6->current.position.data.x;
                    tmp3.v[1].data.w = t6->current.position.data.y;
                    tmp3.v[2].data.w = t6->current.position.data.z;
                    if (t6->parent) {
                        t6->parent->GetNoScaleTransform(tmp4);
                        PSMTXConcat(&tmp4, &tmp3, &tmp3);
                    }
                    PSMTXConcat(&tmp3, &tmp2, &tmp2);
                }
                PSMTXConcat(&tmp2, &tmp1, &tmp1);
            }
            PSMTXConcat(&tmp1, &parentTransform, &parentTransform);
        }
        float t7 = parentTransform.v[0].data.y * this->current.position.data.x + parentTransform.v[1].data.y * this->current.position.data.y + parentTransform.v[2].data.y * this->current.position.data.z + Math::vec4OneW.data.y;
        float t8 = parentTransform.v[0].data.z * this->current.position.data.x + parentTransform.v[1].data.z * this->current.position.data.y + parentTransform.v[2].data.z * this->current.position.data.z + Math::vec4OneW.data.z;
        float t9 = parentTransform.v[0].data.w * this->current.position.data.x + parentTransform.v[1].data.w * this->current.position.data.y + parentTransform.v[2].data.w * this->current.position.data.z + Math::vec4OneW.data.w;
        *((float *)&position) = parentTransform.v[0].data.x * this->current.position.data.x + parentTransform.v[1].data.x * this->current.position.data.y + parentTransform.v[2].data.x * this->current.position.data.z + Math::vec4OneW.data.x;
        float t10 = position.data.x;
        *(float *)((char *)&position + 0x4) = t7;
        *(float *)((char *)&position + 0x8) = t8;
        *(float *)((char *)&position + 0xc) = t9;
        return t10;
    } else {
        float t11 = this->current.position.data.x;
        return t11;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801D9370, size 0x33C, line 195. Compiles, but does not match the original code.
float zUI::GetY() {
    Math::Vector4 position;
    Math::Matrix43 tmp1;
    Math::Matrix43 tmp2;
    Math::Matrix43 tmp3;
    Math::Matrix43 tmp4;
    Math::Matrix43 parentTransform;
    zUI *t1 = this->parent;
    if (t1) {
        parentTransform.MakeEulerInternal(t1->current.rotation.data.x, t1->current.rotation.data.y, t1->current.rotation.data.z);
        float t2 = Math::vec4Zero.data.y;
        float t3 = Math::vec4Zero.data.z;
        parentTransform.v[0].data.w = Math::vec4Zero.data.x;
        parentTransform.v[1].data.w = t2;
        parentTransform.v[2].data.w = t3;
        parentTransform.v[0].data.w = t1->current.position.data.x;
        parentTransform.v[1].data.w = t1->current.position.data.y;
        parentTransform.v[2].data.w = t1->current.position.data.z;
        zUI *t4 = t1->parent;
        if (t4) {
            tmp1.MakeEuler(t4->current.rotation);
            tmp1.v[0].data.w = t4->current.position.data.x;
            tmp1.v[1].data.w = t4->current.position.data.y;
            tmp1.v[2].data.w = t4->current.position.data.z;
            zUI *t5 = t4->parent;
            if (t5) {
                tmp2.MakeEuler(t5->current.rotation);
                tmp2.v[0].data.w = t5->current.position.data.x;
                tmp2.v[1].data.w = t5->current.position.data.y;
                tmp2.v[2].data.w = t5->current.position.data.z;
                zUI *t6 = t5->parent;
                if (t6) {
                    tmp3.MakeEuler(t6->current.rotation);
                    tmp3.v[0].data.w = t6->current.position.data.x;
                    tmp3.v[1].data.w = t6->current.position.data.y;
                    tmp3.v[2].data.w = t6->current.position.data.z;
                    if (t6->parent) {
                        t6->parent->GetNoScaleTransform(tmp4);
                        PSMTXConcat(&tmp4, &tmp3, &tmp3);
                    }
                    PSMTXConcat(&tmp3, &tmp2, &tmp2);
                }
                PSMTXConcat(&tmp2, &tmp1, &tmp1);
            }
            PSMTXConcat(&tmp1, &parentTransform, &parentTransform);
        }
        float t7 = parentTransform.v[0].data.z * this->current.position.data.x + parentTransform.v[1].data.z * this->current.position.data.y + parentTransform.v[2].data.z * this->current.position.data.z + Math::vec4OneW.data.z;
        float t8 = parentTransform.v[0].data.w * this->current.position.data.x + parentTransform.v[1].data.w * this->current.position.data.y + parentTransform.v[2].data.w * this->current.position.data.z + Math::vec4OneW.data.w;
        float t9 = parentTransform.v[0].data.x * this->current.position.data.x + parentTransform.v[1].data.x * this->current.position.data.y + parentTransform.v[2].data.x * this->current.position.data.z + Math::vec4OneW.data.x;
        *(float *)((char *)&position + 0x4) = parentTransform.v[0].data.y * this->current.position.data.x + parentTransform.v[1].data.y * this->current.position.data.y + parentTransform.v[2].data.y * this->current.position.data.z + Math::vec4OneW.data.y;
        float t10 = position.data.y;
        *((float *)&position) = t9;
        *(float *)((char *)&position + 0x8) = t7;
        *(float *)((char *)&position + 0xc) = t8;
        return t10;
    } else {
        float t11 = this->current.position.data.y;
        return t11;
    }
}
#endif

// 0x801D9360, size 0x8, line 209
float zUI::GetWidth() {
    return this->current.scale.data.x;
}

// 0x801D9350, size 0x8, line 210
float zUI::GetHeight() {
    return this->current.scale.data.y;
}

// 0x801D9340, size 0x8, line 211
unsigned char zUI::GetBrightness() {
    return this->current.brightness;
}

// 0x801D9330, size 0x8, line 212
xColor_tag zUI::GetColor() {
    return this->current.color;
}

#endif

#ifdef UNIT_RTWAD04
// 0x80206950, size 0x10, line 341
// zUI::Render() const: defined inline in walle/types.h, emitted at the end of WAD04.cpp

// 0x80206940, size 0x10, line 358
// zUI::Update(float): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
