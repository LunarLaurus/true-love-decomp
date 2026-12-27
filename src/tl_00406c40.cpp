// 0x00406c40 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c40@S@@QAEXXZ
struct Child { void fn_00413ba0(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c40(); };
void S::fn_00406c40() { child->fn_00413ba0(); }
