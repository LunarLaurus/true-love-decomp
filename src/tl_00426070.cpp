// 0x00426070 MATCH flags=/O1 size=30
extern "C" __declspec(dllimport) void* __stdcall LocalAlloc(unsigned int flags, unsigned int bytes);

extern void fn_0041c554();

void* __stdcall fn_00426070(unsigned int bytes)
{
    void* block = LocalAlloc(0x40, bytes);
    if (!block)
        fn_0041c554();
    return block;
}
