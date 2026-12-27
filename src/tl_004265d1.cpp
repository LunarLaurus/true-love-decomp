// 0x004265d1 MATCH flags=/O1 size=40
// SYMBOL: ?fn_004265d1@@YGXXZ
struct T { void fn_004260e4(); };
extern "C" int g_004326e0;
extern "C" T* g_004326e4;

void __stdcall fn_004265d1()
{
    if (g_004326e0 && --g_004326e0)
        return;
    if (g_004326e4)
    {
        g_004326e4->fn_004260e4();
        g_004326e4 = 0;
    }
}
