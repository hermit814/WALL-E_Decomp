// 0x8026C9A8, size 0x260, line 21
// TODO: @unnamed@WAD01_cpp@::BoundingBox::BoundingBox(const Math::Vector *, int)
//   locals: int i

// 0x80267978, size 0x4C, line 27
// TODO: Math::Vector @unnamed@WAD01_cpp@::BoundingBox::Point(int) const

// 0x802675AC, size 0x84, line 141
// TODO: void @unnamed@WAD01_cpp@::MatrixOrthoOffCenter(Math::Matrix43 &, float, float, float, float, float, float)

// 0x80267630, size 0x348, line 198
// TODO: void @unnamed@WAD01_cpp@::XFormBoundingBox(@unnamed@WAD01_cpp@::BoundingBox *, const @unnamed@WAD01_cpp@::BoundingBox *, const Math::Matrix43 &)
//   locals: Math::Vector pts[8]; int i; Math::Vector tmp

// 0x802679C4, size 0x818, line 260
// TODO: @unnamed@WAD01_cpp@::Frustum::Frustum(const Graphics::ViewMatrix &)
//   locals: Math::Vector4 column1; Math::Vector4 column2; Math::Vector4 column3; Math::Vector4 column4; Math::Vector4 plan
//           es[6]; int p; int i

// 0x802681DC, size 0x134, line 312
// TODO: int @unnamed@WAD01_cpp@::Frustum::TestBox(const @unnamed@WAD01_cpp@::BoundingBox *) const
//   locals: bool intersect; int i; Math::Vector pVertex; Math::Vector nVertex; int nV

// 0x80268310, size 0xD0, line 364
// TODO: bool @unnamed@WAD01_cpp@::SweptSpherePlaneIntersect(float &, float &, const Math::Vector4 &, const @unnamed@WAD01_cpp@::BoundingSphere *, const Math::Vector *)
//   locals: float b_dot_n; float d_dot_n; float tmp1; float tmp0

// 0x802683E0, size 0x21C, line 391
// TODO: bool @unnamed@WAD01_cpp@::Frustum::TestSweptSphere(const @unnamed@WAD01_cpp@::BoundingSphere *, const Math::Vector *) const
//   locals: float displacements[12]; int cnt; float a; float b; bool inFrustum; int i; BoundingSphere displacedSphere

// 0x80268640, size 0xD98, line 422
// TODO: void @unnamed@WAD01_cpp@::GetTerrainBoundingBox(Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> *, const Math::Matrix43 *, const @unnamed@WAD01_cpp@::Frustum *)
//   locals: Math::Vector smq_start; Math::Vector smq_width; Math::Vector smq_height; int k; int hugeResult; BoundingBox hu
//           geBox; float ky; float kx; int j; int bigResult; BoundingBox bigBox; float jy; float jx; int q; int stack; flo
//           at iy; int r; BoundingBox smallBox; float ix; BoundingBox coalescedBox; int i; float lastX; float firstX

// 0x8026941C, size 0xB30, line 602
// TODO: void @unnamed@WAD01_cpp@::ComputeVirtualCameraParameters(Math::Matrix43 &, Graphics::ViewMatrix &, float &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Graphics::Viewport *, const Math::Vector &, const Graphics::RenderableSceneRef *, int)
//   locals: Math::Matrix43 modelView; Graphics::ViewMatrix modelViewProjection; Math::Vector sweepDir; Frustum sceneFrustu
//           m; unsigned int shiftViewportVisible; int i; int inFrustum; BoundingBox instanceBox; float sizeSqr; Math::Vect
//           or upper; Math::Vector lower; Graphics::Renderable3D *rend; unsigned int isCaster; BoundingSphere instanceSphe
//           re

#ifdef NON_MATCHING
// 0x8026A61C, size 0x40, line 727. Compiles, but does not match the original code.
Graphics::ShadowMapView::~ShadowMapView() {
}
#endif

// 0x8026A65C, size 0x4, line 741
void Graphics::ShadowMapView::Refresh() {
}

// 0x8026A660, size 0x50, line 746
// TODO: void Graphics::ShadowMapView::Start(Graphics::Scene &, Graphics::RenderTarget *)

// 0x8026A6B0, size 0x484, line 757
// TODO: void Graphics::ShadowMapView::SetViewport(Graphics::Viewport *)
//   locals: Math::Vector lightDir; Math::Matrix43 lightView; Math::Matrix43 lightProj

// 0x8026AB44, size 0x6AC, line 791
// TODO: void Graphics::ShadowMapView::Finish()
//   locals: Graphics::ViewMatrix m_LightViewProj; Math::Matrix43 pplsMat; Graphics::ViewMatrix worldToDepthMat; Graphics::
//           Sampler smapSampler

// 0x8026B73C, size 0x3D4, line 841
// TODO: void Graphics::ShadowMapView::BuildStaticShadowProjectionMatrix()
//   locals: Math::Matrix43 lightView; Math::Matrix43 lightProj; Math::Vector yAxis; Math::Vector zero; Math::Vector lightP
//           t

// 0x8026BB10, size 0xE8C, line 857
// TODO: void Graphics::ShadowMapView::BuildTSMProjectionMatrix(const Graphics::RenderableSceneRef *, int)
//   locals: Util::StackPoolArray<BoundingBox> casterPoints; Util::StackPoolArray<BoundingBox> receiverPoints; Math::Matrix
//           43 biasedScaleX; Graphics::ViewMatrix trapezoid_projection; float z_aspect; Math::Matrix33 trapezoid_shear; fl
//           oat shear_amt; Math::Matrix43 ptQ_xlate; float xf; float xn; float min_slope; float max_slope; Math::Vector2 p
//           rojectionPtQ; float eta; float delta_proj; float lambda; Math::Matrix33 scale_center; float y_scale; float x_s
//           cale; BoundingBox frustumAABB2D; Math::Matrix33 rot_center; float sin_theta; float cos_theta; float y_len; flo
//           at x_len; float half_center_len; Math::Vector2 centerPtsMinusCenterOrig; Math::Matrix43 xlate_center; Graphics
//           ::ViewMatrix trapezoid_space; Math::Vector2 centerOrig; Math::Vector2 centerPts[2]; Math::Matrix43 lightSpaceO
//           rtho; float max_z; float min_z; BoundingBox casterBox; Math::Vector *shadowCasterPnts; BoundingBox frustumBox;
//            Math::Matrix43 lightSpaceBasis; Math::Vector eyeVector; Math::Vector viewVector; Math::Vector upVector; Math:
//           :Vector leftVector; Frustum eyeFrustum; Math::Vector frustumPnts[8]; int i; int j; Math::Vector trans; float x

// 0x8026D728, size 0x298, line 1148
// TODO: void Graphics::ShadowMap::HackShadowMapCreate(Graphics::Scene *)
//   locals: float fovy; float aspect; float znear; float zfar; int lightIndex

// 0x8026D9C8, size 0x150, line 1249
// TODO: void Graphics::ShadowMap::InitRender(Graphics::Scene *)
