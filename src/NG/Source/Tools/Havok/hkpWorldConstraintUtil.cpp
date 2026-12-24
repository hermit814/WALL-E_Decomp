// hkpWorldConstraintUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" int findLastModifier__22hkpWorldConstraintUtilFP21hkpConstraintInstance(hkpConstraintInstance *a0);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_11_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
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
        hkConstraintInternal *t7 = a0->m_internal;
        t7->m_numSolverResults -= t4;
        t7->m_numSolverElemTemps -= t5;
        t7->m_sizeOfSchemas -= t3;
    }
    int v1 = 0;
    ((hkpSimulationIsland *)t1)->m_numConstraints--;
    a0->m_owner = 0;
    unsigned short t8 = t2->m_slaveIndex;
    hkpEntity *t9 = t2->m_entities[1 - t2->m_whoIsMaster];
    int t10 = t9->m_constraintsSlave.m_size;
    hkpConstraintInstance *t11 = t9->m_constraintsSlave.m_data[t10 - 1];
    t9->m_constraintsSlave.m_data[t8] = t11;
    t9->m_constraintsSlave.m_size--;
    t11->m_internal->m_slaveIndex = t8;
    unsigned char t12 = t2->m_whoIsMaster;
    hkpEntity *t13 = t2->m_entities[t12];
    if (t2->m_runtime) {
        v1 = -t2->m_runtimeSize;
        memMove__8hkStringFPvPCvi(t2->m_runtime, (const void *)((char *)t2->m_runtime + t2->m_runtimeSize), (int)&t13->m_constraintRuntime.m_data[t13->m_constraintRuntime.m_size] - (int)((char *)t2->m_runtime + t2->m_runtimeSize));
        t13->m_constraintRuntime.m_size -= t2->m_runtimeSize;
        t2->m_runtime = 0;
    }
    a0->m_internal = 0;
    unsigned short t14 = t13->m_constraintsMaster.m_size;
    hkConstraintInternal *t15 = t13->m_constraintsMaster.m_data;
    unsigned int i;
    char *v2;
    for (i = 0; i < ((int)((char *)&t15[t14 - 1] + 0x23) - (int)t2) / 36; i++) {
        void *t16 = *(void **)((char *)&t2[i] + 0x24);
        t2[i].m_constraint = (hkpConstraintInstance *)t16;
        int t17 = *(int *)((char *)&t2[i] + 0x2c);
        t2[i].m_entities[0] = (hkpEntity *)*(int *)((char *)&t2[i] + 0x28);
        t2[i].m_entities[1] = (hkpEntity *)t17;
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
        *(hkConstraintInternal **)((char *)t16 + 0x28) = &t2[i];
        if (t2[i].m_runtime) {
            v2 = ((char *)t2[i].m_runtime + v1);
        } else {
            v2 = 0;
        }
        t2[i].m_runtime = v2;
    }
    t13->m_constraintsMaster.m_size--;
    hkRemoveReference((const void *)a0);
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

// 0x803DFC94, size 0x8, hkSmallArray<..>::insertAt: instance of a class template, emitted by instances_hkpWorldConstraintUtil below
// 0x803DFC9C, size 0x3F4, hkSmallArray<..>::insertAt: instance of a class template, emitted by instances_hkpWorldConstraintUtil below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpWorldConstraintUtil(void *p) {
    ((hkSmallArray<hkConstraintInternal> *)p)->insertAt((int)1, *(const hkConstraintInternal *)p);
    ((hkSmallArray<hkConstraintInternal> *)p)->insertAt((int)1, (const hkConstraintInternal *)p, (int)1);
}
#pragma dont_inline reset
