// 0x00406a10 MATCH flags=/O2 size=82
// SYMBOL: ?fn_00406a10@S@@QAEXXZ
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall IsIconic(void*);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, tagRECT*);
extern "C" unsigned char g_00430ac4;
struct S
{
    int unk0[7];
    void* m_hWnd;
    void fn_0041df4f(int);
    void fn_00406a10();
};

void S::fn_00406a10()
{
    if (!IsIconic(m_hWnd) || g_00430ac4 != 3)
    {
        tagRECT client;
        GetClientRect(m_hWnd, &client);
        if (client.bottom > 400)
            fn_0041df4f(1);
        else
            fn_0041df4f(3);
    }
}
