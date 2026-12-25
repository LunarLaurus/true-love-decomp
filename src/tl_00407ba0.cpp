// 0x00407ba0 MATCH flags=/O1 size=20
struct S
{
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    int f40, f44, f48, f4c;
    void fn_004083f0();
    void fn_00407bc0();
    void fn_00407ba0();
};

void S::fn_00407ba0()
{
    switch (f4c)
    {
    case 1:
        fn_00407bc0();
        break;
    case 2:
        fn_004083f0();
        break;
    }
}
