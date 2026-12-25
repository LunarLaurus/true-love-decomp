// 0x00423710 MATCH flags=/O1 size=32
struct W;
extern W* __stdcall fn_0041fa51(W* w);

int __stdcall fn_00423710(W* a, W* b)
{
    do
    {
        if (a == b)
            return 1;
    } while ((b = fn_0041fa51(b)) != 0);
    return 0;
}
