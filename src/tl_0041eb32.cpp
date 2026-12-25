// 0x0041eb32 MATCH flags=/O1 size=32
extern void __stdcall fn_004206d0(int p);
extern char g_0042904c[];

struct S
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    char* f28;
};

int __stdcall fn_0041eb32(S* s)
{
    if (!s->f28)
    {
        fn_004206d0(1);
        s->f28 = g_0042904c;
    }
    return 1;
}
