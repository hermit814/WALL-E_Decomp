#ifdef UNIT_GFxArray
// 0x80485910, size 0xC, line 416
GArrayAdaptor<GASValue *>::GArrayAdaptor(GASValue **a0, unsigned int a1) {
    this->Array = a0;
    this->Size = a1;
}

// 0x80483F00, size 0x26C, line 760
// TODO: GAlg::QuickSort<GArrayAdaptor<GASValue *>, GASArraySortFunctor>(GArrayAdaptor<GASValue *> &, GASArraySortFunctor, int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

// 0x80485360, size 0x26C, line 760
// TODO: GAlg::QuickSort<GArrayAdaptor<GASValue *>, GASArraySortOnFunctor>(GArrayAdaptor<GASValue *> &, GASArraySortOnFunctor, int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

#endif

#ifdef UNIT_GFxEdgeAAGen
// 0x804B03B0, size 0x60, line 291
// TODO: GPodVector<unsigned int>::~GPodVector()

#endif

#ifdef UNIT_GFxGlyphCache
// 0x804D55F0, size 0x10, line 513
void GPodStructAllocator<GFxGlyphNode, 127>::Free(GFxGlyphNode *a0) {
    a0->pNext = (GFxGlyphNode *)this->FirstEmptySlot;
    this->FirstEmptySlot = (GFxBatchPackage *)a0;
}

#endif

#ifdef UNIT_GFxMesh
// 0x804EEA20, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::PathInfoType, 6>::~GPodBVector()
//   locals: GTessellator::PathInfoType **blk

// 0x804EEAD0, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::EdgeType, 10>::~GPodBVector()
//   locals: GTessellator::EdgeType **blk

// 0x804EEB80, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::MonoChainType, 6>::~GPodBVector()
//   locals: GTessellator::MonoChainType **blk

// 0x804EEC30, size 0xB0, line 104
// TODO: GPodBVector<unsigned int, 10>::~GPodBVector()
//   locals: unsigned int **blk

// 0x804EED40, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::IntersectionType, 6>::~GPodBVector()
//   locals: GTessellator::IntersectionType **blk

// 0x804EEE50, size 0xB0, line 104
// TODO: GPodBVector<GPointType, 10>::~GPodBVector()
//   locals: GPointType **blk

// 0x804EEF60, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::BaseLineType, 4>::~GPodBVector()
//   locals: GTessellator::BaseLineType **blk

// 0x804EF010, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::PendingEndType, 6>::~GPodBVector()
//   locals: PendingEndType **blk

// 0x804EF0C0, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::MonotoneType, 6>::~GPodBVector()
//   locals: GTessellator::MonotoneType **blk

// 0x804EF170, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::MonoVertexType, 10>::~GPodBVector()
//   locals: MonoVertexType **blk

// 0x804EF220, size 0xB0, line 104
// TODO: GPodBVector<GTessellator::TriangleType, 10>::~GPodBVector()
//   locals: TriangleType **blk

// 0x804EF2D0, size 0xB0, line 104
// TODO: GPodBVector<unsigned int, 8>::~GPodBVector()
//   locals: unsigned int **blk

// 0x804EF3A0, size 0x20, line 118
GPodBVector<unsigned int, 8>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 256;
}

// 0x804EF3E0, size 0x20, line 118
GPodBVector<GTessellator::MonotoneType, 6>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 64;
}

// 0x804EF400, size 0x20, line 118
// TODO: GPodBVector<GTessellator::PendingEndType, 6>::GPodBVector()

// 0x804EF420, size 0x20, line 118
GPodBVector<GTessellator::BaseLineType, 4>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 16;
}

// 0x804EF490, size 0x20, line 118
GPodBVector<GTessellator::IntersectionType, 6>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 64;
}

// 0x804EF4B0, size 0x20, line 118
GPodBVector<unsigned int, 10>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 1024;
}

// 0x804EF4F0, size 0x20, line 118
GPodBVector<GTessellator::MonoChainType, 6>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 64;
}

// 0x804EF530, size 0x20, line 118
GPodBVector<GTessellator::PathInfoType, 6>::GPodBVector() {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = 64;
}

// 0x804EF380, size 0x1C, line 126
// TODO: GPodBVector<GTessellator::TriangleType, 10>::GPodBVector(unsigned int)

// 0x804EF3C0, size 0x1C, line 126
// TODO: GPodBVector<GTessellator::MonoVertexType, 10>::GPodBVector(unsigned int)

// 0x804EF510, size 0x1C, line 126
GPodBVector<GTessellator::EdgeType, 10>::GPodBVector(unsigned int a0) {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = a0;
}

// 0x804EF550, size 0x1C, line 126
GPodBVector<GPointType, 10>::GPodBVector(unsigned int a0) {
    this->Size = 0;
    this->NumBlocks = 0;
    this->MaxBlocks = 0;
    this->Blocks = 0;
    this->BlockPtrInc = a0;
}

// 0x804EE9C0, size 0x60, line 291
// TODO: GPodVector<bool>::~GPodVector()

// 0x804EECE0, size 0x60, line 291
// TODO: GPodVector<GTessellator::MonoChainType *>::~GPodVector()

// 0x804EEDF0, size 0x60, line 291
// TODO: GPodVector<int>::~GPodVector()

// 0x804EEF00, size 0x60, line 291
// TODO: GPodVector<GTessellator::ScanChainType>::~GPodVector()

// 0x804EF440, size 0x14, line 292
GPodVector<GTessellator::ScanChainType>::GPodVector() {
    this->Size = 0;
    this->Capacity = 0;
    this->Array = 0;
}

// 0x804EF470, size 0x14, line 292
GPodVector<int>::GPodVector() {
    this->Size = 0;
    this->Capacity = 0;
    this->Array = 0;
}

// 0x804EF4D0, size 0x14, line 292
GPodVector<GTessellator::MonoChainType *>::GPodVector() {
    this->Size = 0;
    this->Capacity = 0;
    this->Array = 0;
}

// 0x804EF570, size 0x14, line 292
GPodVector<bool>::GPodVector() {
    this->Size = 0;
    this->Capacity = 0;
    this->Array = 0;
}

// 0x804EF590, size 0x14, line 292
GPodVector<unsigned int>::GPodVector() {
    this->Size = 0;
    this->Capacity = 0;
    this->Array = 0;
}

#endif

#ifdef UNIT_GFxPlayerImpl
// 0x8051E4E0, size 0x728, line 760
// TODO: GAlg::QuickSort<std::garray<GPtr<GFxASCharacter>>, GASTabIndexSortFunctor>(std::garray<GPtr<GFxASCharacter>> &, GASTabIndexSortFunctor, int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

// 0x8051EC10, size 0xE5C, line 760
// TODO: GAlg::QuickSort<std::garray<GPtr<GFxASCharacter>>, GASAutoTabSortFunctor>(std::garray<GPtr<GFxASCharacter>> &, GASAutoTabSortFunctor, int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

#endif

#ifdef UNIT_GRasterizer
// 0x805AFCC0, size 0x284, line 760
// TODO: GAlg::QuickSort<GArrayAdaptor<GRasterizer::Cell *>, bool (*)(const GRasterizer::Cell *, const GRasterizer::Cell *)>(GArrayAdaptor<GRasterizer::Cell *> &, bool (*)(const GRasterizer::Cell *, const GRasterizer::Cell *), int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

#endif

#ifdef UNIT_GRectPacker
// 0x805B04A0, size 0x484, line 760
// TODO: GAlg::QuickSort<GPodBVector<GRectPacker::RectType, 8>, bool (*)(const GRectPacker::RectType &, const GRectPacker::RectType &)>(GPodBVector<GRectPacker::RectType, 8> &, bool (*)(const GRectPacker::RectType &, const GRectPacker::RectType &), int)
//   locals: int stack[80]; int *top; int base; int pivot; int j; int i; int len

#endif

#ifdef UNIT_GTessellator
// 0x805C5F40, size 0x104, line 137
// TODO: void GPodBVector<GPointType, 10>::add(const GPointType &)

// 0x805C5F30, size 0x8, line 189
unsigned int GPodBVector<GPointType, 10>::size() const {
    return this->Size;
}

// 0x805C61F0, size 0x18, line 199
// TODO: GPointType & GPodBVector<GPointType, 10>::operator[](unsigned int)

// 0x805C6FB0, size 0x380, line 760
// TODO: GAlg::QuickSort<GPodBVector<unsigned int, 10>, GTessellator::CmpScanbeams>(GPodBVector<unsigned int, 10> &, GTessellator::CmpScanbeams, int)
//   locals: int stack[80]; int *top; int base; int pivot; int j; int i; int len

// 0x805C7330, size 0x284, line 760
// TODO: GAlg::QuickSort<GPodVector<GTessellator::MonoChainType *>, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)>(GPodVector<GTessellator::MonoChainType *> &, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *), int)
//   locals: int stack[80]; int *top; int base; int j; int i; int len

// 0x805C7B30, size 0x62C, line 760
// TODO: GAlg::QuickSort<GPodBVector<GTessellator::MonotoneType, 6>, bool (*)(const GTessellator::MonotoneType &, const GTessellator::MonotoneType &)>(GPodBVector<GTessellator::MonotoneType, 6> &, bool (*)(const GTessellator::MonotoneType &, const GTessellator::MonotoneType &), int)
//   locals: int stack[80]; int *top; int base; int pivot; int j; int i; int len

// 0x805BF220, size 0xFC, line 860
// TODO: GAlg::InsertionSort<GPodBVector<GTessellator::IntersectionType, 6>, bool (*)(const GTessellator::IntersectionType &, const GTessellator::IntersectionType &)>(GPodBVector<GTessellator::IntersectionType, 6> &, bool (*)(const GTessellator::IntersectionType &, const GTessellator::IntersectionType &))
//   locals: int j; int i; int size

// 0x805BF190, size 0x90, line 952
// TODO: GAlg::UpperBound<GPodVector<GTessellator::MonoChainType *>, GTessellator::MonoChainType *, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *)>(const GPodVector<GTessellator::MonoChainType *> &, GTessellator::MonoChainType *const &, bool (*)(const GTessellator::MonoChainType *, const GTessellator::MonoChainType *))
//   locals: int len; int first; int half; int middle

#endif
