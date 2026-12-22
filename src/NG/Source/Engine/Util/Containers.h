#ifdef UNIT_RTWAD00
// 0x80080E80, size 0xB4, line 580
// TODO: Util::BlockAllocatorArray<void *>::~BlockAllocatorArray()

#endif

#ifdef UNIT_NGWAD00
// 0x802303B8, size 0x1C, line 485
// TODO: bool Util::BlockAllocatorArray<Domains::MyUIDs>::ConstIterator::operator!=(const Util::BlockAllocatorArray<Domains::MyUIDs>::ConstIterator &) const

// 0x80230320, size 0x98, line 551
// TODO: unk::Iterator * Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::operator++()

// 0x80230318, size 0x8, line 559
// TODO: Domains::MyUIDs * Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::operator*() const

// 0x8022E29C, size 0xB8, line 580
// TODO: Util::BlockAllocatorArray<Domains::MyUIDs>::~BlockAllocatorArray()

#ifdef NON_MATCHING
// 0x8022FCA0, size 0x64, line 662. Compiles, but does not match the original code.
unk::Iterator Util::BlockAllocatorArray<Domains::MyUIDs>::Begin() {
    unk::Iterator ret_;
    int t1 = *(int *)*(int *)((char *)this + 0xc);
    ret_.it = (Domains::MyUIDs *)t1;
    ret_.owner = this;
    ret_.block = (Block *)*(int *)((char *)this + 0xc);
    int v1;
    while (ret_.block) {
        int v2 = 0;
        if ((unsigned int)t1 >= *(int *)v1 && (unsigned int)t1 <= *(int *)v1 + (*(int *)((char *)this + 0x4) << 3)) {
            v2 = 1;
        }
        if (v2) {
            return ret_;
        }
        ret_.block = (Block *)*(int *)((char *)v1 + 0x4);
    }
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80230290, size 0x88, line 671. Compiles, but does not match the original code.
unk::Iterator Util::BlockAllocatorArray<Domains::MyUIDs>::End() {
    unk::Iterator ret_;
    int t1 = *(int *)((char *)this + 0x4);
    int t2 = *(int *)((char *)this + 0x8) - 1;
    int t3 = t2 / t1;
    int t4 = *(int *)*(int *)((char *)this + 0x10);
    ret_.owner = this;
    int t5 = t4 + ((t2 - t3 * t1 + 1) << 3);
    ret_.it = (Domains::MyUIDs *)t5;
    ret_.block = (Block *)*(int *)((char *)this + 0xc);
    int v1 = t4;
    while (ret_.block) {
        int v2 = 0;
        if ((unsigned int)t5 >= *(int *)v1 && (unsigned int)t5 <= *(int *)v1 + (*(int *)((char *)this + 0x4) << 3)) {
            v2 = 1;
        }
        if (v2) {
            return ret_;
        }
        ret_.block = (Block *)*(int *)((char *)v1 + 0x4);
    }
    return ret_;
}
#endif

#endif

#ifdef UNIT_NGWAD01
// 0x8025DF50, size 0x8, line 135
// TODO: Graphics::RenderableSceneRef * Util::PoolArray<Graphics::RenderableSceneRef>::GetPool() const

// 0x8026D704, size 0x10, line 174
// TODO: BoundingBox * Util::PoolArray<@unnamed@WAD01_cpp@::BoundingBox>::operator[](int)

// 0x802540BC, size 0x8, line 218
// TODO: int Util::PoolArray<Graphics::RenderableSceneRef>::Size() const

// 0x8026D6FC, size 0x8, line 218
// TODO: int Util::PoolArray<@unnamed@WAD01_cpp@::BoundingBox>::Size() const

#ifdef NON_MATCHING
// 0x8026D618, size 0x6C, line 320. Compiles, but does not match the original code.
Util::StackPoolArray<BoundingBox>::StackPoolArray(int poolSize) {
    Memory::StaticStackAllocator *t1 = Memory::GetThreadStackAllocator();
    unsigned char *t2 = t1->mark;
    t1->mark = &t2[((poolSize << 5) + 15) & 0xfffffff0];
    this->size = 0;
    this->pool = (Graphics::View **)t2;
    this->poolSize = poolSize;
}
#endif

// 0x80250A30, size 0x78, line 321
// TODO: Util::StackPoolArray<int>::~StackPoolArray()

// 0x8026D684, size 0x78, line 321
// TODO: Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox>::~StackPoolArray()

#endif

#ifdef UNIT_NGWAD02
// 0x802AF8FC, size 0x14, line 128
// TODO: void Util::PoolArray<System::Module *>::SetPool(System::Module **, int)

// 0x802B0164, size 0x14, line 128
// TODO: void Util::PoolArray<Util::NodeList<System::Module::Hook>>::SetPool(Util::NodeList<System::Module::Hook> *, int)

// 0x802B0588, size 0x8, line 135
// TODO: ModuleReference * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleReference>::GetPool() const

// 0x802B1264, size 0x8, line 135
// TODO: int * Util::PoolArray<int>::GetPool() const

// 0x802B126C, size 0x8, line 135
// TODO: int ** Util::PoolArray<int *>::GetPool() const

// 0x802AF918, size 0x10, line 174
// TODO: System::Module ** Util::PoolArray<System::Module *>::operator[](int)

// 0x802B0554, size 0x10, line 174
// TODO: ModuleReference * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleReference>::operator[](int)

// 0x802B11E0, size 0x10, line 174
// TODO: ModuleRelationList * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::operator[](int)

// 0x802B1244, size 0x10, line 174
// TODO: int * Util::PoolArray<int>::operator[](int)

// 0x802B1254, size 0x10, line 174
// TODO: int ** Util::PoolArray<int *>::operator[](int)

// 0x802B127C, size 0x10, line 178
// TODO: System::Module ** Util::PoolArray<System::Module *>::operator[](int) const

// 0x802B11B8, size 0x18, line 182
// TODO: ModuleRelationList * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::Back()

// 0x802B11F0, size 0x8, line 200
// TODO: ModuleReference * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleReference>::Begin()

// 0x802B11F8, size 0x14, line 209
// TODO: ModuleReference * Util::PoolArray<@unnamed@WAD02_cpp@::ModuleReference>::End()

// 0x802B0188, size 0x8, line 218
// TODO: int Util::PoolArray<System::Module *>::Size() const

// 0x802B11A0, size 0x8, line 218
// TODO: int Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::Size() const

// 0x802B122C, size 0x8, line 226
// TODO: int Util::PoolArray<int>::MaxSize() const

// 0x802B0178, size 0x10, line 230
// TODO: bool Util::PoolArray<System::Module *>::Empty() const

// 0x802B11D0, size 0x10, line 230
// TODO: bool Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::Empty() const

// 0x802AF910, size 0x8, line 234
// TODO: void Util::PoolArray<System::Module *>::Resize(int)

// 0x802B054C, size 0x8, line 234
// TODO: void Util::PoolArray<@unnamed@WAD02_cpp@::ModuleReference>::Resize(int)

// 0x802B1234, size 0x8, line 234
// TODO: void Util::PoolArray<int>::Resize(int)

// 0x802B123C, size 0x8, line 234
// TODO: void Util::PoolArray<int *>::Resize(int)

// 0x802B1274, size 0x8, line 234
// TODO: void Util::PoolArray<Util::NodeList<System::Module::Hook>>::Resize(int)

// 0x802B1194, size 0xC, line 239
// TODO: void Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::Clear()

// 0x802B11A8, size 0x10, line 244
// TODO: void Util::PoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::PushBack()

// 0x802B0190, size 0x88, line 320
// TODO: Util::StackPoolArray<@unnamed@WAD02_cpp@::ModuleReference>::StackPoolArray(int)

// 0x802B0590, size 0x88, line 320
// TODO: Util::StackPoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::StackPoolArray(int)

// 0x802B0D50, size 0x88, line 320
// TODO: Util::StackPoolArray<int>::StackPoolArray(int)

// 0x802B0DD8, size 0x88, line 320
// TODO: Util::StackPoolArray<int *>::StackPoolArray(int)

// 0x802B0218, size 0x334, line 321
// TODO: Util::StackPoolArray<@unnamed@WAD02_cpp@::ModuleReference>::~StackPoolArray()

// 0x802B0618, size 0x334, line 321
// TODO: Util::StackPoolArray<@unnamed@WAD02_cpp@::ModuleRelationList>::~StackPoolArray()

// 0x802B0E60, size 0x334, line 321
// TODO: Util::StackPoolArray<int *>::~StackPoolArray()

// 0x8029AF14, size 0x8, line 937
int Util::PoolListBase::GetPoolSize() const {
    return this->poolSize;
}

// 0x802A43BC, size 0x10, line 944
bool Util::PoolListBase::Empty() const {
    return this->size == 0;
}

// 0x802A2B20, size 0x1C, line 999
// TODO: bool Util::PoolList<Scaleform::ViewNode *>::ConstIterator::operator!=(const Util::PoolList<Scaleform::ViewNode *>::ConstIterator &) const

// 0x802A5270, size 0x1C, line 999
// TODO: bool Util::PoolList<Scaleform::SFEventNode *>::ConstIterator::operator!=(const Util::PoolList<Scaleform::SFEventNode *>::ConstIterator &) const

// 0x802A5324, size 0x1C, line 999
// TODO: bool Util::PoolList<Scaleform::SFCallbackNode *>::ConstIterator::operator!=(const Util::PoolList<Scaleform::SFCallbackNode *>::ConstIterator &) const

// 0x802A2B10, size 0x10, line 1046
// TODO: unk::Iterator * Util::PoolList<Scaleform::ViewNode *>::Iterator::operator++()

// 0x802A5260, size 0x10, line 1046
// TODO: unk::Iterator * Util::PoolList<Scaleform::SFEventNode *>::Iterator::operator++()

// 0x802A5314, size 0x10, line 1046
// TODO: unk::Iterator * Util::PoolList<Scaleform::SFCallbackNode *>::Iterator::operator++()

// 0x802A2B04, size 0xC, line 1050
// TODO: Scaleform::ViewNode ** Util::PoolList<Scaleform::ViewNode *>::Iterator::operator*() const

// 0x802A5254, size 0xC, line 1050
// TODO: Scaleform::SFEventNode ** Util::PoolList<Scaleform::SFEventNode *>::Iterator::operator*() const

// 0x802A5308, size 0xC, line 1050
// TODO: Scaleform::SFCallbackNode ** Util::PoolList<Scaleform::SFCallbackNode *>::Iterator::operator*() const

// 0x802A5294, size 0x58, line 1069
// TODO: void Util::PoolList<Scaleform::SFEventNode *>::SetPool(Util::PoolList<Scaleform::SFEventNode *>::NodeType *, int)
//   locals: unk::NodeType *n; unk::NodeType *endn

// 0x802A5348, size 0x58, line 1069
// TODO: void Util::PoolList<Scaleform::SFCallbackNode *>::SetPool(Util::PoolList<Scaleform::SFCallbackNode *>::NodeType *, int)
//   locals: unk::NodeType *n; unk::NodeType *endn

// 0x802A165C, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::MovieNode *>::GetPool() const

// 0x802A1664, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::TextureNode *>::GetPool() const

// 0x802A166C, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::ViewNode *>::GetPool() const

// 0x802A1674, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::ScaleformListener *>::GetPool() const

// 0x802A528C, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::SFEventNode *>::GetPool() const

// 0x802A5340, size 0x8, line 1085
// TODO: unk::NodeType * Util::PoolList<Scaleform::SFCallbackNode *>::GetPool() const

// 0x8029FAD8, size 0x8, line 1090
// TODO: unk::Iterator Util::PoolList<Scaleform::ViewNode *>::Begin()

// 0x802A5238, size 0x8, line 1090
// TODO: unk::Iterator Util::PoolList<Scaleform::SFEventNode *>::Begin()

// 0x802A52EC, size 0x8, line 1090
// TODO: unk::Iterator Util::PoolList<Scaleform::SFCallbackNode *>::Begin()

// 0x8029FAEC, size 0x8, line 1099
// TODO: unk::Iterator Util::PoolList<Scaleform::ViewNode *>::End()

// 0x802A524C, size 0x8, line 1099
// TODO: unk::Iterator Util::PoolList<Scaleform::SFEventNode *>::End()

// 0x802A5300, size 0x8, line 1099
// TODO: unk::Iterator Util::PoolList<Scaleform::SFCallbackNode *>::End()

// 0x802A5200, size 0x38, line 1133
// TODO: unk::Iterator Util::PoolList<Scaleform::ViewNode *>::Erase(Util::PoolList<Scaleform::ViewNode *>::Iterator, Util::PoolList<Scaleform::ViewNode *>::Iterator)

// 0x802B120C, size 0x20, line 2062
// TODO: ModuleRelationNode * Util::PoolAllocator<@unnamed@WAD02_cpp@::ModuleRelationNode>::Alloc()

// 0x802B094C, size 0xD0, line 2089
// TODO: Util::StackPoolAllocator<@unnamed@WAD02_cpp@::ModuleRelationNode>::StackPoolAllocator(int)

// 0x802B0A1C, size 0x334, line 2090
// TODO: Util::StackPoolAllocator<@unnamed@WAD02_cpp@::ModuleRelationNode>::~StackPoolAllocator()

#endif
