// 0x8028603C, size 0x8, line 25
void Graphics::MaterialDepotSpace::Create(Graphics::Scene *a0) {
    this->scene = a0;
}

// 0x80286044, size 0x4, line 29
void Graphics::MaterialDepotSpace::Destroy() {
}

// 0x80286048, size 0xB38, line 84
// TODO: void Graphics::MaterialDepotSpace::GetBatches(Graphics::Viewport *, Util::PoolArray<Graphics::Space::RenderEntry> &, Util::PoolArray<Graphics::Renderable *> &, Graphics::RenderableSceneRef *, int, unsigned short, unsigned int)
//   locals: unsigned int shiftSpaceFilter; unsigned int shiftVisibleMask; unsigned int featureMask; Graphics::DirSmapLight
//            *hackDirLight; int i; PassInfo *passes; Graphics::Renderable *renderable; unsigned int sortMask; int renderab
//           leCount; float alphaFadeF; int isAlpha; int featureSet; float alphaFade; int vertLOD; unsigned int refFlags; G
//           raphics::Renderable3D *rend3d; int rendIdx; unsigned int sortMethod; unsigned int depthKey; float viewdepthSqu
//           ared; float depthBias; Graphics::BroadBound bbound; Math::Vector v; Math::Vector pos

// 0x80286B80, size 0x8, line 348
void Graphics::MaterialSpace::Create(Graphics::Scene *a0) {
    this->scene = a0;
}

// 0x80286B88, size 0x1C8, line 358
// TODO: void Graphics::MaterialSpace::GetBatches(Graphics::Viewport *, Util::PoolArray<Graphics::Space::RenderEntry> &, Util::PoolArray<Graphics::Renderable *> &, Graphics::RenderableSceneRef *, int, unsigned short, unsigned int)
//   locals: unsigned int shiftSpaceFilter; unsigned int shiftVisibleMask; int i; Graphics::Renderable *renderable; unsigne
//           d int refFlags
