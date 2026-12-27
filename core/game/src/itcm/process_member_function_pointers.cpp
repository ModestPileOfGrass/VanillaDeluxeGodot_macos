#include "itcm/irq_wake.h"

#pragma define_section ITCM ".text" ".bss" abs32 RWX
#pragma section ITCM begin

// PORT: pointers to virtual methods. On ARM: table offset, then 1. On x86: table offset + 1, then 0.
// A pointer to a virtual member function, by its vtable offset. WebAssembly uses ARM's layout, x86 Itanium's.
#ifdef __wasm__
#define VIRTUAL_METHOD(offset) {offset, 1}
#else
#define VIRTUAL_METHOD(offset) {offset + 1, 0}
#endif

u32 gTryPassExecuteGateMethod[2] = VIRTUAL_METHOD(0x1c);
u32 gAdvanceOnExecuteMethod[2] = VIRTUAL_METHOD(0x18);
u32 gTryPassDrawGateMethod[2] = VIRTUAL_METHOD(0x28);
u32 gDrawObjectMethod[2] = VIRTUAL_METHOD(0x24);
u32 gProcessExecuteResultMethod[2] = VIRTUAL_METHOD(0x20);
u32 gProcessDrawResultMethod[2] = VIRTUAL_METHOD(0x2c);
