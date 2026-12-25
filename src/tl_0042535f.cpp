// 0x0042535f MATCH flags=/O1 size=17
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c;
    int fn_0041fa13();
    int fn_0042535f();
};

int S::fn_0042535f()
{
    int r = fn_0041fa13();
    if (r == 0)
        r = f6c;
    return r;
}
