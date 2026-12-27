// 0x00406a70 MATCH flags=/O2 size=23
// SYMBOL: ?fn_00406a70@S@@QAEHHH@Z
struct Child { void fn_00407040(); };
struct S { char pad[0xc0]; Child* child; int fn_00406a70(int, int); };
int S::fn_00406a70(int code, int)
{
    if (code == 1)
        child->fn_00407040();
    return 0;
}
