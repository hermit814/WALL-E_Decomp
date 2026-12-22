// 0x802993B4, size 0x14, line 36
hkpShapeContainer *hkpMoppBvTreeShape::getContainer() const {
    hkpShape *t1 = this->m_child.m_childShape;
    return t1->getContainer();
}
