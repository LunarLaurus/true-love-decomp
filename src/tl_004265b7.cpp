// 0x004265b7 MATCH flags=/O1 size=26
struct S
{
    void fn_00426449(int a, int b);
};

extern S* g_004326e4;

void __stdcall fn_004265b7(int a, int b)
{
    if (g_004326e4)
        g_004326e4->fn_00426449(a, b);
}
