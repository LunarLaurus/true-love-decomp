// 0x00406c90 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c90@S@@QAEXXZ
struct Child { void fn_00413d00(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c90(); };
void S::fn_00406c90() { child->fn_00413d00(); }
