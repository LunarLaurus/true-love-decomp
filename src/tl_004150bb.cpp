// 0x004150bb MATCH flags=/O1 size=20
// SYMBOL: ?fn_004150bb@CDC@@QAEHHH@Z
extern "C" __declspec(dllimport) int __stdcall PtVisible(void*, int, int);
struct CDC
{
    int vtable;
    void* m_hDC;
    int fn_004150bb(int, int);
};

int CDC::fn_004150bb(int a0, int a1)
{
    return PtVisible(m_hDC, a0, a1);
}
