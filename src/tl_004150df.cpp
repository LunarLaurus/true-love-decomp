// 0x004150df MATCH flags=/O1 size=28
// SYMBOL: ?fn_004150df@CDC@@QAEHHHPBDH@Z
extern "C" __declspec(dllimport) int __stdcall TextOutA(void*, int, int, const char*, int);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_004150df(int, int, const char*, int);
};

int CDC::fn_004150df(int a0, int a1, const char* a2, int a3)
{
    return TextOutA(m_hDC, a0, a1, a2, a3);
}
