// 0x00421cca MATCH flags=/O1 size=19
// SYMBOL: ?fn_00421cca@S@@QAEXXZ
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void*, unsigned int, unsigned int, long);
struct W { int pad[7]; void* m_hWnd; };
struct S
{
    int pad[7];
    W* f1c;
    void fn_00421cca();
};

void S::fn_00421cca()
{
    SendMessageA(f1c->m_hWnd, 0x10, 0, 0);
}
