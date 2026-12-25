// 0x004079b0 MATCH flags=/O2 size=27
extern void fn_004022b0();

struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28;
    int f2c;
    int f30, f34, f38, f3c, f40, f44, f48;
    int f4c;
    void fn_004079b0();
};

void S::fn_004079b0()
{
    if (f4c != 3 && f4c != 4)
    {
        fn_004022b0();
        return;
    }
    f2c = 0;
    f4c = 0;
}
