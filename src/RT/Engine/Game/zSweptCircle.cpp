#ifdef NON_MATCHING
// 0x801C41A0, size 0x1A4, line 48. Compiles, but does not match the original code.
void zSweptCircle::PrepareXZ(const xVec3 &a0, float a1, const xVec3 &a2, float dist) {
    this->start.x = a0.x;
    this->start.y = a0.z;
    this->radius = a1;
    float t1 = a2.dotXZ(a2);
    xVec3 end;
    end.assign(a2.x * dist + a0.x, a2.y * dist + a0.y, a2.z * dist + a0.z);
    this->end.x = end.x;
    this->end.y = end.z;
    this->dir.x = a2.x;
    this->dir.y = a2.z;
    float dirLength = xrsqrt(t1);
    if (t1 * dirLength < 1e-05f) {
        this->dir.x = 0.0f;
        this->dir.y = 1.0f;
        this->dist = 0.0f;
    } else {
        this->dir.x *= 1.0f / (t1 * dirLength);
        this->dir.y *= 1.0f / (t1 * dirLength);
        this->dist = dist * (t1 * dirLength);
    }
    this->left.x = -this->dir.y;
    this->left.y = this->dir.x;
    ((xVec3 *)&this->curDist)->assign(this->dist, this->end.x, this->end.y);
    this->hitSomething = false;
}
#endif

#ifdef NON_MATCHING
// 0x801C4350, size 0x22C, line 96. Compiles, but does not match the original code.
bool zSweptCircle::SweptCircleToPoint(xVec2 &point) {
    xVec2 toStart;
    toStart.x = this->start.x - point.x;
    toStart.y = this->start.y - point.y;
    float startAlong = -(this->dir.x * toStart.x + this->dir.y * (this->start.y - point.y));
    if (startAlong <= 0.0f) {
        return false;
    }
    float distAway = this->left.y;
    float t1 = this->left.x * toStart.x + distAway * toStart.y;
    if (t1 <= -((const zSweptCircle *)this)->radius || t1 >= ((const zSweptCircle *)this)->radius) {
        return false;
    }
    float distToStart2;
    if (toStart.x * toStart.x + toStart.y * toStart.y <= ((const zSweptCircle *)this)->radius * ((const zSweptCircle *)this)->radius) {
        this->hitSomething = true;
        this->curDist = 0.0f;
        this->curEnd = this->start;
        this->contactPoint = point;
        return true;
    }
    float backDist = this->radius - Math::sqrt(1e-05f + (((const zSweptCircle *)this)->radius * ((const zSweptCircle *)this)->radius - t1 * t1));
    if (startAlong < this->curDist + this->radius - backDist) {
        distToStart2 = startAlong + backDist - this->radius;
        this->curDist = distToStart2;
        float v1 = xmax(0.0f, distToStart2);
        this->curDist = v1;
        this->curEnd.x = this->dir.x * (float)(double)v1 + this->start.x;
        this->curEnd.y = this->dir.y * (float)(double)v1 + this->start.y;
        this->hitSomething = true;
        this->contactPoint = point;
        return true;
    }
    return false;
}
#endif
