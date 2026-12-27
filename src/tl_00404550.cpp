// 0x00404550 MATCH flags=/O2 size=405
// SYMBOL: ?fn_00404550@S1@@QAEHGGHG@Z
struct tagPOINT { long x, y; };
struct tagRECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) short __stdcall GetKeyState(int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(tagPOINT*);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void*, tagPOINT*);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, tagRECT*);
extern "C" __declspec(dllimport) int __stdcall PtInRect(const tagRECT*, tagPOINT);
struct Window { int unk0[7]; void* m_hWnd; };
struct S6 { int fn_00409d90(int); };
struct App { int unk0[52]; Window* fd0; S6* fd4; };
extern App* g_00430af4;
struct Choice { char pad_00[0x14]; unsigned short id; char pad_16[2]; };
struct S1
{
    int unk0[40];
    Choice* choices;
    unsigned short key;
    int fn_00404550(unsigned short, unsigned short, int, unsigned short);
    void fn_004047c0(int);
    unsigned short fn_00404920(int, int);
};

int S1::fn_00404550(unsigned short ok, unsigned short cancel, int state, unsigned short code)
{
    tagPOINT point;
    tagRECT client;
    int accept = GetAsyncKeyState(0x0d);
    accept |= GetAsyncKeyState(0x20);
    if (accept & 0x8000)
    {
        g_00430af4->fd4->fn_00409d90(ok);
        return 0;
    }
    int reject = GetAsyncKeyState(0x1b);
    reject |= GetAsyncKeyState(0x60);
    if (reject & 0x8000)
    {
        g_00430af4->fd4->fn_00409d90(cancel);
        return 0;
    }
    GetCursorPos(&point);
    ScreenToClient(g_00430af4->fd0->m_hWnd, &point);
    GetClientRect(g_00430af4->fd0->m_hWnd, &client);
    if (!PtInRect(&client, point))
        return 1;
    if (GetKeyState(1) & 0x8000)
    {
        g_00430af4->fd4->fn_00409d90(ok);
        return 0;
    }
    if (GetKeyState(2) & 0x8000)
    {
        g_00430af4->fd4->fn_00409d90(cancel);
        return 0;
    }
    if (!code)
        return 1;
    key = code;
    fn_004047c0(state);
    unsigned short hit = fn_00404920(point.x, point.y);
    if (hit == 0xffff)
        return 1;
    g_00430af4->fd4->fn_00409d90(choices[hit].id);
    return 0;
}
