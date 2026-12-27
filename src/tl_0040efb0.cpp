// 0x0040efb0 MATCH flags=/O2 /GX size=174
// SYMBOL: ??0g_00428950@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x004274b0 MATCH flags=/O2 /GX size=8
// SYMBOL: ??0g_00428950@@QAE@XZ|cleanup:0
// 0x004274b8 MATCH flags=/O2 /GX size=10
// SYMBOL: ??0g_00428950@@QAE@XZ|cleanup:1
#include <string.h>

struct Frame
{
    Frame();
    virtual ~Frame();
    char pad_04[0x38];
};

struct Part
{
    Part();
    ~Part();
    char pad_00[0xb98];
};

struct Cell
{
    char a, b, c, d;
};

struct g_00428950 : Frame
{
    Part f3c;
    short fbd4;
    short fbd6;
    void* fbd8[0x11];
    Cell fc1c[3][0x100];
    void* f181c;
    void* f1820;
    int f1824;
    char pad_1828[0xc0c];
    int f2434;
    g_00428950();
    virtual ~g_00428950();
};

g_00428950::g_00428950()
{
    f181c = 0;
    f1820 = 0;
    for (int k = 0; k < 0x11; k++)
        fbd8[k] = 0;
    f1824 = 0;
    f2434 = -1;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 0xff; j++) {
            fc1c[i][j].c = 0;
            fc1c[i][j].b = 0;
            fc1c[i][j].a = 0;
            fc1c[i][j].d = 1;
        }
    }
    fbd4 = 0;
}
