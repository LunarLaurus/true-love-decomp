// 0x00406c60 MATCH flags=/O2 size=11
// SYMBOL: ?fn_00406c60@S@@QAEXXZ
struct Child { void fn_00413be0(); };
struct S { char pad[0xd0]; Child* child; void fn_00406c60(); };
void S::fn_00406c60() { child->fn_00413be0(); }
