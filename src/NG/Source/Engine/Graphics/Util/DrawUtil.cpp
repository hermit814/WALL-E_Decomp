// 0x8027CD18, size 0x1C, line 52
void Graphics::StaticHolder::Destroy(Memory::AbstractAllocator &a0) {
    a0.freeCB(&a0, this->builderMem, this->builderMemSize);
}

// 0x8027CD34, size 0x1C, line 59
void Graphics::StaticHolder::Attach() {
    this->builder.updateThread = true;
    this->builder.attached = true;
    ((VObj_0_1_663C *)&this->builder)->f1();
}

// 0x8027CD50, size 0x18, line 63
void Graphics::StaticHolder::TailDetach() {
    this->builder.attached = false;
    this->builder.detachPending = true;
    Graphics::SceneGraph::TailDetachNode(&this->builder);
}
