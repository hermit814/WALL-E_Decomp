// hkpStorageExtendedMeshShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *d = 0.0; *f = 0.0f;
}
extern const unsigned char pool_000C[28]; const unsigned char pool_000C[28] = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_0028[49]; const unsigned char pool_0028[49] = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 58, 58, 83, 104, 97, 112, 101, 83, 117, 98, 112, 97, 114, 116, 83, 116, 111, 114, 97, 103, 101, 0 };
extern const unsigned char pool_0060[48]; const unsigned char pool_0060[48] __attribute__((aligned(8))) = { 104, 107, 112, 83, 116, 111, 114, 97, 103, 101, 69, 120, 116, 101, 110, 100, 101, 100, 77, 101, 115, 104, 83, 104, 97, 112, 101, 58, 58, 77, 101, 115, 104, 83, 117, 98, 112, 97, 114, 116, 83, 116, 111, 114, 97, 103, 101, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int __vt__Q227hkpStorageExtendedMeshShape18MeshSubpartStorage[];
extern "C" int __vt__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorage[];
#ifdef NON_MATCHING
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::MeshSubpartStorage *self, int a1);
extern "C" void *__ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag(hkpStorageExtendedMeshShape::ShapeSubpartStorage *self, int a1);
typedef struct xS8_49f6 { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_49f6;
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" void *__ct__20hkpExtendedMeshShapeF24hkFinishLoadedObjectFlag(hkpExtendedMeshShape *, int);
extern "C" void *__dt__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *, int);
extern "C" int __vt__27hkpStorageExtendedMeshShape[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int expandOneShapesSubparts__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void recalcAabbExtents__20hkpExtendedMeshShapeFv(hkpExtendedMeshShape *);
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
    *(int *)a0 = (int)__vt__27hkpStorageExtendedMeshShape;
    *(int *)((char *)a0 + 0x10) = (int)(__vt__27hkpStorageExtendedMeshShape + 11);
    if (*(int *)a1) {
        for (int v4 = 0; v4 < a0->m_numTrianglesSubparts; v4++) {
            hkpExtendedMeshShape::TrianglesSubpart *t1 = a0->m_trianglesSubparts;
            hkpAction *t2 = a0->m_meshstorage.m_data[v4];
            if (t2) {
                tmp2 = *(int *)a1;
                __ct__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageF24hkFinishLoadedObjectFlag((hkpStorageExtendedMeshShape::MeshSubpartStorage *)t2, (int)&tmp2);
            }
            hkpAction *t3 = a0->m_meshstorage.m_data[v4];
            t1[v4].m_vertexBase = (float *)t3->m_world;
            if ((signed char)(t1[v4].m_stridingType.m_storage == 1)) {
                t1[v4].m_indexBase = t3->m_name;
            } else {
                t1[v4].m_indexBase = (void *)*(int *)((char *)t3 + 0x20);
            }
            if ((signed char)(t1[v4].m_materialIndexStridingType.m_storage == 1)) {
                t1[v4].m_materialIndexBase = (void *)*(int *)((char *)t3 + 0x2c);
            } else {
                t1[v4].m_materialIndexBase = (void *)*(int *)((char *)t3 + 0x44);
            }
            t1[v4].m_materialBase = (hkpMeshMaterial *)*(int *)((char *)t3 + 0x38);
        }
        for (int v5 = 0; v5 < a0->m_numShapesSubparts; v5++) {
            hkpExtendedMeshShape::ShapesSubpart *t4 = a0->m_shapesSubparts;
            hkpAction *t5 = a0->m_shapestorage.m_data[v5];
            if (t5) {
                tmp1 = *(int *)a1;
                __ct__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageF24hkFinishLoadedObjectFlag((hkpStorageExtendedMeshShape::ShapeSubpartStorage *)t5, (int)&tmp1);
            }
            hkpAction *t6 = a0->m_shapestorage.m_data[v5];
            if ((signed char)(t4[v5].m_materialIndexStridingType.m_storage == 1)) {
                t4[v5].m_materialIndexBase = t6->m_name;
            } else {
                t4[v5].m_materialIndexBase = (void *)*(int *)((char *)t6 + 0x2c);
            }
            t4[v5].m_materialBase = (hkpMeshMaterial *)*(int *)((char *)t6 + 0x20);
        }
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80395064, size 0x50C, hkpStorageExtendedMeshShape::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__27hkpStorageExtendedMeshShapeFv(hkpStorageExtendedMeshShape *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__27hkpStorageExtendedMeshShape;
        *(int *)((char *)self + 0x10) = (int)(__vt__27hkpStorageExtendedMeshShape + 11);
        int v1 = 0;
        while (v1 < self->m_meshstorage.m_size) {
            hkpAction *t1 = self->m_meshstorage.m_data[v1];
            if (t1->m_memSizeAndFlags) {
                int t2 = t1->m_referenceCount - 1;
                t1->m_referenceCount = t2;
                if (!(short)t2 && t1) {
                    ((VObj_0_0_E8EA *)t1)->f0(1);
                }
            }
            v1++;
        }
        int v2 = 0;
        while (v2 < self->m_numShapesSubparts) {
            hkpExtendedMeshShape::ShapesSubpart *t3 = self->m_shapesSubparts;
            int v3 = 0;
            while (v3 < t3[v2].m_numChildShapes) {
                hkpConvexShape *t4 = t3[v2].m_childShapes[v3];
                if (t4->m_memSizeAndFlags) {
                    int t5 = t4->m_referenceCount - 1;
                    t4->m_referenceCount = t5;
                    if (!(short)t5 && t4) {
                        ((VObj_0_0_E8EA *)t4)->f0(1);
                    }
                }
                v3++;
            }
            v2++;
        }
        self->m_numShapesSubparts = 0;
        int v4 = 0;
        while (v4 < self->m_shapestorage.m_size) {
            hkpAction *t6 = self->m_shapestorage.m_data[v4];
            if (t6->m_memSizeAndFlags) {
                int t7 = t6->m_referenceCount - 1;
                t6->m_referenceCount = t7;
                if (!(short)t7 && t6) {
                    ((VObj_0_0_E8EA *)t6)->f0(1);
                }
            }
            v4++;
        }
        hkArrayDtor<4, -1>(&self->m_shapestorage);
        hkArrayDtor<4, -1>(&self->m_meshstorage);
        __dt__20hkpExtendedMeshShapeFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 39);
        }
    }
    return self;
}
#endif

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

// 0x803955A0, size 0x794, TODO: addTrianglesSubpart__27hkpStorageExtendedMeshShapeFRCQ220hkpExtendedMeshShape16TrianglesSubpart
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
    if (a0->m_shapestorage.m_size == (a0->m_shapestorage.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&a0->m_shapestorage, 4);
    }
    int t4 = a0->m_shapestorage.m_size;
    a0->m_shapestorage.m_data[t4] = (hkpAction *)t3;
    a0->m_shapestorage.m_size++;
    hkpAction *t5 = a0->m_shapestorage.m_data[a0->m_shapestorage.m_size - 1];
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
    *(__vec2x32float__ *)((char *)t1 + 0x20) = a1->m_rotation.m_vec.m_quad.m_a;
    *(__vec2x32float__ *)((char *)t1 + 0x28) = a1->m_rotation.m_vec.m_quad.m_b;
    *(__vec2x32float__ *)((char *)t1 + 0x30) = a1->m_translation.m_quad.m_a;
    *(__vec2x32float__ *)((char *)t1 + 0x38) = a1->m_translation.m_quad.m_b;
    for (int v1 = 0; v1 < a1->m_numChildShapes; v1++) {
        hkpConvexShape *t6 = a1->m_childShapes[v1];
        if ((unsigned int)t5->m_island == (unsigned int)(t5->m_userData & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&t5->m_world, 4);
        }
        ((int *)t5->m_world)[(int)t5->m_island] = (int)t6;
        t5->m_island = (hkpSimulationIsland *)((char *)t5->m_island + 0x1);
        if (t6->m_memSizeAndFlags) {
            t6->m_referenceCount++;
        }
    }
    void *t7 = a1->m_materialIndexBase;
    *(hkpWorld **)((char *)t1 + 0x10) = t5->m_world;
    *(unsigned char *)((char *)t1 + 0x1) = a1->m_materialIndexStridingType.m_storage;
    if (t7) {
        if ((signed char)((__cntlzw(a1->m_materialIndexStridingType.m_storage - 1) >> 5) & 255) != 0) {
            if (!a1->m_materialIndexStriding) {
                if (*(int *)((char *)t5 + 0x18) == (*(int *)((char *)t5 + 0x1c) & 0x3fffffff)) {
                    _reserveMore__11hkArrayUtilFPvi(&t5->m_name, 1);
                }
                int t8 = *(int *)((char *)t5 + 0x18);
                t5->m_name[t8] = *(unsigned char *)t7;
                (*(int *)((char *)t5 + 0x18))++;
                *(char **)((char *)t1 + 0x4) = &t5->m_name[*(int *)((char *)t5 + 0x18)] + -1;
            } else {
                int t9 = *(int *)((char *)t5 + 0x18);
                if ((*(int *)((char *)t5 + 0x1c) & 0x3fffffff) < t9 + a1->m_numChildShapes) {
                    int v2;
                    if (t9 + a1->m_numChildShapes < (*(int *)((char *)t5 + 0x1c) & 0x3fffffff) << 1) {
                        v2 = (*(int *)((char *)t5 + 0x1c) & 0x3fffffff) << 1;
                    } else {
                        v2 = t9 + a1->m_numChildShapes;
                    }
                    _reserve__11hkArrayUtilFPvii(&t5->m_name, v2, 1);
                }
                *(int *)((char *)t5 + 0x18) += a1->m_numChildShapes;
                *(char **)((char *)t1 + 0x4) = &t5->m_name[t9];
                if (a1->m_numChildShapes > 0) {
                    if ((unsigned int)a1->m_numChildShapes >> 3) {
                        void *v3 = a1->m_materialIndexBase;
                        int i;
                        for (i = 0; i < (int)((unsigned int)a1->m_numChildShapes >> 3); i++) {
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x0 = *(unsigned char *)v3;
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x1 = ((unsigned char *)v3)[a1->m_materialIndexStriding];
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x2 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x3 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x4 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x5 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x6 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                            ((xS8_49f6 *)&t5->m_name[t9])[i].x7 = *(unsigned char *)((int)((char *)v3 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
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
                            (&t5->m_name[t9])[i2] = *(unsigned char *)v6;
                            v6 = (void *)((char *)v6 + a1->m_materialIndexStriding);
                        }
                    }
                }
            }
        } else if (!a1->m_materialIndexStriding) {
            if (*(int *)((char *)t5 + 0x30) == (*(int *)((char *)t5 + 0x34) & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi((void *)((char *)t5 + 0x2c), 2);
            }
            int t10 = *(int *)((char *)t5 + 0x30);
            (*(unsigned short **)((char *)t5 + 0x2c))[t10] = *(unsigned short *)t7;
            (*(int *)((char *)t5 + 0x30))++;
            *(int *)((char *)t1 + 0x4) = *(int *)((char *)t5 + 0x2c) + ((*(int *)((char *)t5 + 0x30) - 1) << 1);
        } else {
            int t11 = *(int *)((char *)t5 + 0x30);
            if ((*(int *)((char *)t5 + 0x34) & 0x3fffffff) < t11 + a1->m_numChildShapes) {
                int v7;
                if (t11 + a1->m_numChildShapes < (*(int *)((char *)t5 + 0x34) & 0x3fffffff) << 1) {
                    v7 = (*(int *)((char *)t5 + 0x34) & 0x3fffffff) << 1;
                } else {
                    v7 = t11 + a1->m_numChildShapes;
                }
                _reserve__11hkArrayUtilFPvii((void *)((char *)t5 + 0x2c), v7, 2);
            }
            *(int *)((char *)t5 + 0x30) += a1->m_numChildShapes;
            *(int *)((char *)t1 + 0x4) = *(int *)((char *)t5 + 0x2c) + (t11 << 1);
            if (a1->m_numChildShapes > 0) {
                if ((unsigned int)a1->m_numChildShapes >> 3) {
                    int v8 = 0;
                    void *v9 = a1->m_materialIndexBase;
                    int i3;
                    for (i3 = 0; i3 < (int)((unsigned int)a1->m_numChildShapes >> 3); i3++) {
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + v8) = *(unsigned short *)v9;
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2)) = *(unsigned short *)((char *)v9 + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + (v8 + 2 + 2 + 2 + 2 + 2 + 2 + 2)) = *(unsigned short *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                        v8 = v8 + 2 + 2 + 2 + 2 + 2 + 2 + 2 + 2;
                        v9 = (void *)((int)((char *)v9 + a1->m_materialIndexStriding) + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding + a1->m_materialIndexStriding);
                    }
                    if (a1->m_numChildShapes & 7) {
                        int v10 = v8;
                        void *v11 = v9;
                        int i4;
                        for (i4 = 0; i4 < (a1->m_numChildShapes & 7); i4++) {
                            *(unsigned short *)((char *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)) + v10) = *(unsigned short *)v11;
                            v10 += 2;
                            v11 = (void *)((char *)v11 + a1->m_materialIndexStriding);
                        }
                    }
                } else {
                    void *v12 = a1->m_materialIndexBase;
                    int i5;
                    for (i5 = 0; i5 < a1->m_numChildShapes; i5++) {
                        ((unsigned short *)(*(int *)((char *)t5 + 0x2c) + (t11 << 1)))[i5] = *(unsigned short *)v12;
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
            if (*(int *)((char *)t5 + 0x24) == (*(int *)((char *)t5 + 0x28) & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi((void *)((char *)t5 + 0x20), 4);
            }
            (*(int **)((char *)t5 + 0x20))[*(int *)((char *)t5 + 0x24)] = t12->m_filterInfo;
            (*(int *)((char *)t5 + 0x24))++;
            *(unsigned short *)((char *)t1 + 0x2) = 0;
            *(unsigned short *)((char *)t1 + 0xa) = 1;
        } else {
            unsigned short t13 = a1->m_numMaterials;
            int t14 = *(int *)((char *)t5 + 0x24);
            if ((*(int *)((char *)t5 + 0x28) & 0x3fffffff) < t14 + t13) {
                int v13;
                if (t14 + t13 < (*(int *)((char *)t5 + 0x28) & 0x3fffffff) << 1) {
                    v13 = (*(int *)((char *)t5 + 0x28) & 0x3fffffff) << 1;
                } else {
                    v13 = t14 + t13;
                }
                _reserve__11hkArrayUtilFPvii((void *)((char *)t5 + 0x20), v13, 4);
            }
            *(int *)((char *)t5 + 0x24) += t13;
            hkpMeshMaterial *v14 = a1->m_materialBase;
            for (int v15 = 0; v15 < a1->m_numMaterials; v15++) {
                ((int *)(*(int *)((char *)t5 + 0x20) + (t14 << 2)))[v15] = v14->m_filterInfo;
                v14 = (hkpMeshMaterial *)((char *)v14 + a1->m_materialStriding);
            }
            *(unsigned short *)((char *)t1 + 0x2) = 4;
            *(unsigned short *)((char *)t1 + 0xa) = a1->m_numMaterials;
        }
        *(int *)((char *)t1 + 0xc) = *(int *)((char *)t5 + 0x20);
    }
    recalcAabbExtents__20hkpExtendedMeshShapeFv(a0);
}
#endif

#ifdef NON_MATCHING
// 0x8039634C, size 0x6DC, hkpStorageExtendedMeshShape::ShapeSubpartStorage::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q227hkpStorageExtendedMeshShape19ShapeSubpartStorageFv(hkpStorageExtendedMeshShape::ShapeSubpartStorage *self, int a1) {
    if (self) {
        if (&self->m_materialIndices16) {
            if (!(self->m_materialIndices16.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self->m_materialIndices16.m_data, (self->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(&self->m_materialIndices16, -1);
        }
        hkArrayDtor<4, -1>(&self->m_materials);
        hkArrayDtor<1, -1>(&self->m_materialIndices);
        hkArrayDtor<4, -1>(&self->m_shapes);
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 37);
        }
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x80396A28, size 0xA14, hkpStorageExtendedMeshShape::MeshSubpartStorage::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q227hkpStorageExtendedMeshShape18MeshSubpartStorageFv(hkpStorageExtendedMeshShape::MeshSubpartStorage *self, int a1) {
    if (self) {
        if (&self->m_materialIndices16) {
            if (!(self->m_materialIndices16.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self->m_materialIndices16.m_data, (self->m_materialIndices16.m_capacityAndFlags & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(&self->m_materialIndices16, -1);
        }
        hkArrayDtor<4, -1>(&self->m_materials);
        hkArrayDtor<1, -1>(&self->m_materialIndices);
        hkArrayDtor<4, -1>(&self->m_indices32);
        if (&self->m_indices16) {
            if (!(self->m_indices16.m_capacityAndFlags & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self->m_indices16.m_data, (self->m_indices16.m_capacityAndFlags & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(&self->m_indices16, -1);
        }
        hkArrayDtor<16, -1>(&self->m_vertices);
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 37);
        }
    }
    return self;
}
#endif

// 0x8039743C, size 0x8, TODO: @16@__dt__27hkpStorageExtendedMeshShapeFv
