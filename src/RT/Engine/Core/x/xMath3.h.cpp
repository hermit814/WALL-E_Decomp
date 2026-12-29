// xMath3.h.cpp: written by hand, 1 of 12 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xMath3.h.cpp):
//   xMat4x3ToWorld, xMat3x3RMulVec, xMat3x3Normalize, xMat4x3Copy, xMat4x3ToNGMatrix, xMat4x3FromNGMatrix,
//   xMat3x3Rot, xMat3x3Copy, xMat3x3Identity, xMat3x3MulScale
// Not matching yet:
//   xMat4x3ToLocal

// xMath3.h : functions of the header that the game contains
// 0x80006570, size 0x1CC, line 3836
inline void xMat4x3Invert(xMat4x3 *o, const xMat4x3 *m)
{
    o->right.x = m->up.y * m->at.z - m->up.z * m->at.y;
    o->right.y = -(m->right.y * m->at.z - m->right.z * m->at.y);
    o->right.z = m->right.y * m->up.z - m->right.z * m->up.y;
    F32 det = o->right.x * m->right.x + o->right.y * m->up.x + o->right.z * m->at.x;
    F32 normalize = !(det >= -1e-15f && det <= 1e-15f) ? 1.0f / det : 1.0f;
    o->right.x *= normalize;
    o->right.y *= normalize;
    o->right.z *= normalize;
    o->up.x = -(m->up.x * m->at.z - m->up.z * m->at.x) * normalize;
    o->up.y = (m->right.x * m->at.z - m->right.z * m->at.x) * normalize;
    o->up.z = -(m->right.x * m->up.z - m->right.z * m->up.x) * normalize;
    o->at.x = (m->up.x * m->at.y - m->up.y * m->at.x) * normalize;
    o->at.y = -(m->right.x * m->at.y - m->right.y * m->at.x) * normalize;
    o->at.z = (m->right.x * m->up.y - m->right.y * m->up.x) * normalize;
    o->pos.x = -(m->pos.x * o->right.x + m->pos.y * o->up.x + m->pos.z * o->at.x);
    o->pos.y = -(m->pos.x * o->right.y + m->pos.y * o->up.y + m->pos.z * o->at.y);
    o->pos.z = -(m->pos.x * o->right.z + m->pos.y * o->up.z + m->pos.z * o->at.z);
}
