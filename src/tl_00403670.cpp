// 0x00403670 MATCH flags=/O2 /GX size=118
// SYMBOL: ??1g_0042859c@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00427060 MATCH flags=/O2 /GX size=8
// SYMBOL: ??1g_0042859c@@UAE@XZ|cleanup:0
// 0x00427068 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1g_0042859c@@UAE@XZ|cleanup:1
struct BaseA
{
    virtual ~BaseA();
    // STAND-IN: BaseA, layout unknown
    char pad_04[0x48];
};

struct Item
{
    ~Item();
};

struct g_0042859c : BaseA
{
    Item* f4c;
    char pad_50[0x50];
    char* fa0;
    virtual ~g_0042859c();
};

g_0042859c::~g_0042859c()
{
    delete f4c;
    if (fa0)
        delete fa0;
}
