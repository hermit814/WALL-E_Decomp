#include "hk.h"

hkpSimpleContactConstraintAtom *hkpSimpleContactConstraintAtomUtil::allocateAtom(int numReservedContactPoints, int numExtraUserDatasA, int numExtraUserDatasB, int maxNumContactPoints) {
    int propertiesStriding = sizeof(hkpContactPointProperties) + (numExtraUserDatasA + numExtraUserDatasB) * sizeof(unsigned int);
    int sizeOfAllAtoms = HK_NEXT_MULTIPLE_OF(16, sizeof(hkpSimpleContactConstraintAtom) + numReservedContactPoints * (sizeof(hkContactPoint) + propertiesStriding));
    hkpSimpleContactConstraintAtom *atom = static_cast<hkpSimpleContactConstraintAtom *>(hkThreadMemory::getInstance().allocateChunk(sizeOfAllAtoms, HK_MEMORY_CLASS_DYNAMICS));

    atom->m_sizeOfAllAtoms = (unsigned short)sizeOfAllAtoms;
    atom->m_numReservedContactPoints = (unsigned short)numReservedContactPoints;
    atom->m_numUserDatasForBodyA = (unsigned char)numExtraUserDatasA;
    atom->m_numUserDatasForBodyB = (unsigned char)numExtraUserDatasB;
    atom->m_maxNumContactPoints = (unsigned short)maxNumContactPoints;
    atom->m_contactPointPropertiesStriding = (unsigned char)propertiesStriding;
    atom->m_info.init();
    atom->m_type = hkpConstraintAtom::TYPE_CONTACT;
    atom->m_numContactPoints = 0;
    return atom;
}

void hkpSimpleContactConstraintAtomUtil::copyContents(hkpSimpleContactConstraintAtom *dst, const hkpSimpleContactConstraintAtom *src) {
    dst->m_info = src->m_info;
    dst->m_numContactPoints = src->m_numContactPoints;

    hkContactPoint *dstPoints = dst->getContactPoints();
    const hkContactPoint *srcPoints = src->getContactPoints();
    hkpContactPointPropertiesStream *dstProperties = dst->getContactPointPropertiesStream();
    const hkpContactPointPropertiesStream *srcProperties = src->getContactPointPropertiesStream();
    int striding = src->getContactPointPropertiesStriding();
    for (int i = 0; i < src->m_numContactPoints; ++i) {
        *dstPoints++ = *srcPoints++;
        hkString::memCpy4(dstProperties, srcProperties, striding >> 2);
        dstProperties = hkAddByteOffset(dstProperties, striding);
        srcProperties = hkAddByteOffsetConst(srcProperties, striding);
    }
}

hkpSimpleContactConstraintAtom *hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom *oldAtom) {
    hkpSimpleContactConstraintAtom *newAtom = oldAtom;
    int numContactPoints = oldAtom->m_numContactPoints;
    if (numContactPoints >= oldAtom->m_numReservedContactPoints) {
        int numReserved = hkMath::max2(numContactPoints, 2);
        numReserved += numReserved;
        numReserved = hkMath::min2(numReserved, int(oldAtom->m_maxNumContactPoints));
        newAtom = allocateAtom(numReserved, oldAtom->m_numUserDatasForBodyA, oldAtom->m_numUserDatasForBodyB, oldAtom->m_maxNumContactPoints);
        copyContents(newAtom, oldAtom);
        deallocateAtom(oldAtom);
        oldAtom = newAtom;
    }
    oldAtom->m_numContactPoints = (unsigned short)(numContactPoints + 1);

    const int striding = oldAtom->getContactPointPropertiesStriding();
    hkString::memClear4(hkAddByteOffset(oldAtom->getContactPointPropertiesStream(), HK_HINT_SIZE16(numContactPoints) * HK_HINT_SIZE16(striding)), striding >> 2);
    return newAtom;
}

// Gives half of the memory back when most of it is not used
hkpSimpleContactConstraintAtom *hkpSimpleContactConstraintAtomUtil::optimizeCapacity(hkpSimpleContactConstraintAtom *oldAtom, int numFreeElements) {
    hkpSimpleContactConstraintAtom *atom = oldAtom;
    if (2 * (oldAtom->m_numContactPoints + numFreeElements) <= oldAtom->m_numReservedContactPoints) {
        atom = allocateAtom(oldAtom->m_numReservedContactPoints >> 1, oldAtom->m_numUserDatasForBodyA, oldAtom->m_numUserDatasForBodyB, oldAtom->m_maxNumContactPoints);
        copyContents(atom, oldAtom);
        deallocateAtom(oldAtom);
    }
    return atom;
}
