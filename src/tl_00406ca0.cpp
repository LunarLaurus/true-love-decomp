// 0x00406ca0 MATCH flags=/O2 size=34
// SYMBOL: ?fn_00406ca0@S@@QAEHHHH@Z
struct Child { void fn_004074a0(); };
struct Base { int fn_0041e492(); };
struct S : public Base { char pad[0x100]; Child* child; int fn_00406ca0(int, int, int); };
int S::fn_00406ca0(int, int code, int)
{
    if (code == 1)
    {
        child->fn_004074a0();
        return 1;
    }
    return fn_0041e492();
}
