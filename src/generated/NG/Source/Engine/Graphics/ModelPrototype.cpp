// 0x80255748, size 0x84, line 21
// TODO: void Graphics::ModelPrototype::Create(Graphics::Builder *const *, const unsigned short *, Math::Matrix43 *, const unsigned short *, const unsigned short *, int, int, int, int, int, const unsigned long long *, const World::ModelInstanceParamData *, const World::ModelPartDefinition *, unsigned short, Graphics::Skeleton *)

// 0x802557CC, size 0x13C, line 96
void Graphics::ModelPrototype::InitCreateModelSize() {
    int maxAlign;
    int size;
    unsigned short t1;
    int end_2;
    int i;
    int i_2;
    Graphics::Builder *t2;
    int t3;
    int rendSize;
    Graphics::Builder *t4;
    int t5;
    maxAlign = 16;
    size = (this->childTransformCount + 1) << 6;
    if (this->skeleton) {
        size += this->skeleton->skinJointTotal * 48;
        size += 12;
    }
    t1 = this->geomCount;
    size += 12;
    size += (t1 + this->renderableCount) << 2;
    i = 0;
    int geomAlign;
    for (; i != t1; i++) {
        t2 = this->builders[i];
        t3 = ((VObj_0_8_10AE *)t2)->f8(&geomAlign);
        size = t3 + ((size + geomAlign - 1) & ~(geomAlign - 1));
        if (maxAlign < geomAlign) {
            maxAlign = geomAlign;
        }
    }
    end_2 = this->renderableCount;
    i_2 = 0;
    int rendAlign;
    for (; i_2 != end_2; i_2++) {
        rendSize = this->renderableGeomMap[i_2];
        t4 = this->builders[rendSize];
        t5 = ((VObj_0_15_10AE *)t4)->f15(&rendAlign);
        size = t5 + ((size + rendAlign - 1) & ~(rendAlign - 1));
        if (maxAlign < rendAlign) {
            maxAlign = rendAlign;
        }
    }
    this->createAlign = maxAlign;
    this->createSize = size;
}

// 0x80255908, size 0x250, line 142
// TODO: void Graphics::ModelPrototype::CreateModel(Graphics::Model *, void *, int, const Math::Matrix43 &, bool, Math::Matrix43 *) const
//   locals: Memory::StackAllocator allocator; Graphics::ModelJointBuffer *jointBuf; Graphics::Renderable3DTransform *xform
//           Data; Math::Matrix43 *jointData; int end; int i; int geomAlign; int rendAlign; int geomIndex

#ifdef NON_MATCHING
// 0x80255B5C, size 0x114, line 225. Compiles, but does not match the original code.
int Graphics::ModelPrototype::InstanceParamLookup(unsigned long long a0, const World::ModelInstanceParamData *&a1) const {
    unsigned int min = 0;
    unsigned int max = this->instanceParamCount;
    while (min != max) {
        unsigned int mid = min + ((max - min) >> 1);
        if (!(*(unsigned long long *)&this->instanceParamKey[mid] < a0)) {
            max = mid;
        }
        if (*(unsigned long long *)&this->instanceParamKey[mid] < a0) {
            min = mid + 1;
        }
    }
    if (min == this->instanceParamCount) {
        return 0;
    }
    if (a0 != *(unsigned long long *)&this->instanceParamKey[min]) {
        return 0;
    }
    int count = 1;
    unsigned int v1 = min << 3;
    a1 = (const World::ModelInstanceParamData *)((char *)this->instanceParamData + v1);
    min++;
    for (; min < this->instanceParamCount && !(a0 != *(unsigned long long *)&this->instanceParamKey[min]); min++) {
        count++;
    }
    return count;
}
#endif
