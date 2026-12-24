// 0x801C41A0, size 0x1A4, line 48
static inline float PrepareXZ_inl1(zSweptCircle *t2) {
    return t2->dir.x;
}
void zSweptCircle::PrepareXZ(const xVec3 &a0, float a1, const xVec3 &a2, float dist) {
    float t3 = a0.z;
    this->start.x = a0.x;
    (&this->start)->y = t3;
    xVec3 end;
    this->radius = a1;
    end.x = a2.x * dist + a0.x;
    end.y = a2.y * dist + a0.y;
    float t1 = a2.length2XZ();
    end.z = t3 + a2.z * dist;
    this->end.x = end.x;
    this->end.y = end.z;
    xVec2 &t4 = this->dir;
    t4.x = a2.x;
    t4.y = a2.z;
    t3 = xrsqrt(t1);
    if (t1 * t3 < 1e-05f) {
        t4.x = 0.0f;
        t4.y = 1.0f;
        this->dist = 0.0f;
    } else {
        t4.x *= 1.0f / (t1 * t3);
        t4.y *= 1.0f / (t3 * t1);
        this->dist = dist * (t1 * t3);
    }
    this->left.x = -t4.y;
    this->left.y = PrepareXZ_inl1(this);
    ((xVec3 *)&this->curDist)->x = this->dist;
    xVec3 *t5 = (xVec3 *)&this->curDist;
    t5->y = this->end.x;
    t5->z = this->end.y;
    this->hitSomething = false;
}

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
