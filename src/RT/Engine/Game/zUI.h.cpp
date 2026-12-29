// zUI.h.cpp: written by hand, 15 of 15 functions match the original (REV0).

// members of zUI that are defined in the header

// 0x801D9A40, size 0x8, line 157
bool zUI::IsUIText() { return false; }
// 0x801CF9B0, size 0x8, line 158
bool zUI::IsForceHDR() { return forcehdr; }
// 0x801D9A30, size 0x8, line 159
bool zUI::IsRestoreFocus() { return restoreFocus; }

// 0x801ABED0, size 0x8, line 162
void zUI::SetX(F32 value)
{
    xASSERT(value == value);

    current.position.x() = value;
}
// 0x801ABEE0, size 0x8, line 168
void zUI::SetY(F32 value)
{
    xASSERT(value == value);

    current.position.y() = value;
}
// 0x801D9A20, size 0x8, line 174
void zUI::SetWidth(F32 value) { current.scale.x() = value; }
// 0x801D9A10, size 0x8, line 175
void zUI::SetHeight(F32 value) { current.scale.y() = value; }
// 0x801D9A00, size 0x8, line 176
void zUI::SetBrightness(U8 value) { current.brightness = value; }
// 0x801D99F0, size 0xC, line 177
void zUI::SetColor(xColor_tag value) { current.color = value; }

// 0x801D96B0, size 0x33C, line 181
F32 zUI::GetX()
{

    if (parent)
    {
        Math::Matrix43 parentTransform;
        Math::Vector4 position;
        parent->GetNoScaleTransform(parentTransform);
        Math::Mul(position, parentTransform, current.position);
        return position.x();
    }

    return current.position.x();
}

// 0x801D9370, size 0x33C, line 195
F32 zUI::GetY()
{

    if (parent)
    {
        Math::Matrix43 parentTransform;
        Math::Vector4 position;
        parent->GetNoScaleTransform(parentTransform);
        Math::Mul(position, parentTransform, current.position);
        return position.y();
    }

    return current.position.y();
}
// 0x801D9360, size 0x8, line 209
F32 zUI::GetWidth() { return current.scale.x(); }
// 0x801D9350, size 0x8, line 210
F32 zUI::GetHeight() { return current.scale.y(); }
// 0x801D9340, size 0x8, line 211
U8 zUI::GetBrightness() { return current.brightness; }
// 0x801D9330, size 0x8, line 212
xColor_tag zUI::GetColor() { return current.color; }
