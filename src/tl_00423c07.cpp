// 0x00423c07 MATCH flags=/O1 size=34
// SYMBOL: ?fn_00423c07@@YGHHPAH@Z
int __stdcall fn_00423b8f(int*, int);

int __stdcall fn_00423c07(int, int* p)
{
    if (p && *p && !fn_00423b8f(p, 0xe900))
        return 0;
    return 1;
}
