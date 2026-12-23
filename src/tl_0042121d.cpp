// 0x0042121d MATCH flags=/O1 size=12
struct S
{
    int a, b;
    S& fn_0042121d(int);
};

S& S::fn_0042121d(int x)
{
    b = x;
    return *this;
}
