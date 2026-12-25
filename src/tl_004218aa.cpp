// 0x004218aa MATCH flags=/O1 size=33
extern int __stdcall fn_004219d6(int a, int b, int c);
extern void __stdcall fn_0042196b(int p);

void __stdcall fn_004218aa(int a, int b)
{
    if (a)
        fn_0042196b(fn_004219d6(a, a, b));
}
