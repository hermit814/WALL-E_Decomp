// hkpStorageExtendedMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpStorageExtendedMeshShape_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f;
}
extern const unsigned char pool_000C[28]; const unsigned char pool_000C[28] = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0028[49]; const unsigned char pool_0028[49] = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 58, 58, 83, 104, 97, 112, 101, 83, 117, 98, 112, 97, 114, 116, 83, 116, 111, 114, 97, 103, 101, 0 };
extern const unsigned char pool_0060[48]; const unsigned char pool_0060[48] __attribute__((aligned(8))) = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 58, 58, 77, 101, 115, 104, 83, 117, 98, 112, 97, 114, 116, 83, 116, 111, 114, 97, 103, 101, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__dt__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *, int);
extern "C" int __vt__27hkpStorageExtendedMeshShape[];
extern "C" int __vt__Q227hkpStorageExtendedMeshShape18MeshSubpartStorage[];
extern "C" int __vt__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorage[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#ifdef NON_MATCHING
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::MeshSubpartStorage *self, int a1);
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::ShapeSubpartStorage *self, int a1);
extern "C" int numIndices__Fii(int a0, int a1);
typedef struct xS8_49f6 { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_49f6;
extern "C" void *__ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(hkpExtendedMeshShape *, int);
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int expandOneShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *);
extern "C" int expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *);
extern "C" int recalcAabbExtents__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *);
#endif

// 0x80394E7C, size 0x18, hkpStorageExtendedMeshShape::MeshSubpartStorage::constructor
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::MeshSubpartStorage *self, int a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__Q227hkpStorageExtendedMeshShape18MeshSubpartStorage;
    return self;
}

// 0x80394E94, size 0x18, hkpStorageExtendedMeshShape::ShapeSubpartStorage::constructor
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::ShapeSubpartStorage *self, int a1) {
    self->m_referenceCount = 1;
    *(int *)self = (int)__vt__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorage;
    return self;
}

#ifdef NON_MATCHING
// 0x80394EAC, size 0x1B8, hkpStorageExtendedMeshShape::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__27hkpStorageExtendedMeshShapeF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape *a0, int a1) {
    int tmp3;
    int tmp2;
    int tmp1;
    tmp3 = *(int *)a1;
    __ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(a0, (int)&tmp3);
    int t1 = *(int *)a1;
    *(int *)a0 = (int)__vt__27hkpStorageExtendedMeshShape;
    *(int *)((char *)a0 + 0x10) = (int)(__vt__27hkpStorageExtendedMeshShape + 11);
    if (t1) {
        for (int v4 = 0; v4 < a0->m_numTrianglesSubparts; v4++) {
            hkpExtendedMeshShape::TrianglesSubpart *t2 = a0->m_trianglesSubparts;
            hkpStorageExtendedMeshShape::MeshSubpartStorage *t3 = a0->m_meshstorage.m_data[v4];
            if (t3) {
                tmp2 = *(int *)a1;
                __ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(t3, (int)&tmp2);
            }
            hkpStorageExtendedMeshShape::MeshSubpartStorage *t4 = a0->m_meshstorage.m_data[v4];
            t2[v4].m_vertexBase = (float *)t4->m_vertices.m_data;
            if ((signed char)(t2[v4].m_stridingType.m_storage == 1)) {
                t2[v4].m_indexBase = t4->m_indices16.m_data;
            } else {
                t2[v4].m_indexBase = t4->m_indices32.m_data;
            }
            if ((signed char)(t2[v4].m_materialIndexStridingType.m_storage == 1)) {
                t2[v4].m_materialIndexBase = t4->m_materialIndices.m_data;
            } else {
                t2[v4].m_materialIndexBase = t4->m_materialIndices16.m_data;
            }
            t2[v4].m_materialBase = (hkpMeshMaterial *)t4->m_materials.m_data;
        }
        for (int v5 = 0; v5 < a0->m_numShapesSubparts; v5++) {
            hkpExtendedMeshShape::ShapesSubpart *t5 = a0->m_shapesSubparts;
            hkpStorageExtendedMeshShape::ShapeSubpartStorage *t6 = a0->m_shapestorage.m_data[v5];
            if (t6) {
                tmp1 = *(int *)a1;
                __ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(t6, (int)&tmp1);
            }
            hkpStorageExtendedMeshShape::ShapeSubpartStorage *t7 = a0->m_shapestorage.m_data[v5];
            if ((signed char)(t5[v5].m_materialIndexStridingType.m_storage == 1)) {
                t5[v5].m_materialIndexBase = t7->m_materialIndices.m_data;
            } else {
                t5[v5].m_materialIndexBase = t7->m_materialIndices16.m_data;
            }
            t5[v5].m_materialBase = (hkpMeshMaterial *)t7->m_materials.m_data;
        }
    }
    return a0;
}
#endif

// 0x80395064, size 0x50C, hkpStorageExtendedMeshShape::destructor
hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape() {
    for (int i = 0; i < m_meshstorage.getSize(); i++) m_meshstorage[i]->removeReference();
    for (int i = 0; i < m_numShapesSubparts; i++) {
        ShapesSubpart &part = m_shapesSubparts[i];
        for (int j = 0; j < part.m_numChildShapes; j++) part.m_childShapes[j]->removeReference();
    }
    m_numShapesSubparts = 0;
    for (int i = 0; i < m_shapestorage.getSize(); i++) m_shapestorage[i]->removeReference();
}

// 0x80395570, size 0x30, numIndices
extern "C" int numIndices__Fii(int a0, int a1) {
    switch (a0) {
    case 1:
        return a1 + 2;
    case 2:
        return (a1 << 1) + 1;
    default:
        return a1 << 2;
    }
}

#ifdef NON_MATCHING
// 0x803955A0, size 0x794, hkpStorageExtendedMeshShape::addTrianglesSubpart. Compiles, but does not match the original code.
extern "C" void addTrianglesSubpart__27hkpStorageExtendedMeshShapeFRCQ220hkpExtendedMeshShape16TrianglesSubpart(hkpStorageExtendedMeshShape *a0, const hkpExtendedMeshShape::TrianglesSubpart *a1) {
    int t1 = expandOneTriangleSubparts__20hkpExtendedMeshShapeFv(a0);
    *(unsigned char *)t1 = 0;
    *(unsigned char *)((char *)t1 + 0x1) = 1;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
    *(int *)((char *)t1 + 0x4) = 0;
    *(unsigned short *)((char *)t1 + 0x8) = 0;
    *(unsigned short *)((char *)t1 + 0xa) = 1;
    *(int *)((char *)t1 + 0xc) = 0;
    int loc_10[8];
    *(int *)((char *)t1 + 0x10) = loc_10[4];
    *(int *)((char *)t1 + 0x14) = loc_10[5];
    *(int *)((char *)t1 + 0x18) = loc_10[6];
    *(int *)((char *)t1 + 0x1c) = loc_10[7];
    ((hkVector4 *)(t1 + 32))->setZero4();
    int loc_40[4];
    *(int *)((char *)t1 + 0x30) = loc_40[0];
    *(int *)((char *)t1 + 0x34) = loc_40[1];
    *(unsigned char *)((char *)t1 + 0x38) = *(unsigned char *)((char *)loc_40 + 0x8);
    *(unsigned char *)((char *)t1 + 0x39) = 0;
    *(int *)((char *)t1 + 0x3c) = loc_40[3];
    *(unsigned char *)loc_10 = 0;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    *(unsigned char *)((char *)loc_10 + 0x1) = 1;
    *(unsigned short *)((char *)loc_10 + 0x2) = 0;
    *(unsigned short *)((char *)loc_10 + 0x8) = 0;
    *(unsigned short *)((char *)loc_10 + 0xa) = 1;
    loc_10[3] = 0;
    loc_10[1] = 0;
    *(unsigned char *)((char *)loc_40 + 0x9) = 0;
    hkVector4 tmp1;
    tmp1.operator=(*(const hkVector4 *)(t1 + 32));
    int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, 80, 37);
    *(unsigned short *)((char *)t3 + 0x4) = 80;
    if (t3) {
        *(int *)t3 = (int)__vt__Q227hkpStorageExtendedMeshShape18MeshSubpartStorage;
        *(unsigned short *)((char *)t3 + 0x6) = 1;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0xc) = 0;
        *(int *)((char *)t3 + 0x10) = 0x80000000;
        *(int *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0x80000000;
        *(int *)((char *)t3 + 0x20) = 0;
        *(int *)((char *)t3 + 0x24) = 0;
        *(int *)((char *)t3 + 0x28) = 0x80000000;
        *(int *)((char *)t3 + 0x2c) = 0;
        *(int *)((char *)t3 + 0x30) = 0;
        *(int *)((char *)t3 + 0x34) = 0x80000000;
        *(int *)((char *)t3 + 0x38) = 0;
        *(int *)((char *)t3 + 0x3c) = 0;
        *(int *)((char *)t3 + 0x40) = 0x80000000;
        *(int *)((char *)t3 + 0x44) = 0;
        *(int *)((char *)t3 + 0x48) = 0;
        *(int *)((char *)t3 + 0x4c) = 0x80000000;
    }
    ((hkArray<int> *)&a0->m_meshstorage)->pushBack(t3);
    int t4 = a1->m_numVertices;
    hkpStorageExtendedMeshShape::MeshSubpartStorage *t5 = a0->m_meshstorage.m_data[a0->m_meshstorage.m_size + 1 - 1];
    int t6 = t5->m_vertices.m_size;
    t5->m_vertices.reserve(t6 + t4);
    t5->m_vertices.m_size += t4;
    float *v4 = a1->m_vertexBase;
    for (int v3 = 0; v3 < a1->m_numVertices; v3++) {
        (&t5->m_vertices.m_data[t6])[v3].set(*v4, v4[1], v4[2], 0.0f);
        v4 = (float *)((char *)v4 + a1->m_vertexStriding);
    }
    *(hkVector4 **)((char *)t1 + 0x14) = t5->m_vertices.m_data;
    *(int *)((char *)t1 + 0x18) = 16;
    *(int *)((char *)t1 + 0x1c) = a1->m_numVertices;
    unsigned short *v7;
    if ((signed char)((__cntlzw(a1->m_stridingType.m_storage - 1) >> 5) & 255) != 0) {
        unsigned int t7 = (unsigned int)a1->m_indexStriding >> 1;
        unsigned int v5;
        if ((int)t7 <= 2) {
            v5 = t7;
        } else {
            v5 = 4;
        }
        *(int *)((char *)t1 + 0x34) = v5 << 1;
        int t8 = a1->m_numTriangleShapes;
        int t9 = numIndices__Fii(t7, t8);
        int t10 = t5->m_indices16.m_size;
        if ((t5->m_indices16.m_capacityAndFlags & 0x3fffffff) < t10 + t9) {
            int v6;
            if (t10 + t9 < (t5->m_indices16.m_capacityAndFlags & 0x3fffffff) << 1) {
                v6 = (t5->m_indices16.m_capacityAndFlags & 0x3fffffff) << 1;
            } else {
                v6 = t10 + t9;
            }
            _reserve__11hkArrayUtilFPvii(&t5->m_indices16, v6, 2);
        }
        t5->m_indices16.m_size += t9;
        v7 = &t5->m_indices16.m_data[t10];
        void *v8 = a1->m_indexBase;
        unsigned short *v10 = &t5->m_indices16.m_data[t10];
        for (int v9 = 0; v9 < a1->m_numTriangleShapes; v9++) {
            *v10 = *(unsigned short *)v8;
            v10[1] = *(unsigned short *)((char *)v8 + 0x2);
            v10[2] = *(unsigned short *)((char *)v8 + 0x4);
            v8 = (void *)((char *)v8 + a1->m_indexStriding);
            v10 = (unsigned short *)((char *)v10 + *(int *)((char *)t1 + 0x34));
        }
    } else {
        unsigned int t11 = (unsigned int)a1->m_indexStriding >> 2;
        unsigned int v11;
        if ((int)t11 <= 2) {
            v11 = t11;
        } else {
            v11 = 4;
        }
        *(int *)((char *)t1 + 0x34) = v11 << 2;
        int t12 = a1->m_numTriangleShapes;
        int t13 = numIndices__Fii(t11, t12);
        int t14 = t5->m_indices32.m_size;
        t5->m_indices32.reserve(t14 + t13);
        t5->m_indices32.m_size += t13;
        v7 = (unsigned short *)&t5->m_indices32.m_data[t14];
        void *v13 = a1->m_indexBase;
        unsigned int *v15 = &t5->m_indices32.m_data[t14];
        for (int v14 = 0; v14 < a1->m_numTriangleShapes; v14++) {
            *v15 = *(int *)v13;
            v15[1] = *(int *)((char *)v13 + 0x4);
            v15[2] = *(int *)((char *)v13 + 0x8);
            v13 = (void *)((char *)v13 + a1->m_indexStriding);
            v15 = (unsigned int *)((char *)v15 + *(int *)((char *)t1 + 0x34));
        }
    }
    *(unsigned char *)((char *)t1 + 0x38) = a1->m_stridingType.m_storage;
    int t15 = a1->m_numTriangleShapes;
    *(int *)((char *)t1 + 0x10) = t15;
    *(unsigned char *)((char *)t1 + 0x39) = a1->m_flipAlternateTriangles;
    void *t16 = a1->m_materialIndexBase;
    *(unsigned short **)((char *)t1 + 0x30) = v7;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    if (t16) {
        if ((signed char)((__cntlzw(a1->m_materialIndexStridingType.m_storage - 1) >> 5) & 255) != 0) {
            if (!a1->m_materialIndexStriding) {
                if (t5->m_materialIndices.m_size == (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff)) {
                    _reserveMore__11hkArrayUtilFPvi(&t5->m_materialIndices, 1);
                }
                int t17 = t5->m_materialIndices.m_size;
                t5->m_materialIndices.m_data[t17] = *(unsigned char *)t16;
                t5->m_materialIndices.m_size++;
                *(unsigned char **)((char *)t1 + 0x4) = &t5->m_materialIndices.m_data[t5->m_materialIndices.m_size] + -1;
            } else {
                int t18 = t5->m_materialIndices.m_size;
                if ((t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) < t18 + t15) {
                    int v16;
                    if (t18 + t15 < (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) << 1) {
                        v16 = (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) << 1;
                    } else {
                        v16 = t18 + t15;
                    }
                    _reserve__11hkArrayUtilFPvii(&t5->m_materialIndices, v16, 1);
                }
                t5->m_materialIndices.m_size += t15;
                *(unsigned char **)((char *)t1 + 0x4) = &t5->m_materialIndices.m_data[t18];
                void *v17 = a1->m_materialIndexBase;
                for (int v18 = 0; v18 < a1->m_numTriangleShapes; v18++) {
                    (&t5->m_materialIndices.m_data[t18])[v18] = *(unsigned char *)v17;
                    v17 = (void *)((char *)v17 + a1->m_materialIndexStriding);
                }
            }
        } else if (!a1->m_materialIndexStriding) {
            if (t5->m_materialIndices16.m_size == (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(&t5->m_materialIndices16, 2);
            }
            int t19 = t5->m_materialIndices16.m_size;
            t5->m_materialIndices16.m_data[t19] = *(unsigned short *)t16;
            t5->m_materialIndices16.m_size++;
            *(unsigned short **)((char *)t1 + 0x4) = &t5->m_materialIndices16.m_data[t5->m_materialIndices16.m_size - 1];
        } else {
            int t20 = t5->m_materialIndices16.m_size;
            if ((t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) < t20 + t15) {
                int v19;
                if (t20 + t15 < (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1) {
                    v19 = (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1;
                } else {
                    v19 = t20 + t15;
                }
                _reserve__11hkArrayUtilFPvii(&t5->m_materialIndices16, v19, 2);
            }
            t5->m_materialIndices16.m_size += t15;
            *(unsigned short **)((char *)t1 + 0x4) = &t5->m_materialIndices16.m_data[t20];
            void *v20 = a1->m_materialIndexBase;
            for (int v21 = 0; v21 < a1->m_numTriangleShapes; v21++) {
                (&t5->m_materialIndices16.m_data[t20])[v21] = *(unsigned short *)v20;
                v20 = (void *)((char *)v20 + a1->m_materialIndexStriding);
            }
        }
        *(unsigned short *)((char *)t1 + 0x8) = a1->m_materialIndexStriding;
        if (a1->m_materialIndexStriding) {
            switch (*(char *)((char *)t1 + 0x1)) {
            case 1:
                *(unsigned short *)((char *)t1 + 0x8) = 1;
                break;
            case 2:
                *(unsigned short *)((char *)t1 + 0x8) = 2;
                break;
            }
        }
    } else {
        *(int *)((char *)t1 + 0x4) = 0;
        *(unsigned short *)((char *)t1 + 0x8) = 0;
    }
    if (*(int *)((char *)t1 + 0x4)) {
        if (!a1->m_materialStriding) {
            hkpMeshMaterial *t21 = a1->m_materialBase;
            ((hkArray<int> *)&t5->m_materials)->pushBack(*(const int *)t21);
            *(unsigned short *)((char *)t1 + 0x2) = 0;
            *(unsigned short *)((char *)t1 + 0xa) = 1;
        } else {
            unsigned short t22 = a1->m_numMaterials;
            int t23 = t5->m_materials.m_size;
            t5->m_materials.reserve(t23 + t22);
            t5->m_materials.m_size += t22;
            hkpMeshMaterial *v23 = a1->m_materialBase;
            for (int v24 = 0; v24 < a1->m_numMaterials; v24++) {
                (&t5->m_materials.m_data[t23])[v24] = v23->m_filterInfo;
                v23 = (hkpMeshMaterial *)((char *)v23 + a1->m_materialStriding);
            }
            *(unsigned short *)((char *)t1 + 0x2) = 4;
            *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
        }
        *(unsigned int **)((char *)t1 + 0xc) = t5->m_materials.m_data;
    }
    recalcAabbExtents__20hkpExtendedMeshShapeFv(a0);
}
#endif

#ifdef NON_MATCHING
// 0x80395D34, size 0x618, hkpStorageExtendedMeshShape::addShapesSubpart. Compiles, but does not match the original code.
extern "C" void addShapesSubpart__27hkpStorageExtendedMeshShapeFRCQ220hkpExtendedMeshShape13ShapesSubpart(hkpStorageExtendedMeshShape *a0, const hkpExtendedMeshShape::ShapesSubpart *a1) {
    int t1 = expandOneShapesSubparts__20hkpExtendedMeshShapeFv(a0);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, 56, 37);
    *(unsigned short *)((char *)t3 + 0x4) = 56;
    if (t3) {
        *(int *)t3 = (int)__vt__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorage;
        *(unsigned short *)((char *)t3 + 0x6) = 1;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0xc) = 0;
        *(int *)((char *)t3 + 0x10) = 0x80000000;
        *(int *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0x80000000;
        *(int *)((char *)t3 + 0x20) = 0;
        *(int *)((char *)t3 + 0x24) = 0;
        *(int *)((char *)t3 + 0x28) = 0x80000000;
        *(int *)((char *)t3 + 0x2c) = 0;
        *(int *)((char *)t3 + 0x30) = 0;
        *(int *)((char *)t3 + 0x34) = 0x80000000;
    }
    ((hkArray<int> *)&a0->m_shapestorage)->pushBack(t3);
    int t4 = a0->m_shapestorage.m_size + 1;
    hkpStorageExtendedMeshShape::ShapeSubpartStorage *t5 = a0->m_shapestorage.m_data[t4 - 1];
    *(unsigned char *)t1 = a1->m_type.m_storage;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    *(unsigned short *)((char *)t1 + 0x2) = a1->m_materialStriding;
    *(void **)((char *)t1 + 0x4) = a1->m_materialIndexBase;
    *(unsigned short *)((char *)t1 + 0x8) = a1->m_materialIndexStriding;
    *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
    *(hkpMeshMaterial **)((char *)t1 + 0xc) = a1->m_materialBase;
    *(hkpConvexShape ***)((char *)t1 + 0x10) = a1->m_childShapes;
    *(int *)((char *)t1 + 0x14) = a1->m_numChildShapes;
    *(unsigned char *)((char *)t1 + 0x18) = a1->m_offsetSet.m_bool;
    *(unsigned char *)((char *)t1 + 0x19) = a1->m_rotationSet.m_bool;
    ((hkQuaternion *)(t1 + 32))->operator=(a1->m_rotation);
    ((hkQuaternion *)(t1 + 48))->operator=(*(const hkQuaternion *)&a1->m_translation);
    for (int v1 = 0; v1 < a1->m_numChildShapes; v1++) {
        hkpConvexShape *t6 = a1->m_childShapes[v1];
        ((hkArray<int> *)&t5->m_shapes)->pushBack(*(const int *)&a1->m_childShapes[v1]);
        if (t6->m_memSizeAndFlags) {
            t6->m_referenceCount++;
        }
    }
    void *t7 = a1->m_materialIndexBase;
    *(hkpConvexShape ***)((char *)t1 + 0x10) = t5->m_shapes.m_data;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    if (t7) {
        if ((signed char)((__cntlzw(a1->m_materialIndexStridingType.m_storage - 1) >> 5) & 255) != 0) {
            if (!a1->m_materialIndexStriding) {
                if (t5->m_materialIndices.m_size == (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff)) {
                    _reserveMore__11hkArrayUtilFPvi(&t5->m_materialIndices, 1);
                }
                int t8 = t5->m_materialIndices.m_size + 1;
                t5->m_materialIndices.m_data[t5->m_materialIndices.m_size] = *(unsigned char *)t7;
                t5->m_materialIndices.m_size = t8;
                *(unsigned char **)((char *)t1 + 0x4) = &t5->m_materialIndices.m_data[t5->m_materialIndices.m_size] + -1;
            } else {
                int t9 = t5->m_materialIndices.m_size;
                if ((t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) < t9 + a1->m_numChildShapes) {
                    int v2;
                    if (t9 + a1->m_numChildShapes < (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) << 1) {
                        v2 = (t5->m_materialIndices.m_capacityAndFlags & 0x3fffffff) << 1;
                    } else {
                        v2 = t9 + a1->m_numChildShapes;
                    }
                    _reserve__11hkArrayUtilFPvii(&t5->m_materialIndices, v2, 1);
                }
                t5->m_materialIndices.m_size += a1->m_numChildShapes;
                *(unsigned char **)((char *)t1 + 0x4) = &t5->m_materialIndices.m_data[t9];
                if (a1->m_numChildShapes > 0) {
                    if ((unsigned int)a1->m_numChildShapes >> 3) {
                        void *v3 = a1->m_materialIndexBase;
                        int i;
                        for (i = 0; i < (int)((unsigned int)a1->m_numChildShapes >> 3); i++) {
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x0 = *(unsigned char *)v3;
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x1 = ((unsigned char *)v3)[a1->m_materialIndexStriding];
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x2 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x3 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x4 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x5 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x6 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_materialIndices.m_data[t9])[i].x7 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            v3 = (void *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        }
                        if (a1->m_numChildShapes & 7) {
                            void *v5 = v3;
                            int v4;
                            int i1;
                            for (i1 = 0; i1 < (a1->m_numChildShapes & 7); i1++) {
                                *(unsigned char *)v4 = *(unsigned char *)v5;
                                v4++;
                                v5 = (void *)((char *)v5 + a1->m_materialIndexStriding);
                            }
                        }
                    } else {
                        void *v6 = a1->m_materialIndexBase;
                        int i2;
                        for (i2 = 0; i2 < a1->m_numChildShapes; i2++) {
                            (&t5->m_materialIndices.m_data[t9])[i2] = *(unsigned char *)v6;
                            v6 = (void *)((char *)v6 + a1->m_materialIndexStriding);
                        }
                    }
                }
            }
        } else if (!a1->m_materialIndexStriding) {
            if (t5->m_materialIndices16.m_size == (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi(&t5->m_materialIndices16, 2);
            }
            int t10 = t5->m_materialIndices16.m_size;
            t5->m_materialIndices16.m_data[t10] = *(unsigned short *)t7;
            t5->m_materialIndices16.m_size++;
            *(unsigned short **)((char *)t1 + 0x4) = &t5->m_materialIndices16.m_data[t5->m_materialIndices16.m_size - 1];
        } else {
            int t11 = t5->m_materialIndices16.m_size;
            if ((t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) < t11 + a1->m_numChildShapes) {
                int v7;
                if (t11 + a1->m_numChildShapes < (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1) {
                    v7 = (t5->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1;
                } else {
                    v7 = t11 + a1->m_numChildShapes;
                }
                _reserve__11hkArrayUtilFPvii(&t5->m_materialIndices16, v7, 2);
            }
            t5->m_materialIndices16.m_size += a1->m_numChildShapes;
            *(unsigned short **)((char *)t1 + 0x4) = &t5->m_materialIndices16.m_data[t11];
            if (a1->m_numChildShapes > 0) {
                if ((unsigned int)a1->m_numChildShapes >> 3) {
                    void *v8 = a1->m_materialIndexBase;
                    int v9 = 0;
                    int i3;
                    for (i3 = 0; i3 < (int)((unsigned int)a1->m_numChildShapes >> 3); i3++) {
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + v9) = *(unsigned short *)v8;
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2)) = *(unsigned short *)((char *)v8 + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + (v9 + 2 + 2 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        v8 = (void *)((int)((char *)v8 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        v9 = v9 + 2 + 2 + 2 + 2 + 2 + 2 + 2 + 2;
                    }
                    if (a1->m_numChildShapes & 7) {
                        int v10 = v9;
                        void *v11 = v8;
                        int i4;
                        for (i4 = 0; i4 < (a1->m_numChildShapes & 7); i4++) {
                            *(unsigned short *)((char *)&t5->m_materialIndices16.m_data[t11] + v10) = *(unsigned short *)v11;
                            v10 += 2;
                            v11 = (void *)((char *)v11 + a1->m_materialIndexStriding);
                        }
                    }
                } else {
                    void *v12 = a1->m_materialIndexBase;
                    int i5;
                    for (i5 = 0; i5 < a1->m_numChildShapes; i5++) {
                        (&t5->m_materialIndices16.m_data[t11])[i5] = *(unsigned short *)v12;
                        v12 = (void *)((char *)v12 + a1->m_materialIndexStriding);
                    }
                }
            }
        }
        *(unsigned short *)((char *)t1 + 0x8) = a1->m_materialIndexStriding;
        if (a1->m_materialIndexStriding) {
            switch (*(char *)((char *)t1 + 0x1)) {
            case 1:
                *(unsigned short *)((char *)t1 + 0x8) = 1;
                break;
            case 2:
                *(unsigned short *)((char *)t1 + 0x8) = 2;
                break;
            }
        }
    } else {
        *(int *)((char *)t1 + 0x4) = 0;
        *(unsigned short *)((char *)t1 + 0x8) = 0;
    }
    if (*(int *)((char *)t1 + 0x4)) {
        if (!a1->m_materialStriding) {
            hkpMeshMaterial *t12 = a1->m_materialBase;
            ((hkArray<int> *)&t5->m_materials)->pushBack(*(const int *)t12);
            *(unsigned short *)((char *)t1 + 0x2) = 0;
            *(unsigned short *)((char *)t1 + 0xa) = 1;
        } else {
            unsigned short t13 = a1->m_numMaterials;
            int t14 = t5->m_materials.m_size;
            t5->m_materials.reserve(t14 + t13);
            t5->m_materials.m_size += t13;
            hkpMeshMaterial *v14 = a1->m_materialBase;
            for (int v15 = 0; v15 < a1->m_numMaterials; v15++) {
                (&t5->m_materials.m_data[t14])[v15] = v14->m_filterInfo;
                v14 = (hkpMeshMaterial *)((char *)v14 + a1->m_materialStriding);
            }
            *(unsigned short *)((char *)t1 + 0x2) = 4;
            *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
        }
        *(unsigned int **)((char *)t1 + 0xc) = t5->m_materials.m_data;
    }
    recalcAabbExtents__20hkpExtendedMeshShapeFv(a0);
}
#endif

// 0x8039634C, size 0x6DC, hkpStorageExtendedMeshShape::ShapeSubpartStorage::destructor: defined inline in the class, emitted by instances_hkpStorageExtendedMeshShape below
// 0x80396A28, size 0xA14, hkpStorageExtendedMeshShape::MeshSubpartStorage::destructor: defined inline in the class, emitted by instances_hkpStorageExtendedMeshShape below
// 0x8039743C, size 0x8, hkpStorageExtendedMeshShape::@16@destructor: made by the compiler from the class definition

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpStorageExtendedMeshShape(void *p) {
    ((hkpStorageExtendedMeshShape::ShapeSubpartStorage *)p)->hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage();
    ((hkpStorageExtendedMeshShape::MeshSubpartStorage *)p)->hkpStorageExtendedMeshShape::MeshSubpartStorage::~MeshSubpartStorage();
}
#pragma dont_inline reset
