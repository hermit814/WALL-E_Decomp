// 0x80244B70, size 0x8, line 42
Math::Matrix43 *Graphics::ModelPrototype::GetChildTransforms() {
    return this->childTransforms;
}

// 0x80244B78, size 0x8, line 44
unsigned short *Graphics::ModelPrototype::GetChildTransformParents() const {
    return this->childTransformParents;
}

// 0x80244B80, size 0x8, line 45
unsigned short *Graphics::ModelPrototype::GetRenderableTransformMap() const {
    return this->renderableTransformMap;
}

// 0x80242E7C, size 0x8, line 46
int Graphics::ModelPrototype::GetGeometryCount() const {
    return this->geomCount;
}

// 0x80241AD8, size 0x8, line 47
int Graphics::ModelPrototype::GetRenderableCount() const {
    return this->renderableCount;
}

// 0x80244AB0, size 0x8, line 48
int Graphics::ModelPrototype::GetChildTransformCount() const {
    return this->childTransformCount;
}

// 0x80241AE0, size 0x10, line 171
Graphics::Builder *Graphics::ModelPrototype::GetBuilder(int a0) {
    return this->builders[a0];
}
