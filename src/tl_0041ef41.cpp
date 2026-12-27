// 0x0041ef41 MATCH flags=/O1 size=32
// SYMBOL: ?fn_0041ef41@S@@QAEXHPAUP@@@Z
struct P { int a, b, c; int id; };
struct S
{
    int fn_0041ff09(int, int);
    void fn_0041e492();
    void fn_0041ef41(int, P*);
};

void S::fn_0041ef41(int a, P* p)
{
    if (!fn_0041ff09(p->id, 0))
        fn_0041e492();
}
