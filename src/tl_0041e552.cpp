// 0x0041e552 MATCH flags=/O1 size=30
struct M
{
    int fn_0041c95a(int);
};

struct O
{
    int f0;
    M f4;
};
extern O* __stdcall fn_0041e4b9(int);

int __stdcall fn_0041e552(int p0)
{
    O* o = fn_0041e4b9(0);
    int r = 0;
    if (o)
        r = o->f4.fn_0041c95a(p0);
    return r;
}
