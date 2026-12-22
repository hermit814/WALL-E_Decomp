// 0x8027CD18, size 0x1C, line 52
// TODO: void Graphics::StaticHolder::Destroy(Memory::AbstractAllocator &)

// 0x8027CD34, size 0x1C, line 59
// TODO: void Graphics::StaticHolder::Attach()

// 0x8027CD50, size 0x18, line 63
void Graphics::StaticHolder::TailDetach() {
    this->builder.attached = false;
    this->builder.detachPending = true;
    Graphics::SceneGraph::TailDetachNode(&this->builder);
}
