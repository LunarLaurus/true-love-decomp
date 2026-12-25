// 0x00423601 MATCH flags=/O1 size=42
extern "C" __declspec(dllimport) void* __stdcall SetCursor(void* cursor);

extern void* g_00432a94;

struct Wnd
{
    // STAND-IN: Wnd, f50 at +0x50, members before it unknown
    int f00[20];
    int f50;
};

struct S
{
    Wnd* fn_0041fabe();
    int fn_0041e492();
    int fn_00423601(int a, int b, int c);
};

int S::fn_00423601(int a, int b, int c)
{
    if (fn_0041fabe()->f50)
    {
        SetCursor(g_00432a94);
        return 1;
    }
    return fn_0041e492();
}
