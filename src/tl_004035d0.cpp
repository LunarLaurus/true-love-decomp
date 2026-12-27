// 0x004035d0 MATCH flags=/O2 /GX size=126
// SYMBOL: ??0g_0042859c@@QAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427040 MATCH flags=/O2 /GX size=8
// SYMBOL: ??0g_0042859c@@QAE@XZ|cleanup:0
// 0x00427048 MATCH flags=/O2 /GX size=11
// SYMBOL: ??0g_0042859c@@QAE@XZ|cleanup:1
// 0x00427053 MATCH flags=/O2 /GX size=10
// SYMBOL: ??0g_0042859c@@QAE@XZ|cleanup:2
struct BaseA
{
    BaseA();
    virtual ~BaseA();
    // STAND-IN: BaseA, layout unknown
    char pad_04[0x48];
};

struct Item
{
    // STAND-IN: Item, only its size is known
    char pad_00[0x10];
    Item();
};

struct g_0042859c : BaseA
{
    Item* f4c;
    char pad_50[0x2c];
    int f7c;
    char pad_80[0xc];
    int f8c;
    int f90;
    int f94;
    char pad_98[8];
    char* fa0;
    g_0042859c();
    virtual ~g_0042859c();
};

g_0042859c::g_0042859c()
{
    f8c = 0;
    f94 = 0;
    f4c = new Item;
    f7c = 0;
    fa0 = 0;
}
