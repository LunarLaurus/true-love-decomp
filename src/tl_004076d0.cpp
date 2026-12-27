// 0x004076d0 MATCH flags=/O2 /GX size=111
// SYMBOL: ??1g_0042889c@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x004272a0 MATCH flags=/O2 /GX size=8
// SYMBOL: ??1g_0042889c@@UAE@XZ|cleanup:0
// 0x004272a8 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1g_0042889c@@UAE@XZ|cleanup:1
struct BaseA
{
    virtual ~BaseA();
    // STAND-IN: BaseA, layout unknown
    char pad_04[0x48];
};

struct Image
{
    ~Image();
};

struct g_0042889c : BaseA
{
    char pad_4c[4];
    Image* f50;
    char* f54;
    virtual ~g_0042889c();
};

g_0042889c::~g_0042889c()
{
    delete f50;
    delete f54;
}
