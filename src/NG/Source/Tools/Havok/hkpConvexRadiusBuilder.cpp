// hkpConvexRadiusBuilder.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 112, 85, 115, 101, 114, 67, 111, 110, 118, 101, 120, 82, 97, 100, 105, 117, 115, 66, 117, 105, 108, 100, 101, 114, 0 };
extern const unsigned char pool_0020[40]; const unsigned char pool_0020[40] __attribute__((aligned(8))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 112, 85, 115, 101, 114, 67, 111, 110, 118, 101, 120, 82, 97, 100, 105, 117, 115, 66, 117, 105, 108, 100, 101, 114, 62, 0 };
// Functions and globals defined in other units, or later in this one
typedef struct xE16 { char b[16]; } xE16;
extern "C" int __vt__26hkpUserConvexRadiusBuilder[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x804434BC, size 0x8, hkpConvexTranslateShape::getTranslation
extern "C" int getTranslation__23hkpConvexTranslateShapeCFv(void *self) {
    return (int)((char *)self + 0x20);
}

// 0x804434C4, size 0x8, hkpConvexTranslateShape::getChildShape
extern "C" int getChildShape__23hkpConvexTranslateShapeCFv(void *self) {
    return *(int *)((char *)self + 0x18);
}

// 0x804434CC, size 0x8, hkpConvexTransformShape::getTransform
extern "C" int getTransform__23hkpConvexTransformShapeCFv(hkpConvexTransformShape *self) {
    return (int)&self->m_transform;
}

// 0x804434D4, size 0x8, hkpConvexTransformShape::getChildShape
extern "C" int getChildShape__23hkpConvexTransformShapeCFv(hkpConvexTransformShape *self) {
    return (int)self->m_childShape.m_childShape;
}

// 0x804434DC, size 0x8, hkpTransformShape::getTransform
extern "C" int getTransform__17hkpTransformShapeCFv(void *self) {
    return (int)((char *)self + 0x30);
}

// 0x804434E4, size 0x8, hkpTransformShape::getChildShape
extern "C" int getChildShape__17hkpTransformShapeCFv(void *self) {
    return *(int *)((char *)self + 0x14);
}

// 0x804434EC, size 0x10, hkpCylinderShape::getVertex
extern "C" int getVertex__16hkpCylinderShapeCFi(void *a0, int a1) {
    return (int)((char *)&((xE16 *)((char *)a0 + 0x20))[a1]);
}

// 0x804434FC, size 0x8, hkpBoxShape::getHalfExtents
extern "C" int getHalfExtents__11hkpBoxShapeCFv(hkpBoxShape *self) {
    return (int)&self->m_halfExtents;
}

// 0x80443504, size 0x10, hkpTriangleShape::getVertex
extern "C" int getVertex__16hkpTriangleShapeCFi(hkpTriangleShape *a0, int a1) {
    return (int)((char *)&((xE16 *)&a0->m_vertexA)[a1]);
}

// 0x80443514, size 0x1DC, hkArray<..>::__as: instance of a class template, emitted by instances_hkpConvexRadiusBuilder below
// 0x804436F0, size 0x68, hkpUserConvexRadiusBuildercreate
extern "C" void hkpUserConvexRadiusBuildercreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 20, 21);
    *(unsigned short *)((char *)t2 + 0x4) = 20;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(int *)t2 = (int)__vt__26hkpUserConvexRadiusBuilder;
        *(int *)((char *)t2 + 0x8) = 0;
        *(int *)((char *)t2 + 0xc) = 0;
        *(int *)((char *)t2 + 0x10) = 0x80000000;
    }
}

// 0x80443758, size 0x208, hkpUserConvexRadiusBuilder::destructor
extern "C" void *__dt__26hkpUserConvexRadiusBuilderFv(void *self, int a1) {
    if (self) {
        hkArrayDtor<8, -1>(((char *)self + 0x8));
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 21);
        }
    }
    return self;
}

// 0x80443960, size 0x34, TODO: __sinit_\hkpConvexRadiusBuilder_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConvexRadiusBuilder(void *p) {
    ((hkArray<hkVector4> *)p)->operator=(*(const hkArray<hkVector4> *)p);
}
#pragma dont_inline reset
