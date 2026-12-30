// 0x80288F1C, size 0x1C, line 464
void Math::CollKDTree::FixHeader() {
    unsigned int t1 = this->branchCount;
    this->branchList = (Math::CollKDTree::Branch *)((char *)this + 0x10);
    this->triangleList = (Math::CollKDTree::Triangle *)((char *)((char *)this + 0x10) + t1 * 16);
}

// 0x80288F38, size 0x34, line 470
void Math::CollKDTree::FixVerts(const Math::Vector3 *a0) {
    unsigned int i = 0;
    for (; i < this->triangleCount; i++) {
        this->triangleList[i].v0 = (Math::Vector3 *)((int)((Math::CollKDTree::Triangle *const)this->triangleList)[i].v0 + (char *)a0);
    }
}

// 0x80288F6C, size 0x34, line 477
static inline unsigned int UnfixVerts_inl1(Math::Vector3 *t1, unsigned int t2, Math::CollKDTree *t3) {
    t3->triangleList[t2].v0 = t1;
    t2++;
    return t2;
}
void Math::CollKDTree::UnfixVerts(const Math::Vector3 *a0) {
    for (unsigned int i = 0; i < this->triangleCount; i = UnfixVerts_inl1((Math::Vector3 *)((int)this->triangleList[i].v0 - (int)a0), i, this)) {
    }
}

// 0x80288FA0, size 0xAE4, line 573
// TODO: bool Math::TriBoxOverlap(const Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Vector &)
//   locals: Math::Vector v0; Math::Vector v1; Math::Vector v2; Math::Vector e0; Math::Vector e1; Math::Vector e2; Math::Ve
//           ctor eabs; Math::Vector lower; Math::Vector upper; Math::Vector normal; float d; float p0; float p1; float p2;
//            float rad; float tmpmin; float tmpmax
