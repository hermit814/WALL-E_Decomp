// 0x8011E220, size 0x28, line 19
void zNPCInfoNodePathInfo::Update(float a0) {
    xMovePoint *v1;
    if (this->pathMovepoint) {
        v1 = *this->pathMovepoint;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    this->lastValidMP = v1;
}
