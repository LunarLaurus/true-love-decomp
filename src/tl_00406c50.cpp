// 0x00406c50 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c50@S@@QAEXXZ
struct Child { void fn_00413b60(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c50(); };
void S::fn_00406c50() { child->fn_00413b60(); }
