// 0x00401bf0 MATCH flags=/O2 /GX size=166
// SYMBOL: ??1g_0042858c@@UAE@XZ
// The gate needs --symbols tables/eh_symbols.toml for this file.
// 0x00426fa0 MATCH flags=/O2 /GX size=11
// SYMBOL: ??1g_0042858c@@UAE@XZ|cleanup:0
// 0x00426fab MATCH flags=/O2 /GX size=8
// SYMBOL: ??1g_0042858c@@UAE@XZ|cleanup:1
// 0x00426fb3 MATCH flags=/O2 /GX size=10
// SYMBOL: ??1g_0042858c@@UAE@XZ|cleanup:2
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);

struct Object
{
    void fn_004223b2();
};

struct Heap
{
    void operator delete(void* p);
};

struct __declspec(novtable) fn_00402740 : Heap
{
    virtual ~fn_00402740() {}
};

struct Store : fn_00402740
{
    virtual ~Store() { ((Object*)this)->fn_004223b2(); }
};

struct Image
{
    ~Image();
};

struct g_0042858c
{
    Store f4;
    char pad_08[0x28];
    void* f30;
    Image* f34;
    Image* f38;
    Image* f3c;
    virtual ~g_0042858c();
};

g_0042858c::~g_0042858c()
{
    delete f34;
    delete f38;
    delete f3c;
    GlobalFree(f30);
}
