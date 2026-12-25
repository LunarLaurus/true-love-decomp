// 0x004260a2 MATCH flags=/O1 size=66
// volatile: f18 is volatile only because the original keeps the store f18 = 0 before f18 = 4. Plain stores, a chained
// assignment and an inlined base constructor all let the compiler drop the first one and give 63 bytes.
extern "C"
{
    struct CriticalSection
    {
        int f00;
        int f04;
        int f08;
        int f0c;
        int f10;
        int f14;
    };

    __declspec(dllimport) unsigned int __stdcall TlsAlloc();
    __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection* section);
}

extern void fn_0041c554();

struct S
{
    unsigned int slot;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    volatile int f18;
    CriticalSection section;
    S();
};

S::S()
{
    f14 = 0;
    f18 = 0;
    f18 = 4;
    f04 = 0;
    f08 = 1;
    f0c = 0;
    f10 = 0;
    slot = TlsAlloc();
    if (slot == 0xffffffff)
        fn_0041c554();
    InitializeCriticalSection(&section);
}
