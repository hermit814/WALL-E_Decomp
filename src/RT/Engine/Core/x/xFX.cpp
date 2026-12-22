// 0x8003F450, size 0x78, line 68
// TODO: void xFXUpdate(float)

// 0x8003F4D0, size 0x30, line 161
void xFXRibbon::create(int a0) {
    this->alphaModifier = 1.0f;
    this->texture_offset = 0.0f;
    this->texture_increment_scale = 1.0f;
    this->act = 0;
    this->cfg = 0;
    this->entity = 0;
}

// 0x8003F500, size 0x128, line 179
// TODO: void xFXRibbon::clear()

// 0x8003F630, size 0x64, line 190
// TODO: void xFXRibbon::load_default_config(xFXRibbon::config_type &)

// 0x8003F6A0, size 0xA0, line 205
// TODO: void xFXRibbon::set_config(const xFXRibbon::config_type *)
//   locals: Overseer::Goodie *goodie

// 0x8003F740, size 0x5F4, line 227
// TODO: void xFXRibbon::insert(const xVec3 &, const xVec3 &, float, float, int)

// 0x8003FD40, size 0x5F4, line 246
// TODO: void xFXRibbon::insert(const xVec3 &, float, float, float, int)

// 0x80040340, size 0x3F0, line 301
// TODO: void xFXRibbon::update(float)

// 0x80040730, size 0x12C, line 340
// TODO: void xFXRibbon::render()
//   locals: int it; int next_it; int subsize; int break_it

// 0x80040860, size 0x2F0, line 376
// TODO: void xFXRibbon::get_normal(xVec3 &, const xVec3 &, float)
//   locals: float a; float b; float ax; float ay; float az

// 0x80040B50, size 0x2F0, line 407
// TODO: void xFXRibbon::refresh_joint(xFXRibbon::joint_data &, const tier_queue<xFXRibbon::joint_data>::iterator &)
//   locals: float mag2; xVec3 offset; xVec3 dir

// 0x80040E40, size 0x25C, line 458
// TODO: void xFXRibbon::eval_joint(const xFXRibbon::joint_data &, xColor_tag &, float &)
//   locals: float frac; curve_node *curve; curve_node *node0; curve_node *node1; float ifrac; float subfrac; unsigned char
//            r; unsigned char g; unsigned char b; float alpha

// 0x800410A0, size 0x1C74, line 503
// TODO: void xFXRibbon::render_strip(tier_queue<xFXRibbon::joint_data>::iterator, unsigned long)
//   locals: int newSize; World::ImmediateContext<Sext::ImmediateVertex> immCtxt; int i; int controlIndex; float *cx; float
//            *cy; float *cz; float *nx; float *ny; float *nz; float *offset1; float *offset2; xColor_tag *color; float **t
//           ; float t1; float t2; float t3; float ulookup[2]; int j; float floatj; unk::iterator last; unk::iterator it; f
//           loat width; xColor_tag newColor; int thirdLastControlIndex; int secondLastControlIndex; int lastControlIndex; 
//           unsigned int newAlpha; float lerpAlpha; int adjustedIndex; float off2Lerp; float off1Lerp; float nzLerp; float
//            nyLerp; float nxLerp; float ctz; float cty; float ctx; float fourth; float third; float second; float first; 
//           int back; float u; float du

// 0x80042D20, size 0xCEC, line 1438
// TODO: void xFXRibbon::scene_enter()
//   locals: unk::activity_data__v2 **act; unk::activity_data__v2 **end_act
