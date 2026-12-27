// 0x0041f8f9 MATCH flags=/O1 size=17
// SYMBOL: ?fn_0041f8f9@S@@QAEXH@Z
struct S
{
    int pad[6];
    int f18;
    int pad1c[3];
    int f28;
    void fn_0041f8f9(int);
};

void S::fn_0041f8f9(int a)
{
    f18 = 1;
    f28 = a;
}
