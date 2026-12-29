// zSweptCircle.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x801C41A0, size 0x1A4, line 48
void zSweptCircle::PrepareXZ(const xVec3 &start, float radius, const xVec3 &dir, float dist)
{
    this->start.assign(start.x, start.z);
    this->radius = radius;
    xVec3 end;
    end.AddScale(start, dir, dist);
    this->end.assign(end.x, end.z);
    this->dir.assign(dir.x, dir.z);
    F32 dirLength = this->dir.length();
    if (dirLength < EPSILON) {
        this->dir.assign(0.0f, 1.0f);
        this->dist = 0.0f;
    } else {
        this->dir.Scale(1.0f / dirLength); this->dist = dist * dirLength;
    }
    left.assign(-this->dir.y, this->dir.x);
    Reset();
}

// inlined everywhere, debug size 0x44
void zSweptCircle::Reset()
{
    curDist = dist;
    curEnd = end;
    hitSomething = false;
}

// 0x801C4350, size 0x22C, line 96
// !! not matching yet, text of rat zSweptCircle.cpp:33
bool zSweptCircle::SweptCircleToPoint(xVec2 &point)
{
    xVec2 toStart;
    toStart.Sub(start, point);

    F32 startAlong = -dir.dot(toStart);
    if (startAlong <= 0.0f) {
        return false;
    }

    F32 distAway = left.dot(toStart);
    if (distAway <= -radius || distAway >= radius) {
        return false;
    }

    F32 distToStart2 = toStart.length2();
    if (distToStart2 <= radius * radius) {
        hitSomething = true;
        curDist = 0.0f;
        curEnd = start;
        contactPoint = point;
        return true;
    }

    F32 backDist = radius - xsqrt(radius * radius - distAway * distAway + EPSILON);
    if (startAlong < curDist + radius - backDist) {
        curDist = startAlong + backDist - radius;
        curDist = MAX(0.0f, curDist);
        curEnd.AddScale(start, dir, curDist);
        hitSomething = true;
        contactPoint = point;
        return true;
    }

    return false;
}
