// 0x00407900 MATCH flags=/O2 size=168
// SYMBOL: ?fn_00407900@S1@@QAEXXZ
struct Flags { unsigned char fn_004052e0(int); };
struct Screen { char pad[0x14]; Flags* f14; };
struct App { char pad[0xd4]; Screen* fd4; };
extern App* g_00430af4;
struct S1
{
    int pad0[3];
    int f0c;
    int pad10[15];
    int f4c;
    int pad50[5];
    int f64;
    int pad68[18];
    int fb0;
    int padb4[3];
    int fc0;
    int padc4[2];
    int fcc;
    void fn_00408600();
    void fn_00408730();
    void fn_00407ab0();
    void fn_004086e0();
    void fn_00407900();
};

void S1::fn_00407900()
{
    switch (f4c)
    {
    case 1:
        if (!g_00430af4->fd4->f14->fn_004052e0(12))
            fcc = 0;
        break;
    case 2:
        f64 = -1;
        fn_00408600();
        if (fb0 + f0c + 2 >= fc0)
            fn_00408730();
        f4c = 1;
        fcc = 1;
        break;
    case 3:
        fn_00407ab0();
        fn_004086e0();
        break;
    case 4:
        fn_00407ab0();
        f4c = 0;
        break;
    }
}
