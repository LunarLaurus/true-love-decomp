// 0x00406c80 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c80@S@@QAEXXZ
struct Child { void fn_00413c40(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c80(); };
void S::fn_00406c80() { child->fn_00413c40(); }
