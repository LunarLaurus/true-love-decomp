// 0x0040ced0 MATCH flags=/O2 size=52
extern char g_0042f470[];
extern int fn_00415a28(char*, const char*, int);
extern int __stdcall fn_00422c75(char*, int, int);

void __stdcall fn_0040ced0(int p0)
{
    char buf[128];
    fn_00415a28(buf, g_0042f470, p0);
    fn_00422c75(buf, 16, 0);
}
