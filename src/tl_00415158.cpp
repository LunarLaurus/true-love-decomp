// 0x00415158 MATCH flags=/O1 size=28
// SYMBOL: ?fn_00415158@CDC@@QAEHPBDHPAXI@Z
extern "C" __declspec(dllimport) int __stdcall DrawTextA(void*, const char*, int, void*, unsigned int);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_00415158(const char*, int, void*, unsigned int);
};

int CDC::fn_00415158(const char* a0, int a1, void* a2, unsigned int a3)
{
    return DrawTextA(m_hDC, a0, a1, a2, a3);
}
