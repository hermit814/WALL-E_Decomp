// hkpWorldConstraintUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" int findLastModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstance(hkpConstraintInstance *a0);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_11_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void _reserve__16hkSmallArrayUtilFPvii(void *, int, int);
extern "C" int addModifierDataToConstraintInfo__25hkpModifierConstraintAtomCFR17hkpConstraintInfo(hkpModifierConstraintAtom *, hkpConstraintInfo *);
extern "C" void memMove__8hkStringFPvPCvi(void *, const void *, int);
#endif

// 0x803DF10C, size 0x5FC, TODO: addConstraint__22hkpWorldConstraintUtilFP8hkpWorldP21hkpConstraintInstance
#ifdef NON_MATCHING
// 0x803DF708, size 0x27C, hkpWorldConstraintUtil::removeConstraint. Compiles, but does not match the original code.
extern "C" void removeConstraint__22hkpWorldConstraintUtilFP21hkpConstraintInstance(hkpConstraintInstance *a0) {
    hkpConstraintOwner *t1 = a0->m_owner;
    hkConstraintInternal *t2 = a0->m_internal;
    ((hkpSimulationIsland *)t1)->m_splitCheckRequested = true;
    unsigned short t3 = t2->m_sizeOfSchemas;
    unsigned short t4 = t2->m_numSolverResults;
    unsigned short t5 = t2->m_numSolverElemTemps;
    hkpConstraintOwner *t6 = a0->m_owner;
    if (a0->m_internal) {
        t6->m_constraintInfo.m_sizeOfSchemas -= t3;
        t6->m_constraintInfo.m_numSolverResults -= t4;
        t6->m_constraintInfo.m_numSolverElemTemps -= t5;
        a0->m_internal->m_numSolverResults -= t4;
        a0->m_internal->m_numSolverElemTemps -= t5;
        a0->m_internal->m_sizeOfSchemas -= t3;
    }
    int v1 = 0;
    ((hkpSimulationIsland *)t1)->m_numConstraints--;
    a0->m_owner = 0;
    int t7 = t2->m_entities[1 - t2->m_whoIsMaster]->m_constraintsSlave.m_size;
    t2->m_entities[1 - t2->m_whoIsMaster]->m_constraintsSlave.m_data[t2->m_slaveIndex] = t2->m_entities[1 - t2->m_whoIsMaster]->m_constraintsSlave.m_data[t7 - 1];
    t2->m_entities[1 - t2->m_whoIsMaster]->m_constraintsSlave.m_size--;
    *(unsigned short *)((char *)*(void **)((char *)t2->m_entities[1 - t2->m_whoIsMaster]->m_constraintsSlave.m_data[t7 - 1] + 0x28) + 0x22) = t2->m_slaveIndex;
    unsigned char t8 = t2->m_whoIsMaster;
    void *t9 = t2->m_runtime;
    hkpEntity *t10 = t2->m_entities[t8];
    if (t9) {
        v1 = -t2->m_runtimeSize;
        memMove__8hkStringFPvPCvi(t9, (const void *)((char *)t9 + t2->m_runtimeSize), (int)((char *)t10->m_constraintRuntime.m_data + t10->m_constraintRuntime.m_size) - (int)((char *)t9 + t2->m_runtimeSize));
        t10->m_constraintRuntime.m_size -= t2->m_runtimeSize;
        t2->m_runtime = 0;
    }
    a0->m_internal = 0;
    unsigned short t11 = t10->m_constraintsMaster.m_size;
    hkConstraintInternal *t12 = t10->m_constraintsMaster.m_data;
    unsigned int i;
    char *v2;
    for (i = 0; i < ((int)((char *)&t12[t11 - 1] + 0x23) - (int)t2) / 36; i++) {
        t2[i].m_constraint = (hkpConstraintInstance *)*(void **)((char *)&t2[i] + 0x24);
        t2[i].m_entities[0] = (hkpEntity *)*(int *)((char *)&t2[i] + 0x28);
        t2[i].m_entities[1] = (hkpEntity *)*(int *)((char *)&t2[i] + 0x2c);
        t2[i].m_atoms = (hkpConstraintAtom *)*(int *)((char *)&t2[i] + 0x30);
        t2[i].m_atomsSize = *(unsigned short *)((char *)&t2[i] + 0x34);
        t2[i].m_callbackRequest = *(unsigned char *)((char *)&t2[i] + 0x36);
        t2[i].m_priority.m_storage = *(unsigned char *)((char *)&t2[i] + 0x37);
        t2[i].m_sizeOfSchemas = *(unsigned short *)((char *)&t2[i] + 0x38);
        t2[i].m_numSolverResults = *(unsigned short *)((char *)&t2[i] + 0x3a);
        t2[i].m_numSolverElemTemps = *(unsigned short *)((char *)&t2[i] + 0x3c);
        t2[i].m_whoIsMaster = *(unsigned char *)((char *)&t2[i] + 0x3e);
        t2[i].m_isNormalType.m_bool = *(unsigned char *)((char *)&t2[i] + 0x3f);
        t2[i].m_runtime = (void *)*(int *)((char *)&t2[i] + 0x40);
        t2[i].m_runtimeSize = *(unsigned short *)((char *)&t2[i] + 0x44);
        t2[i].m_slaveIndex = *(unsigned short *)((char *)&t2[i] + 0x46);
        *(hkConstraintInternal **)((char *)*(void **)((char *)&t2[i] + 0x24) + 0x28) = &t2[i];
        void *t13 = t2[i].m_runtime;
        if (t13) {
            v2 = ((char *)t13 + v1);
        } else {
            v2 = 0;
        }
        t2[i].m_runtime = v2;
    }
    t10->m_constraintsMaster.m_size--;
    if (a0->m_memSizeAndFlags) {
        a0->m_referenceCount--;
        if (!a0->m_referenceCount && a0) {
            ((VObj_0_0_E8EA *)a0)->f0(1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803DF984, size 0x238, hkpWorldConstraintUtil::addModifier. Compiles, but does not match the original code.
extern "C" void addModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstanceR18hkpConstraintOwnerP25hkpModifierConstraintAtom(hkpConstraintInstance *a0, hkpConstraintOwner *a1, hkpModifierConstraintAtom *a2) {
    hkpConstraintInfo tmp1;
    int tmp2[6];
    ((VObj_0_6_663C *)a1)->f6();
    int t1 = findLastModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstance(a0);
    hkConstraintInternal *t2 = a0->m_internal;
    if ((int)a2->m_type.m_storage == 26 && t1) {
        a2->m_child = (hkpConstraintAtom *)*(int *)((char *)t1 + 0x14);
        a2->m_childSize = *(unsigned short *)((char *)t1 + 0x12);
        *(hkpModifierConstraintAtom **)((char *)t1 + 0x14) = a2;
        *(unsigned short *)((char *)t1 + 0x12) = a2->m_modifierAtomSize;
    } else if (a0->m_constraintModifiers && (int)a0->m_constraintModifiers->m_type.m_storage == 27) {
        a2->m_child = a0->m_constraintModifiers->m_child;
        a2->m_childSize = a0->m_constraintModifiers->m_childSize;
        a0->m_constraintModifiers->m_child = a2;
        a0->m_constraintModifiers->m_childSize = a2->m_modifierAtomSize;
    } else {
        a0->m_constraintModifiers = a2;
        if (t2) {
            a2->m_child = t2->m_atoms;
            a2->m_childSize = t2->m_atomsSize;
            t2->m_atoms = a2;
            t2->m_atomsSize = a2->m_modifierAtomSize;
        } else {
            ((VObj_0_11_6D01 *)a0->m_data)->f11(tmp2);
            a2->m_child = (hkpConstraintAtom *)tmp2[4];
            a2->m_childSize = tmp2[5];
        }
    }
    if (t2) {
        tmp1.m_maxSizeOfSchema = 0;
        tmp1.m_sizeOfSchemas = 0;
        tmp1.m_numSolverResults = 0;
        tmp1.m_numSolverElemTemps = 0;
        int t3 = addModifierDataToConstraintInfo__25hkpModifierConstraintAtomCFR17hkpConstraintInfo(a2, &tmp1);
        if (a0->m_internal) {
            int v3;
            if (a1->m_constraintInfo.m_maxSizeOfSchema > tmp1.m_maxSizeOfSchema) {
                v3 = a1->m_constraintInfo.m_maxSizeOfSchema;
            } else {
                v3 = tmp1.m_maxSizeOfSchema;
            }
            a1->m_constraintInfo.m_maxSizeOfSchema = v3;
            int v4;
            if (v3 > tmp1.m_sizeOfSchemas) {
                v4 = v3;
            } else {
                v4 = tmp1.m_sizeOfSchemas;
            }
            a1->m_constraintInfo.m_maxSizeOfSchema = v4;
            a1->m_constraintInfo.m_sizeOfSchemas += tmp1.m_sizeOfSchemas;
            a1->m_constraintInfo.m_numSolverResults += tmp1.m_numSolverResults;
            a1->m_constraintInfo.m_numSolverElemTemps += tmp1.m_numSolverElemTemps;
            hkConstraintInternal *t4 = a0->m_internal;
            int t5 = tmp1.m_sizeOfSchemas;
            int t6 = t4->m_numSolverElemTemps + tmp1.m_numSolverElemTemps;
            t4->m_numSolverResults += tmp1.m_numSolverResults;
            t4->m_numSolverElemTemps = t6;
            t4->m_sizeOfSchemas += t5;
            int v5;
            if (a1->m_constraintInfo.m_maxSizeOfSchema > a0->m_internal->m_sizeOfSchemas) {
                v5 = a1->m_constraintInfo.m_maxSizeOfSchema;
            } else {
                v5 = a0->m_internal->m_sizeOfSchemas;
            }
            a1->m_constraintInfo.m_maxSizeOfSchema = v5;
        }
        if (a0->m_internal) {
            a0->m_internal->m_callbackRequest |= t3;
        }
    }
}
#endif

// 0x803DFBBC, size 0x40, hkpWorldConstraintUtil::findModifier
extern "C" int findModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstanceQ217hkpConstraintAtom8AtomType(hkpConstraintInstance *a0, int a1) {
    if (!a0->m_constraintModifiers) {
        return 0;
    }
    hkpModifierConstraintAtom *v1 = a0->m_constraintModifiers;
    while (true) {
        if (v1->m_type.m_storage == a1) {
            return (int)v1;
        }
        if ((int)v1->m_child->m_type.m_storage < 23) {
            return 0;
        }
        v1 = (hkpModifierConstraintAtom *)v1->m_child;
    }
}

// 0x803DFBFC, size 0x30, hkpWorldConstraintUtil::findLastModifier
extern "C" int findLastModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstance(hkpConstraintInstance *a0) {
    if (!a0->m_constraintModifiers) {
        return 0;
    }
    hkpModifierConstraintAtom *v1 = a0->m_constraintModifiers;
    while (true) {
        if ((int)v1->m_child->m_type.m_storage < 23) {
            return (int)v1;
        }
        v1 = (hkpModifierConstraintAtom *)v1->m_child;
    }
}

// 0x803DFC2C, size 0x68, hkpWorldConstraintUtil::updateFatherOfMovedAtom
extern "C" void updateFatherOfMovedAtom__22hkpWorldConstraintUtilFP21hkpConstraintInstancePC17hkpConstraintAtomPC17hkpConstraintAtomi(hkpConstraintInstance *a0, const hkpConstraintAtom *a1, const hkpConstraintAtom *a2, int a3) {
    hkpModifierConstraintAtom *t1 = a0->m_constraintModifiers;
    hkConstraintInternal *t2 = a0->m_internal;
    if (!t1) {
        if (!t2) {
            return;
        }
        t2->m_atoms = (hkpConstraintAtom *)a2;
        t2->m_atomsSize = a3;
        return;
    }
    if (t1 == (hkpModifierConstraintAtom *)a1) {
        a0->m_constraintModifiers = (hkpModifierConstraintAtom *)a2;
        if (!t2) {
            return;
        }
        t2->m_atoms = (hkpConstraintAtom *)a2;
        t2->m_atomsSize = a3;
        return;
    }
    hkpModifierConstraintAtom *v1 = t1;
    while (true) {
        hkpConstraintAtom *t3 = v1->m_child;
        if (t3 == a1) {
            v1->m_child = (hkpConstraintAtom *)a2;
            v1->m_childSize = a3;
            return;
        }
        v1 = (hkpModifierConstraintAtom *)t3;
    }
}

// 0x803DFC94, size 0x8, hkSmallArray<..>::insertAt: instance of a class template, made by instances_hkpWorldConstraintUtil below
#ifdef NON_MATCHING
// 0x803DFC9C, size 0x3F4, hkSmallArray<..>::insertAt. Compiles, but does not match the original code.
void hkSmallArray<hkConstraintInternal>::insertAt(int a0, const hkConstraintInternal *a1, int a2) {
    unsigned short t1 = this->m_size;
    int t2 = a2 + t1;
    int t3 = t1 - a0;
    if (t2 > (this->m_capacityAndFlags & 16383) && (this->m_capacityAndFlags & 16383) < t2) {
        int v1 = t2;
        if (t2 < (this->m_capacityAndFlags & 16383) << 1) {
            v1 = (this->m_capacityAndFlags & 16383) << 1;
        }
        _reserve__16hkSmallArrayUtilFPvii(this, v1, 36);
    }
    hkConstraintInternal *t4 = this->m_data;
    if (t3 - 1 >= 0) {
        if ((unsigned int)(t3 - 1 + 1) >> 1) {
            hkConstraintInternal *v2 = &(&t4[a0])[t3 - 1];
            char *v3 = ((char *)&t4[a0] + ((t3 - 1) * 36 + a2 * 36));
            int i;
            for (i = 0; i < (int)((unsigned int)(t3 - 1 + 1) >> 1); i++) {
                *(hkpConstraintInstance **)v3 = v2->m_constraint;
                hkpEntity *t5 = v2->m_entities[1];
                *(hkpEntity **)((char *)v3 + 0x4) = v2->m_entities[0];
                *(hkpEntity **)((char *)v3 + 0x8) = t5;
                *(hkpConstraintAtom **)((char *)v3 + 0xc) = v2->m_atoms;
                *(unsigned short *)((char *)v3 + 0x10) = v2->m_atomsSize;
                v3[18] = v2->m_callbackRequest;
                v3[19] = v2->m_priority.m_storage;
                *(unsigned short *)((char *)v3 + 0x14) = v2->m_sizeOfSchemas;
                *(unsigned short *)((char *)v3 + 0x16) = v2->m_numSolverResults;
                *(unsigned short *)((char *)v3 + 0x18) = v2->m_numSolverElemTemps;
                v3[26] = v2->m_whoIsMaster;
                v3[27] = v2->m_isNormalType.m_bool;
                *(void **)((char *)v3 + 0x1c) = v2->m_runtime;
                *(unsigned short *)((char *)v3 + 0x20) = v2->m_runtimeSize;
                *(unsigned short *)((char *)v3 + 0x22) = v2->m_slaveIndex;
                *(int *)((char *)v3 - 0x24) = *(int *)((char *)v2 - 0x24);
                int t6 = *(int *)((char *)v2 - 0x1c);
                *(int *)((char *)v3 - 0x20) = *(int *)((char *)v2 - 0x20);
                *(int *)((char *)v3 - 0x1c) = t6;
                *(int *)((char *)v3 - 0x18) = *(int *)((char *)v2 - 0x18);
                *(unsigned short *)((char *)v3 - 0x14) = *(unsigned short *)((char *)v2 - 0x14);
                v3[-18] = *(unsigned char *)((char *)v2 - 0x12);
                v3[-17] = *(unsigned char *)((char *)v2 - 0x11);
                *(unsigned short *)((char *)v3 - 0x10) = *(unsigned short *)((char *)v2 - 0x10);
                *(unsigned short *)((char *)v3 - 0xe) = *(unsigned short *)((char *)v2 - 0xe);
                *(unsigned short *)((char *)v3 - 0xc) = *(unsigned short *)((char *)v2 - 0xc);
                v3[-10] = *(unsigned char *)((char *)v2 - 0xa);
                v3[-9] = *(unsigned char *)((char *)v2 - 0x9);
                *(int *)((char *)v3 - 0x8) = *(int *)((char *)v2 - 0x8);
                *(unsigned short *)((char *)v3 - 0x4) = *(unsigned short *)((char *)v2 - 0x4);
                *(unsigned short *)((char *)v3 - 0x2) = *(unsigned short *)((char *)v2 - 0x2);
                v2 = (hkConstraintInternal *)((char *)v2 + -0x48);
                v3 += -72;
            }
            if ((t3 - 1 + 1) & 1) {
                hkConstraintInternal *v4 = v2;
                char *v5 = v3;
                int i1;
                for (i1 = 0; i1 < ((t3 - 1 + 1) & 1); i1++) {
                    *(hkpConstraintInstance **)v5 = v4->m_constraint;
                    hkpEntity *t7 = v4->m_entities[1];
                    *(hkpEntity **)((char *)v5 + 0x4) = v4->m_entities[0];
                    *(hkpEntity **)((char *)v5 + 0x8) = t7;
                    *(hkpConstraintAtom **)((char *)v5 + 0xc) = v4->m_atoms;
                    *(unsigned short *)((char *)v5 + 0x10) = v4->m_atomsSize;
                    v5[18] = v4->m_callbackRequest;
                    v5[19] = v4->m_priority.m_storage;
                    *(unsigned short *)((char *)v5 + 0x14) = v4->m_sizeOfSchemas;
                    *(unsigned short *)((char *)v5 + 0x16) = v4->m_numSolverResults;
                    *(unsigned short *)((char *)v5 + 0x18) = v4->m_numSolverElemTemps;
                    v5[26] = v4->m_whoIsMaster;
                    v5[27] = v4->m_isNormalType.m_bool;
                    *(void **)((char *)v5 + 0x1c) = v4->m_runtime;
                    *(unsigned short *)((char *)v5 + 0x20) = v4->m_runtimeSize;
                    *(unsigned short *)((char *)v5 + 0x22) = v4->m_slaveIndex;
                    v4 = (hkConstraintInternal *)((char *)v4 + -0x24);
                    v5 += -36;
                }
            }
        } else {
            hkConstraintInternal *v6 = &(&t4[a0])[t3 - 1];
            char *v7 = ((char *)&t4[a0] + ((t3 - 1) * 36 + a2 * 36));
            int i2;
            for (i2 = 0; i2 < t3 - 1 + 1; i2++) {
                *(hkpConstraintInstance **)v7 = v6->m_constraint;
                hkpEntity *t8 = v6->m_entities[1];
                *(hkpEntity **)((char *)v7 + 0x4) = v6->m_entities[0];
                *(hkpEntity **)((char *)v7 + 0x8) = t8;
                *(hkpConstraintAtom **)((char *)v7 + 0xc) = v6->m_atoms;
                *(unsigned short *)((char *)v7 + 0x10) = v6->m_atomsSize;
                v7[18] = v6->m_callbackRequest;
                v7[19] = v6->m_priority.m_storage;
                *(unsigned short *)((char *)v7 + 0x14) = v6->m_sizeOfSchemas;
                *(unsigned short *)((char *)v7 + 0x16) = v6->m_numSolverResults;
                *(unsigned short *)((char *)v7 + 0x18) = v6->m_numSolverElemTemps;
                v7[26] = v6->m_whoIsMaster;
                v7[27] = v6->m_isNormalType.m_bool;
                *(void **)((char *)v7 + 0x1c) = v6->m_runtime;
                *(unsigned short *)((char *)v7 + 0x20) = v6->m_runtimeSize;
                *(unsigned short *)((char *)v7 + 0x22) = v6->m_slaveIndex;
                v6 = (hkConstraintInternal *)((char *)v6 + -0x24);
                v7 += -36;
            }
        }
    }
    hkConstraintInternal *t9 = this->m_data;
    if (a2 - 1 >= 0) {
        if ((unsigned int)(a2 - 1 + 1) >> 1) {
            const hkConstraintInternal *v8 = &a1[a2 - 1];
            char *v9 = ((char *)t9 + ((a2 - 1) * 36 + a0 * 36));
            int i3;
            for (i3 = 0; i3 < (int)((unsigned int)(a2 - 1 + 1) >> 1); i3++) {
                *(hkpConstraintInstance **)v9 = v8->m_constraint;
                *(hkpEntity **)((char *)v9 + 0x4) = v8->m_entities[0];
                *(hkpEntity **)((char *)v9 + 0x8) = v8->m_entities[1];
                *(hkpConstraintAtom **)((char *)v9 + 0xc) = v8->m_atoms;
                *(unsigned short *)((char *)v9 + 0x10) = v8->m_atomsSize;
                v9[18] = v8->m_callbackRequest;
                v9[19] = v8->m_priority.m_storage;
                *(unsigned short *)((char *)v9 + 0x14) = v8->m_sizeOfSchemas;
                *(unsigned short *)((char *)v9 + 0x16) = v8->m_numSolverResults;
                *(unsigned short *)((char *)v9 + 0x18) = v8->m_numSolverElemTemps;
                v9[26] = v8->m_whoIsMaster;
                v9[27] = v8->m_isNormalType.m_bool;
                *(void **)((char *)v9 + 0x1c) = v8->m_runtime;
                *(unsigned short *)((char *)v9 + 0x20) = v8->m_runtimeSize;
                *(unsigned short *)((char *)v9 + 0x22) = v8->m_slaveIndex;
                *(int *)((char *)v9 - 0x24) = *(int *)((char *)v8 - 0x24);
                *(int *)((char *)v9 - 0x20) = *(int *)((char *)v8 - 0x20);
                *(int *)((char *)v9 - 0x1c) = *(int *)((char *)v8 - 0x1c);
                *(int *)((char *)v9 - 0x18) = *(int *)((char *)v8 - 0x18);
                *(unsigned short *)((char *)v9 - 0x14) = *(unsigned short *)((char *)v8 - 0x14);
                v9[-18] = *(unsigned char *)((char *)v8 - 0x12);
                v9[-17] = *(unsigned char *)((char *)v8 - 0x11);
                *(unsigned short *)((char *)v9 - 0x10) = *(unsigned short *)((char *)v8 - 0x10);
                *(unsigned short *)((char *)v9 - 0xe) = *(unsigned short *)((char *)v8 - 0xe);
                *(unsigned short *)((char *)v9 - 0xc) = *(unsigned short *)((char *)v8 - 0xc);
                v9[-10] = *(unsigned char *)((char *)v8 - 0xa);
                v9[-9] = *(unsigned char *)((char *)v8 - 0x9);
                *(int *)((char *)v9 - 0x8) = *(int *)((char *)v8 - 0x8);
                *(unsigned short *)((char *)v9 - 0x4) = *(unsigned short *)((char *)v8 - 0x4);
                *(unsigned short *)((char *)v9 - 0x2) = *(unsigned short *)((char *)v8 - 0x2);
                v8 = (const hkConstraintInternal *)((char *)v8 + -0x48);
                v9 += -72;
            }
            if ((a2 - 1 + 1) & 1) {
                const hkConstraintInternal *v10 = v8;
                char *v11 = v9;
                int i4;
                for (i4 = 0; i4 < ((a2 - 1 + 1) & 1); i4++) {
                    *(hkpConstraintInstance **)v11 = v10->m_constraint;
                    *(hkpEntity **)((char *)v11 + 0x4) = v10->m_entities[0];
                    *(hkpEntity **)((char *)v11 + 0x8) = v10->m_entities[1];
                    *(hkpConstraintAtom **)((char *)v11 + 0xc) = v10->m_atoms;
                    *(unsigned short *)((char *)v11 + 0x10) = v10->m_atomsSize;
                    v11[18] = v10->m_callbackRequest;
                    v11[19] = v10->m_priority.m_storage;
                    *(unsigned short *)((char *)v11 + 0x14) = v10->m_sizeOfSchemas;
                    *(unsigned short *)((char *)v11 + 0x16) = v10->m_numSolverResults;
                    *(unsigned short *)((char *)v11 + 0x18) = v10->m_numSolverElemTemps;
                    v11[26] = v10->m_whoIsMaster;
                    v11[27] = v10->m_isNormalType.m_bool;
                    *(void **)((char *)v11 + 0x1c) = v10->m_runtime;
                    *(unsigned short *)((char *)v11 + 0x20) = v10->m_runtimeSize;
                    *(unsigned short *)((char *)v11 + 0x22) = v10->m_slaveIndex;
                    v10 = (const hkConstraintInternal *)((char *)v10 + -0x24);
                    v11 += -36;
                }
            }
        } else {
            const hkConstraintInternal *v12 = &a1[a2 - 1];
            char *v13 = ((char *)t9 + ((a2 - 1) * 36 + a0 * 36));
            int i5;
            for (i5 = 0; i5 < a2 - 1 + 1; i5++) {
                *(hkpConstraintInstance **)v13 = v12->m_constraint;
                *(hkpEntity **)((char *)v13 + 0x4) = v12->m_entities[0];
                *(hkpEntity **)((char *)v13 + 0x8) = v12->m_entities[1];
                *(hkpConstraintAtom **)((char *)v13 + 0xc) = v12->m_atoms;
                *(unsigned short *)((char *)v13 + 0x10) = v12->m_atomsSize;
                v13[18] = v12->m_callbackRequest;
                v13[19] = v12->m_priority.m_storage;
                *(unsigned short *)((char *)v13 + 0x14) = v12->m_sizeOfSchemas;
                *(unsigned short *)((char *)v13 + 0x16) = v12->m_numSolverResults;
                *(unsigned short *)((char *)v13 + 0x18) = v12->m_numSolverElemTemps;
                v13[26] = v12->m_whoIsMaster;
                v13[27] = v12->m_isNormalType.m_bool;
                *(void **)((char *)v13 + 0x1c) = v12->m_runtime;
                *(unsigned short *)((char *)v13 + 0x20) = v12->m_runtimeSize;
                *(unsigned short *)((char *)v13 + 0x22) = v12->m_slaveIndex;
                v12 = (const hkConstraintInternal *)((char *)v12 + -0x24);
                v13 += -36;
            }
        }
    }
    this->m_size = t2;
}
#endif


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpWorldConstraintUtil(void *p) {
    ((hkSmallArray<hkConstraintInternal> *)p)->insertAt((int)1, *(const hkConstraintInternal *)p);
}
#pragma dont_inline reset
