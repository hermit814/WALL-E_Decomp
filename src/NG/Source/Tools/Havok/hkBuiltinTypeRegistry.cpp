#include "hk.h"

struct hkHavokCurrentClasses {
    static const char VersionString[];
    static hkStaticClassNameRegistry hkHavokDefaultClassRegistry;
};

const char hkHavokCurrentClasses::VersionString[] = "Havok-5.5.0-r1";
hkStaticClassNameRegistry hkHavokCurrentClasses::hkHavokDefaultClassRegistry(hkBuiltinTypeRegistry::StaticLinkedClasses, -1, hkHavokCurrentClasses::VersionString);

struct hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry { // size 0x8
    hkDefaultBuiltinTypeRegistry() {
        hkSingleton<hkDefaultClassNameRegistry>::getInstance().merge(hkHavokCurrentClasses::hkHavokDefaultClassRegistry);
        hkSingleton<hkTypeInfoRegistry>::getInstance().registerList(hkBuiltinTypeRegistry::StaticLinkedTypeInfos);
        hkSingleton<hkVtableClassRegistry>::getInstance().registerList(hkBuiltinTypeRegistry::StaticLinkedTypeInfos, hkBuiltinTypeRegistry::StaticLinkedClasses);
    }
    virtual ~hkDefaultBuiltinTypeRegistry() {}
    virtual hkTypeInfoRegistry *getLoadedObjectRegistry() { return &hkSingleton<hkTypeInfoRegistry>::getInstance(); }
    virtual hkDynamicClassNameRegistry *getClassNameRegistry() { return &hkSingleton<hkDefaultClassNameRegistry>::getInstance(); }
    virtual hkVtableClassRegistry *getVtableClassRegistry() { return &hkSingleton<hkVtableClassRegistry>::getInstance(); }
    HK_DECLARE_CLASS_ALLOCATOR
};
HK_CLASS_ALLOCATOR(hkDefaultBuiltinTypeRegistry, HK_MEMORY_CLASS_BASE_CLASS)

hkReferencedObject *hkCreateBuiltInTypeRegistry() {
    if (&hkSingleton<hkVtableClassRegistry>::getInstance() == 0 || &hkSingleton<hkDefaultClassNameRegistry>::getInstance() == 0 ||
        &hkSingleton<hkTypeInfoRegistry>::getInstance() == 0) {
        return 0;
    }
    return new hkDefaultBuiltinTypeRegistry;
}

HK_SINGLETON_CUSTOM(hkBuiltinTypeRegistry, hkCreateBuiltInTypeRegistry);

void hkBuiltinTypeRegistry::addType(hkTypeInfo *info, hkClass *klass) {
    hkSingleton<hkDefaultClassNameRegistry>::getInstance().registerClass(klass, klass->getName());
    hkSingleton<hkTypeInfoRegistry>::getInstance().registerTypeInfo(info);
    hkSingleton<hkVtableClassRegistry>::getInstance().registerVtable(info->getVtable(), klass);
}
