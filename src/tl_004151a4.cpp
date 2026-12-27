// 0x004151a4 MATCH flags=/O1 size=28
// SYMBOL: ?fn_004151a4@CDC@@QAEHHHPBDPAX@Z
extern "C" __declspec(dllimport) int __stdcall Escape(void*, int, int, const char*, void*);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_004151a4(int, int, const char*, void*);
};

int CDC::fn_004151a4(int a0, int a1, const char* a2, void* a3)
{
    return Escape(m_hDC, a0, a1, a2, a3);
}
