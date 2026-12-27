// 0x00407860 MATCH flags=/O2 size=98
// SYMBOL: ?fn_00407860@S@@QAEXUtagPOINT@@@Z
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, tagRECT*);
extern "C" __declspec(dllimport) int __stdcall PtInRect(const tagRECT*, tagPOINT);
struct View { int unk0[7]; void* m_hWnd; };
struct App { int unk0[52]; View* fd0; };
extern App* g_00430af4;
struct S { char pad[0xd4]; int held; void fn_004079d0(); void fn_00407860(tagPOINT); };

void S::fn_00407860(tagPOINT point)
{
    if (held)
    {
        ReleaseCapture();
        held = 0;
        tagRECT client;
        GetClientRect(g_00430af4->fd0->m_hWnd, &client);
        if (PtInRect(&client, point))
            fn_004079d0();
    }
}
