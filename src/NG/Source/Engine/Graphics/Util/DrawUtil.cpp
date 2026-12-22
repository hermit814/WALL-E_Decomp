// 0x8027CD18, size 0x1C, line 52
// TODO: void Graphics::StaticHolder::Destroy(Memory::AbstractAllocator &)

#ifdef NON_MATCHING
// 0x8027CD34, size 0x1C, line 59. Compiles, but does not match the original code.
void Graphics::StaticHolder::Attach() {
    this->builder.updateThread = true;
    this->builder.attached = true;
    ((void (*)())*(int *)((char *)*(int *)((char *)this + 0x4) + 0xc))();
}
#endif

// 0x8027CD50, size 0x18, line 63
void Graphics::StaticHolder::TailDetach() {
    this->builder.attached = false;
    this->builder.detachPending = true;
    Graphics::SceneGraph::TailDetachNode(&this->builder);
}
