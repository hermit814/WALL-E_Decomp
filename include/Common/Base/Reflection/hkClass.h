#pragma once
struct hkCustomAttributes;
struct hkClass;
struct hkClassEnum;
struct hkInternalClassEnum;
struct hkInternalClassMember {
    const char *m_name;
    const hkClass *m_class;
    const hkInternalClassEnum *m_enum;
    unsigned char m_type;
    unsigned char m_subtype;
    short m_cArraySize;
    unsigned short m_flags;
    unsigned short m_offset;
    const hkCustomAttributes *m_attributes;
};
struct hkClassMember : public hkInternalClassMember {};
struct hkClass {
    hkClass(const char *name, const hkClass *parent, int objectSize, const hkClass **interfaces, int numInterfaces, const hkClassEnum *enums, int numEnums, const hkClassMember *members, int numMembers, const void *defaults, const hkCustomAttributes *attributes, unsigned int flags);
    int data[12];
};
struct hkTypeInfo {
    typedef void (*FinishFunction)(void *);
    typedef void (*CleanupFunction)(void *);
    hkTypeInfo(const char *typeName, FinishFunction finish, CleanupFunction cleanup, const void *vtable)
        : m_typeName(typeName), m_finishLoadedObjectFunction(finish), m_cleanupLoadedObjectFunction(cleanup), m_vtable(vtable) {}
    const char *m_typeName;
    FinishFunction m_finishLoadedObjectFunction;
    CleanupFunction m_cleanupLoadedObjectFunction;
    const void *m_vtable;
};
struct hkInternalClassEnumItem {
    int m_value;
    const char *m_name;
};
struct hkInternalClassEnum {
    const char *m_name;
    const hkInternalClassEnumItem *m_items;
    int m_numItems;
    const hkCustomAttributes *m_attributes;
    unsigned int m_flags;
};
// Tag used to re-run constructors (and so restore vtables) on objects loaded in place.
struct hkFinishLoadedObjectFlag {};
struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkReferencedObject : public hkBaseObject {
    hkReferencedObject(hkFinishLoadedObjectFlag) : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
inline void *operator new(unsigned long, void *p) { return p; }
