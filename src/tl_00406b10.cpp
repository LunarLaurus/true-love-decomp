// 0x00406b10 MATCH flags=/O2 size=94
// SYMBOL: ?fn_00406b10@S@@QAEXXZ
extern "C" int sprintf(char*, const char*, ...);
extern "C" const char g_0042f3d0[];
extern "C" const char* g_00430adc;
int __stdcall fn_00422c75(const char*, unsigned int, unsigned int);
struct S
{
    void fn_0041df4f(int);
    void fn_00423e0a();
    void fn_00406b10();
};

void S::fn_00406b10()
{
    char text[0x80];
    fn_0041df4f(2);
    sprintf(text, g_0042f3d0, g_00430adc);
    if (fn_00422c75(text, 0x1024, 0) == 6)
        fn_00423e0a();
    else
        fn_0041df4f(9);
}
