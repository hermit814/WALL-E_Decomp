// zPlayerConstrainer.cpp: written by hand, 3 of 5 functions match the original (REV0).
// Not matching yet:
//   zPlayerConstrainer::PlayersOOB, zPlayerConstrainer::PositionOOB

// 0x80175820, size 0x28, line 34
zPlayerConstrainer::zPlayerConstrainer()
{
    sEnabled = true;
    sDebugRender = false;
    sDrawnFrame = -1;
}

// 0x80175850, size 0x14, line 41
void zPlayerConstrainer::SetConstraints(float nearWall, float farWall)
{
    sNearWall = nearWall;
    sFarWall = farWall;
}

// 0x80175870, size 0x1C, line 47
void zPlayerConstrainer::GetDefaults(float &nearWall, float &farWall)
{
    nearWall = 5.0f;
    farWall = 20.0f;
}

// inlined everywhere (text of rat xDraw.h:81)
inline void xDrawGrid(const xVec3& c1, const xVec3& c2, const xVec3& up, F32 spacing_hint)
{}

// inlined everywhere, debug size 0xf8
static void DrawPlane(const xVec3 &normal, const xMat4x3 &viewMat, float offset, float width, float height)
{
    xVec3 forward;
    xVec3Cross(forward, viewMat.up, normal);
    xVec3 c1, c2;
    c2.AddScale(viewMat.pos, normal, offset);
    c1.AddCombine(c2, viewMat.up, 0.5f * height, forward, width);
    c2.AddScale(viewMat.up, 0.5f * -height);
    xDrawGrid(c1, c2, viewMat.up, 0.5f);
}

// inlined everywhere, debug size 0x88
static void DrawFrustrumPlanes(xVec3 &nLeft, xVec3 &nRight, const xMat4x3 &viewMat, float offset)
{
    DrawPlane(nLeft, viewMat, offset, 20.0f, 5.0f);
    DrawPlane(nRight, viewMat, offset, -20.0f, 5.0f);
}

// inlined everywhere (text of rat xVec3Inlines.h:170)
inline void xVec3Inv(xVec3* o, const xVec3* v)
{
    o->x = -v->x, o->y = -v->y, o->z = -v->z;
}



// inlined everywhere, debug size 0x20
static F32 DotXZ(const xVec3 &a, const xVec3 &b)
{ return a.x * b.x + a.z * b.z; }

// inlined everywhere (text of rat xDraw.h:80)
inline void xDrawArrow(const xVec3* from, const xVec3* dir, bool asRay, F32 length)
{}

// inlined everywhere, debug size 0x24
static void myDrawArrow(const xVec3 *origin, const xVec3 *dir, float length)
{
    xDrawArrow(origin, dir, false, length);
}
