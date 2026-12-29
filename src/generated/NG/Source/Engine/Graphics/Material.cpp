// 0x80251D58, size 0x4C, line 9
void Graphics::Material::RenderAttach() {
int d__ __attribute__((aligned(16))); (void)d__;
    Graphics::MaterialDepot *t1 = Graphics::MaterialDepot::g_instance;
    if (!this->listNode.prev) {
        NodeType__v7 *t2 = &this->listNode;
        VoidList *t3 = &t1->materials;
        t1->materials.PushBack((Util::NodeListBase::NodeHeader *)t2);
        t1->dirty = true;
    }
}

// 0x80251DA4, size 0x3C, line 14
void Graphics::Material::RenderDetach() {
    Graphics::MaterialDepot &depot = *Graphics::MaterialDepot::g_instance;
    Util::NodeListBase::Unlink((Util::NodeListBase::NodeHeader *)((char *)this + 0xc));
    *((bool *)&depot + 0x14) = true;
}
