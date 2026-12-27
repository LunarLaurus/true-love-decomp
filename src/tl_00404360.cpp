// 0x00404360 MATCH flags=/O2 size=448
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
struct tagRECT { long left, top, right, bottom; };
struct Item { tagRECT area; char pad_0010[4]; unsigned short extra; unsigned short pad_16; };
struct Flags { void fn_004052a0(int id, int value); };
struct Marks { void fn_0040ee80(int id, unsigned short value); };
struct Track { void fn_0040eb00(int value); int fn_0040eb40(int* into); };
struct State
{
    char pad_0000[0xc];
    Flags* fc;
    Marks* f10;
    char pad_0014[0x1030];
    int f1044;
    char pad_1048[0xc];
    int f1054;
    char pad_1058[0x14];
    int f106c;
    Track* f1070;
    char pad_1074[0x14];
    int f1088;
    int f108c;
    void fn_00409d90(int value);
};
struct App { char pad_0000[0xd4]; State* fd4; };
extern App* g_00430af4;
struct S
{
    char pad_0000[0x54];
    unsigned short rows[20];
    int f7c;
    int f80;
    int f84;
    int f88;
    int mode;
    int row;
    int captured;
    int f98;
    unsigned short f9c;
    unsigned short f9e;
    Item* items;
    unsigned short count;
    unsigned short picked;
    void fn_00402170();
    void fn_004022b0();
    void fn_00403730(int value);
    void fn_004038e0();
    void fn_00403930(tagRECT area);
    void fn_00404360();
};
void S::fn_00404360()
{
    if (captured) {
        ReleaseCapture();
        captured = 0;
    }
    switch (mode) {
    case 1: {
        if (f7c) {
            g_00430af4->fd4->fc->fn_004052a0(f84, 1);
            g_00430af4->fd4->f108c = 0;
            g_00430af4->fd4->f1044 = -1;
            fn_004038e0();
            mode = 0;
            break;
        }
        State* state = g_00430af4->fd4;
        if (state->f106c) {
            if (state->f1070->fn_0040eb40(&state->f1054))
                state->f106c--;
            fn_004022b0();
            g_00430af4->fd4->f1044 = -1;
            mode = 0;
        } else {
            fn_004022b0();
            mode = 2;
        }
        break;
    }
    case 2:
        fn_00402170();
        fn_00403730(f98);
        break;
    case 4:
        g_00430af4->fd4->fn_00409d90(f9e);
        g_00430af4->fd4->f1044 = -1;
        mode = 0;
        break;
    case 5:
        if (picked != 0xffff)
            fn_00403930(items[picked].area);
        g_00430af4->fd4->fn_00409d90(f9e);
        g_00430af4->fd4->f1044 = -1;
        mode = 0;
        break;
    }
}
