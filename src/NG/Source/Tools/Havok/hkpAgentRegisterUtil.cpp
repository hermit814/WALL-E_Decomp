// hkpAgentRegisterUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void _registerBvTreeAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(void *a0);
extern "C" void _registerListAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(void *);
extern "C" void _registerTerminalAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(void *);
extern "C" void hkRegisterAlternateShapeTypes__FP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent3__14hkBvTreeAgent3FP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent3__29hkpCollectionCollectionAgent3FP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__10hkpBvAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__12hkpMoppAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__14hkpBvTreeAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__15hkpPhantomAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__17hkpTransformAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__19hkpMultiSphereAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__20hkpBvTreeStreamAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__23hkpShapeCollectionAgentFP22hkpCollisionDispatcher(void *);
extern "C" void registerAgent__24hkpMoppBvTreeStreamAgentFP22hkpCollisionDispatcher(void *);
extern "C" void setEnableChecks__22hkpCollisionDispatcherF6hkBool(void *, hkBool);

// 0x8035C9C8, size 0x74, hkpAgentRegisterUtil::_registerBvTreeAgents
extern "C" void _registerBvTreeAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(void *a0) {
    hkBool tmp2;
    tmp2.m_bool = 0;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp2);
    registerAgent__14hkpBvTreeAgentFP22hkpCollisionDispatcher(a0);
    registerAgent__12hkpMoppAgentFP22hkpCollisionDispatcher(a0);
    registerAgent__20hkpBvTreeStreamAgentFP22hkpCollisionDispatcher(a0);
    registerAgent__24hkpMoppBvTreeStreamAgentFP22hkpCollisionDispatcher(a0);
    registerAgent3__14hkBvTreeAgent3FP22hkpCollisionDispatcher(a0);
    hkBool tmp1;
    tmp1.m_bool = 1;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp1);
}

// 0x8035CA3C, size 0x4C, TODO: _registerListAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher
// 0x8035CA88, size 0xA4, TODO: _registerTerminalAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher
// 0x8035CB2C, size 0xCC, hkpAgentRegisterUtil::registerAllAgents
extern "C" void registerAllAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(void *a0) {
    hkRegisterAlternateShapeTypes__FP22hkpCollisionDispatcher(a0);
    registerAgent__10hkpBvAgentFP22hkpCollisionDispatcher(a0);
    registerAgent__19hkpMultiSphereAgentFP22hkpCollisionDispatcher(a0);
    _registerBvTreeAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(a0);
    hkBool tmp4;
    tmp4.m_bool = 0;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp4);
    registerAgent__23hkpShapeCollectionAgentFP22hkpCollisionDispatcher(a0);
    hkBool tmp3;
    tmp3.m_bool = 1;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp3);
    _registerListAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(a0);
    hkBool tmp2;
    tmp2.m_bool = 0;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp2);
    registerAgent3__29hkpCollectionCollectionAgent3FP22hkpCollisionDispatcher(a0);
    hkBool tmp1;
    tmp1.m_bool = 1;
    setEnableChecks__22hkpCollisionDispatcherF6hkBool(a0, tmp1);
    registerAgent__17hkpTransformAgentFP22hkpCollisionDispatcher(a0);
    registerAgent__15hkpPhantomAgentFP22hkpCollisionDispatcher(a0);
    _registerTerminalAgents__20hkpAgentRegisterUtilFP22hkpCollisionDispatcher(a0);
}
