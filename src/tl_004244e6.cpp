// 0x004244e6 MATCH flags=/O1 size=16
// SYMBOL: ?fn_004244e6@S@@QAEHXZ
struct W { int pad[15]; int f3c; };
struct S
{
    W* fn_004244c4();
    int fn_004244e6();
};

int S::fn_004244e6()
{
    W* w = fn_004244c4();
    return w ? w->f3c : 0;
}
