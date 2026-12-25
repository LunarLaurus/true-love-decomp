// 0x00402d40 MATCH flags=/O1 size=32
extern "C" __declspec(dllimport) void* __stdcall GlobalFree(void*);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);

struct S
{
    void* f0;
    void* f4;
    void fn_00402d40();
};

void S::fn_00402d40()
{
    if (f4)
        GlobalFree(f4);
    if (f0)
        DeleteObject(f0);
}
