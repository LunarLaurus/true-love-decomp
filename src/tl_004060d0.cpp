// 0x004060d0 MATCH flags=/O2 /GX size=229
// SYMBOL: ??0g_004287a8@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x004271b0 MATCH flags=/O2 /GX size=8
// SYMBOL: ??0g_004287a8@@QAE@XZ|cleanup:0
// 0x004271b8 MATCH flags=/O2 /GX size=10
// SYMBOL: ??0g_004287a8@@QAE@XZ|cleanup:1
extern "C" __declspec(dllimport) unsigned long __stdcall GetSysColor(int);

struct Frame4232
{
    Frame4232();
    virtual ~Frame4232();
    char pad_04[0x38];
};

extern int g_0042f32c[0x13];

struct g_004287a8 : Frame4232
{
    char pad_3c[0x80];
    int fbc;
    int fc0;
    int fc4;
    char pad_c8[4];
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    int fdc[5];
    int ff0;
    int ff4;
    int ff8;
    int ffc;
    int f100;
    int f104;
    char pad_108[4];
    unsigned long* f10c;
    g_004287a8();
    virtual ~g_004287a8();
};

g_004287a8::g_004287a8()
{
    f10c = new unsigned long[0x13];
    for (int i = 0; i < 0x13; i++)
        f10c[i] = GetSysColor(g_0042f32c[i]);
    fd0 = 0;
    fd4 = 0;
    ffc = 0;
    ff8 = 0;
    fbc = 0;
    fc0 = 0;
    fc4 = 0;
    fcc = 0;
    fd8 = 0;
    for (int j = 0; j < 5; j++)
        fdc[j] = 0;
    f100 = 0;
    ff4 = 0;
    f104 = 1;
}
