// 0x0042011d MATCH flags=/O1 size=34
// SYMBOL: ?fn_0042011d@S@@QAEHGG@Z
struct App { char pad[0xdf]; unsigned char flags; };
App* __stdcall fn_004259cf();
void __stdcall fn_0041ee12(int);
struct S
{
    int fn_0042011d(unsigned short, unsigned short);
};

int S::fn_0042011d(unsigned short a, unsigned short)
{
    if (!a && !(fn_004259cf()->flags & 0x40))
        fn_0041ee12(1);
    return 0;
}
