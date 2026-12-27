// 0x00426ad7 MATCH flags=/O1 /GX size=41
// SYMBOL: ??1g_00429ee4@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file (docs/EH_DESTRUCTORS.md).
// 0x00427b04 MATCH flags=/O1 /GX size=8
// SYMBOL: ??1g_00429ee4@@UAE@XZ|cleanup:0
// 0x00427b0c MATCH flags=/O1 /GX size=10
// SYMBOL: ??1g_00429ee4@@UAE@XZ|cleanup:1
struct Heap {
    void operator delete(void *p);
};

struct Object {
    void fn_00421687();
};

struct __declspec(novtable) fn_00402740 : Heap {
    virtual ~fn_00402740() {}
};

struct g_00429ee4 : fn_00402740 {
    virtual ~g_00429ee4();
};

g_00429ee4::~g_00429ee4()
{
    ((Object *)this)->fn_00421687();
}
