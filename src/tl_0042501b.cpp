// 0x0042501b MATCH flags=/O1 size=20
// SYMBOL: ?fn_0042501b@S@@QAEXH@Z
struct S
{
    char pad[0xa8];
    int fa8;
    int padac[3];
    int fb8;
    void fn_0042501b(int);
};

void S::fn_0042501b(int v)
{
    fb8 |= 1;
    fa8 = v;
}
