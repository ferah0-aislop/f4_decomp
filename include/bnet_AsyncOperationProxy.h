// bnet::AsyncOperationProxy.h: bnet::AsyncOperationProxy
// Written by FDecomp from 116 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 6 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// BNET_ASYNCOPERATIONPROXY_DESTRUCTOR_MEMBERS: 95 of 116 copies
// BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_DESTRUCTOR_MEMBERS: 6 of 116 copies
// BNET_ASYNCOPERATIONPROXY_COPY_DESTRUCTOR_MEMBERS: 6 of 116 copies
// BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_MEMBERS: 4 of 116 copies
// BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_COPY_MEMBERS: 1 of 116 copies
#pragma once
#include "f4_common.h"


namespace bnet {
// size 0x20: 3 copies
class AsyncOperationProxy
{
public:
    __declspec(align(8)) unsigned char unk_00[0x20];   // 0x0: not settled: 0x10, 8 bytes, `void * c`: 4 copies (0 cite the PDB), 0 functions; or 0x0, 24 bytes, `_impl::Observer<_impl::Observable<_impl::AsyncOperation, BNetError>> m_observer`: 3 copies (0 cite the PDB), 0 functions; or 0x18, 8 bytes, `_impl::AsyncOperation * m_operationId`: 12 copies (2 cite the PDB), 2 functions; or 0x0, 32 bytes, `void *[4] pData`: 36 copies (0 cite the PDB), 0 functions

#if defined(BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_MEMBERS) || defined(BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_COPY_MEMBERS)
    AsyncOperationProxy() {}   // shown, 1 of 1 copies; by copies
    explicit AsyncOperationProxy(const unsigned long long & handle);   // shown, 1 copies; no body: names FUN_1425ada40; by copies
    AsyncOperationProxy(void * apOperation);   // shown, 1 copies; no body: no copy has a body; by copies
#endif

#if defined(BNET_ASYNCOPERATIONPROXY_COPY_DESTRUCTOR_MEMBERS) || defined(BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_COPY_MEMBERS)
    AsyncOperationProxy(const AsyncOperationProxy & r);   // shown, 4 copies; no body: 3 of 4 only declare it; by copies
    AsyncOperationProxy(AsyncOperationProxy && aOther);   // shown, 3 copies; no body: names FUN_1425ada40; by copies
#endif

#if defined(BNET_ASYNCOPERATIONPROXY_DESTRUCTOR_MEMBERS) || defined(BNET_ASYNCOPERATIONPROXY_CONSTRUCTOR_DESTRUCTOR_MEMBERS) || defined(BNET_ASYNCOPERATIONPROXY_COPY_DESTRUCTOR_MEMBERS)
    ~AsyncOperationProxy();   // shown, 107 copies; no body: 104 of 107 only declare it; by copies
#endif
    // open: explicit AsyncOperationProxy(Source * s) in 8 copies: where Source stands isn't known
};
}
