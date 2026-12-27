// 0x004079d0 MATCH flags=/O2 size=212
// SYMBOL: ?fn_004079d0@S3@@QAEXXZ
struct Flags { unsigned char fn_004052e0(int); };
struct Game { int unk0[5]; Flags* f14; };
struct State { char pad[0x8c]; int mode; };
struct App { int unk0[53]; Game* fd4; State* fd8; };
extern App* g_00430af4;
struct S3
{
    char pad_00[0x2c];
    int active;
    char pad_30[0x1c];
    int step;
    char pad_50[0x14];
    int choice;
    char pad_68[0x64];
    int visible;
    int pending;
    void fn_00408600();
    void fn_004086e0();
    void fn_00407ab0();
    void fn_004079d0();
};

void S3::fn_004079d0()
{
    switch (step)
    {
    case 1:
        if (!g_00430af4->fd4->f14->fn_004052e0(12))
            visible = 0;
        break;
    case 2:
        if (pending && active)
        {
            choice = -1;
            fn_00408600();
            fn_00407ab0();
            step = 3;
        }
        break;
    case 3:
        fn_00407ab0();
        fn_004086e0();
        break;
    case 4:
        fn_00407ab0();
        step = 0;
        break;
    default:
        if (active && pending && g_00430af4->fd8->mode == 2)
        {
            fn_00407ab0();
            step = 4;
        }
        break;
    }
}
