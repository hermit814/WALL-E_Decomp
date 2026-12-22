#ifdef NON_MATCHING
// 0x80271830, size 0x78, line 1466. Compiles, but does not match the original code.
void Graphics::StateOpTable::MutableInit() {
    int t1 = *(int *)this;
    int t2 = t1 + *(int *)((char *)this + 0x4);
    unsigned int v1 = t1;
    while (v1 != t2) {
        unsigned int t3 = v1 + *(unsigned short *)((char *)v1 + 0x2);
        if ((int)*(unsigned char *)v1 != 15) {
            if ((int)*(unsigned char *)v1 != 26) {
                if ((int)*(unsigned char *)v1 != 28) {
                    if ((int)*(unsigned char *)v1 == 30) {
                        *(unsigned short *)((char *)v1 + 0xa) = 65535;
                    }
                } else {
                    *(int *)((char *)v1 + 0x10) = -1;
                }
            } else {
                *(int *)((char *)v1 + 0xc) = -1;
            }
        } else {
            *(int *)((char *)v1 + 0x14) = -1;
        }
        v1 = t3;
    }
}
#endif

// 0x802718A8, size 0xE0, line 2355
// TODO: void Graphics::StateOpTable::WiiPipeState::ApplyShader(unsigned int)
//   locals: float m2[3][4]; float m1[3][4]; float m0[3][4]

// 0x80271988, size 0xEF4, line 2459
// TODO: void Graphics::StateOpTable::WiiPipeState::Configure()
//   locals: unsigned int maps; unsigned int sphereMapPass; unsigned int perspAlphaPass; unsigned int lightMapUV; unsigned 
//           int lightKitPass; _GXTevStageID TEV_Diffuse0; _GXTevStageID TEV_Diffuse1; _GXTevStageID TEV_Light; _GXTevStage
//           ID TEV_Sphere; _GXTevStageID TEV_PerspAlpha; _GXTexCoordID TXC_Diffuse; _GXTexCoordID TXC_Light; _GXTexCoordID
//            TXC_PerspAlpha; _GXTexCoordID TXC_KitLookup; _GXTexCoordID TXC_Sphere; _GXTevColorArg RAS_Color

// 0x8027287C, size 0x248, line 3089
// TODO: void Graphics::StateOpTable::ApplyMaterialOverrides(const World::Wii_MaterialSettings &, const void *, const unsigned short *, int)

// 0x80272AC4, size 0x344, line 3172
// TODO: void Graphics::StateOpTable::ApplyGeometry(const void *, const unsigned short *, int, const Graphics::Geometry *)
//   locals: Wii_GeometryStateOp *wgop

// 0x80272E08, size 0x7B4, line 3205
// TODO: void Graphics::StateOpTable::ApplyRenderable(const void *, const unsigned short *, int, const Graphics::Renderable *, const Graphics::Viewport *, const Graphics::StateOpTable &)
//   locals: Wii_ShaderStateOp *wsop; Wii_MaterialStateOp *wmop; unsigned int perspAlphaPass; unsigned int lightKitLookup; 
//           bool hasColorMulAlpha; Graphics::Renderable3D *renderable; bool alphaMulCalc; _GXColorSrc amb_src; _GXColorSrc
//            amb_srcA; _GXColorSrc mat_srcA; unsigned int light_mask; unsigned int cur_light; LightingState *lightState; G
//           raphics::ViewMatrix objectToViewMat; _GXColor tmpMatColor; float matA; float matB; float matG; float matR; Gra
//           phics::LightKitData *kit; int baseIndex; int i; _GXColor ambient; Graphics::ProjectShadowView::Bucket *bucket;
//            Graphics::Renderable3D *rend3D; float invViewMat[3][4]; float texMtx[2][4]; Math::Matrix43 objectMat; Math::V
//           ector *recipScale; Math::Vector dir1; Math::Vector dir0
