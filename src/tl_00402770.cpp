// 0x00402770 MATCH flags=/O2 /GX size=60
// SYMBOL: ??1g_00429620@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file (docs/EH_DESTRUCTORS.md).
// 0x00426fe0 MATCH flags=/O2 /GX size=8
// SYMBOL: ??1g_00429620@@UAE@XZ|cleanup:0
// 0x00426fe8 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1g_00429620@@UAE@XZ|cleanup:1
struct Heap {
    void operator delete(void *p);
};

struct Object {
    void fn_004223b2();
};

struct __declspec(novtable) fn_00402740 : Heap {
    virtual ~fn_00402740() {}
};

struct g_00429620 : fn_00402740 {
    virtual ~g_00429620();
};

g_00429620::~g_00429620()
{
    ((Object *)this)->fn_004223b2();
}
