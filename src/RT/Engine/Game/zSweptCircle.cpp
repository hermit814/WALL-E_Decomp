// 0x801C41A0, size 0x1A4, line 48
// TODO: void zSweptCircle::PrepareXZ(const xVec3 &, float, const xVec3 &, float)
//   locals: xVec3 end; float dirLength

#ifdef NON_MATCHING
// 0x801C4350, size 0x22C, line 96. Compiles, but does not match the original code.
bool zSweptCircle::SweptCircleToPoint(xVec2 &point) {
    xVec2 toStart;
    float t1 = this->start.y;
    float t2 = this->start.x;
    float t3 = t1 - point.y;
    float t4 = t2 - point.x;
    float t7 = this->dir.x;
    float t8 = this->dir.y * t3;
    float n3 = t3;
    float n2 = t4;
    toStart.x = n2;
    float t9 = t7 * t4 + t8;
    toStart.y = n3;
    float t11 = -t9;
    if (!(t11 <= 0.0f)) {
        float t13 = this->radius;
        float t14 = this->left.x * t4 + this->left.y * t3;
        if (t14 > -t13 && t14 < t13) {
            if (t4 * t4 + t3 * t3 <= t13 * t13) {
                float n4 = t2;
                float n5 = t1;
                this->hitSomething = true;
                this->curDist = 0.0f;
                this->curEnd.x = n4;
                this->curEnd.y = n5;
                this->contactPoint = point;
            } else {
                float t15 = 1e-05f + (t13 * t13 - t14 * t14);
                float t16 = this->radius - t15 * xrsqrt(t15);
                if (t11 < this->curDist + this->radius - t16) {
                    float t17 = t11 + t16 - this->radius;
                    this->curDist = t17;
                    float v1 = t17;
                    if (0.0f > v1) {
                        v1 = 0.0f;
                    }
                    float t18 = (float)(double)v1;
                    float n6 = this->dir.x * t18 + this->start.x;
                    float n7 = this->dir.y * t18 + this->start.y;
                    this->curDist = v1;
                    this->curEnd.x = n6;
                    this->curEnd.y = n7;
                    this->hitSomething = true;
                    this->contactPoint = point;
                    return true;
                }
                return false;
            }
            return true;
        }
        return false;
    }
    return false;
}
#endif
