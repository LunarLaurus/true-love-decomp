// 0x00406c70 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c70@S@@QAEXXZ
struct Child { void fn_00413c10(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c70(); };
void S::fn_00406c70() { child->fn_00413c10(); }
