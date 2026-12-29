// Material.cpp: written by hand, 2 of 2 functions match the original (REV0).

namespace Graphics
{


// 0x80251D58, size 0x4C, line 9
void Material::RenderAttach()
{
    MaterialDepot::Instance()->AddMaterial(this);
}

// 0x80251DA4, size 0x3C, line 14
void Material::RenderDetach()
{
    MaterialDepot::Instance()->RemoveMaterial(this);
}
}
