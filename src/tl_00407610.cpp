// 0x00407610 MATCH flags=/O2 /GX size=149
// SYMBOL: ??0g_0042889c@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427280 MATCH flags=/O2 /GX size=8
// SYMBOL: ??0g_0042889c@@QAE@XZ|cleanup:0
// 0x00427288 MATCH flags=/O2 /GX size=10
// SYMBOL: ??0g_0042889c@@QAE@XZ|cleanup:1
struct BaseA
{
    BaseA();
    virtual ~BaseA();
    // STAND-IN: BaseA, layout unknown
    char pad_04[0x48];
};

struct g_0042889c : BaseA
{
    int f4c;
    int f50;
    char* f54;
    char pad_58[0xc];
    int f64;
    char pad_68[4];
    int f6c;
    char pad_70[8];
    int f78;
    char pad_7c[0x18];
    int f94;
    char pad_98[4];
    int f9c;
    char pad_a0[0x28];
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    g_0042889c();
    virtual ~g_0042889c();
};

g_0042889c::g_0042889c()
{
    f50 = 0;
    f78 = 0;
    fc8 = 1;
    fcc = 1;
    f4c = 0;
    f64 = -1;
    f54 = new char[0x100];
    f94 = 0;
    f9c = 0;
    f6c = 0;
    fd4 = 0;
    fd0 = 1;
}
