// 0x80255748, size 0x84, line 21
// TODO: void Graphics::ModelPrototype::Create(Graphics::Builder *const *, const unsigned short *, Math::Matrix43 *, const unsigned short *, const unsigned short *, int, int, int, int, int, const unsigned long long *, const World::ModelInstanceParamData *, const World::ModelPartDefinition *, unsigned short, Graphics::Skeleton *)

#ifdef NON_MATCHING
// 0x802557CC, size 0x13C, line 96. Compiles, but does not match the original code.
void Graphics::ModelPrototype::InitCreateModelSize() {
    int rendAlign;
    int geomAlign;
    int maxAlign;
    int v2;
    int v5;
    int v6;
    int t1;
    int size;
    int t3;
    int v1;
    int t6;
    int v4;
    int t10;
    unsigned short t2;
    unsigned short t7;
    int i;
    int v3;
    Graphics::Builder *t4;
    int t5;
    Graphics::Builder *t8;
    int t9;
    t1 = (this->childTransformCount + 1) << 6;
    if (this->skeleton) {
        size = t1 + this->skeleton->skinJointTotal * 48 + 12;
    } else {
        size = t1;
    }
    t2 = this->geomCount;
    t3 = size + 12 + ((t2 + this->renderableCount) << 2);
    i = 0;
    v1 = t3;
    maxAlign = 16;
    while (i != t2) {
        t4 = this->builders[i];
        t5 = t4->GetCreateGeometrySize(geomAlign);
        t6 = t5 + ((v1 + geomAlign - 1) & ~(geomAlign - 1));
        if (maxAlign < geomAlign) {
            v2 = geomAlign;
        } else {
            v2 = maxAlign;
        }
        v1 = t6;
        i++;
        maxAlign = v2;
    }
    t7 = this->renderableCount;
    v3 = 0;
    v4 = v1;
    v5 = maxAlign;
    while (v3 != t7) {
        t8 = this->builders[this->renderableGeomMap[v3]];
        t9 = t8->GetCreateRenderableSize(rendAlign);
        t10 = t9 + ((v4 + rendAlign - 1) & ~(rendAlign - 1));
        if (v5 < rendAlign) {
            v6 = rendAlign;
        } else {
            v6 = v5;
        }
        v4 = t10;
        v3++;
        v5 = v6;
    }
    this->createAlign = v5;
    this->createSize = v4;
}
#endif

// 0x80255908, size 0x250, line 142
// TODO: void Graphics::ModelPrototype::CreateModel(Graphics::Model *, void *, int, const Math::Matrix43 &, bool, Math::Matrix43 *) const
//   locals: Memory::StackAllocator allocator; Graphics::ModelJointBuffer *jointBuf; Graphics::Renderable3DTransform *xform
//           Data; Math::Matrix43 *jointData; int end; int i; int geomAlign; int rendAlign; int geomIndex

// 0x80255B5C, size 0x114, line 225
// TODO: int Graphics::ModelPrototype::InstanceParamLookup(unsigned long long, const World::ModelInstanceParamData *&) const
//   locals: unsigned int min; unsigned int max; int count; unsigned int mid
