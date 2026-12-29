#include "hk.h"

extern const hkClass hkClassVersion1Class;
extern const hkClass hkClassMemberClass;

typedef hkPointerMap<const hkClass *, int> DoneClassMap;

namespace {
// what was already done to a class
enum { DONE_VERSION1 = 1, DONE_CSTRING = 2, DONE_CONSTRAINT_INSTANCE = 4, DONE_ENUM_SIZE = 8 };

void walkMembers(hkClass *classInOut, DoneClassMap &doneClasses, int flag, void (*callback)(hkClassMember &)) {
    int doneFlags = doneClasses.getWithDefault(classInOut, 0);
    if ((doneFlags & flag) == 0) {
        doneClasses.insert(classInOut, doneFlags | flag);
        for (int i = 0; i < classInOut->getNumDeclaredMembers(); ++i) {
            hkClassMember &member = const_cast<hkClassMember &>(classInOut->getDeclaredMember(i));
            const hkClass *memberClass = member.getClass();
            if (memberClass) walkMembers(const_cast<hkClass *>(memberClass), doneClasses, flag, callback);
            (*callback)(member);
        }
        if (classInOut->getParent()) walkMembers(classInOut->getParent(), doneClasses, flag, callback);
    }
}

void updatePointerCharToCString(hkClassMember &member) {
    if (member.getType() == hkClassMember::TYPE_POINTER && member.getSubType() == hkClassMember::TYPE_CHAR) {
        member.setType(hkClassMember::TYPE_CSTRING);
        member.setSubType(hkClassMember::TYPE_VOID);
    }
}

// Version 1 had a flag "hasVtable" where later versions keep the number of interfaces
void updateClassVersion1Inplace(hkClass *classInOut, DoneClassMap &doneClasses) {
    int doneFlags = doneClasses.getWithDefault(classInOut, 0);
    if ((doneFlags & DONE_VERSION1) == 0) {
        doneClasses.insert(classInOut, doneFlags | DONE_VERSION1);

        int vtableOffset = hkClassVersion1Class.getMemberByName("hasVtable")->getOffset();
        hkClass *c = classInOut;
        while (c->getParent()) {
            *reinterpret_cast<int *>(hkAddByteOffset(c, vtableOffset)) = 0;
            c = c->getParent();
        }
        if (*reinterpret_cast<hkBool *>(hkAddByteOffset(c, vtableOffset))) {
            int interfacesOffset = hkClassVersion1Class.getMemberByName("numImplementedInterfaces")->getOffset();
            *reinterpret_cast<int *>(hkAddByteOffset(c, interfacesOffset)) += 1;
        }
        *reinterpret_cast<int *>(hkAddByteOffset(c, vtableOffset)) = 0;

        for (int i = 0; i < classInOut->getNumDeclaredMembers(); ++i) {
            const hkClassMember &member = classInOut->getDeclaredMember(i);
            if (member.hasClass()) updateClassVersion1Inplace(const_cast<hkClass *>(member.getStructClass()), doneClasses);
        }
        if (classInOut->getParent()) updateClassVersion1Inplace(classInOut->getParent(), doneClasses);
    }
}

void updateConstraintInstance300(const hkClass *classIn, DoneClassMap &doneClasses) {
    int doneFlags = doneClasses.getWithDefault(classIn, 0);
    if ((doneFlags & DONE_CONSTRAINT_INSTANCE) == 0) {
        doneClasses.insert(classIn, doneFlags | DONE_CONSTRAINT_INSTANCE);
        if (hkString::strCmp(classIn->getName(), "hkpConstraintInstance") == 0) {
            const hkClassMember &member = classIn->getDeclaredMember(2);
            const hkClassMember &subtype = hkClassMemberClass.getMember(4);
            *reinterpret_cast<unsigned char *>(hkAddByteOffset(const_cast<hkClassMember *>(&member), subtype.getOffset())) = hkClassMember::TYPE_STRUCT;
        }
    }
}

void updateEnumSizeAndTypeZero(hkClassMember &member) {
    if (member.getType() == hkClassMember::TYPE_ZERO) {
        member.setType(member.getSubType());
        member.setSubType(hkClassMember::TYPE_VOID);
        member.getFlags().orWith(hkClassMember::SERIALIZE_IGNORED);
    }
    if (member.getType() == hkClassMember::TYPE_ENUM || member.getType() == hkClassMember::TYPE_FLAGS) {
        // the size of an enum was kept in the flags
        const short sizeAndType[3][2] = {{8, hkClassMember::TYPE_UINT8}, {16, hkClassMember::TYPE_UINT16}, {32, hkClassMember::TYPE_UINT32}};
        for (int i = 0; i < 3; ++i) {
            if (member.getFlags().get(sizeAndType[i][0])) {
                member.setSubType(static_cast<hkClassMember::Type>(sizeAndType[i][1]));
                member.getFlags().andWith(~sizeAndType[i][0]);
            }
        }
    }
}
}

void hkClass::updateMetadataInplace(hkClass *classInOut, hkPointerMap<const hkClass *, int> &doneClasses, int sourceVersion) {
    if (sourceVersion == 1) {
        updateClassVersion1Inplace(classInOut, doneClasses);
        updateConstraintInstance300(classInOut, doneClasses);
    }
    if (sourceVersion < 4) walkMembers(classInOut, doneClasses, DONE_CSTRING, updatePointerCharToCString);
    if (sourceVersion < 5) walkMembers(classInOut, doneClasses, DONE_ENUM_SIZE, updateEnumSizeAndTypeZero);
}

void hkClass::updateMetadataInplace(hkClass **classes, int sourceVersion) {
    DoneClassMap doneClasses;
    for (int i = 0; classes[i] != 0; ++i) updateMetadataInplace(classes[i], doneClasses, sourceVersion);
}
