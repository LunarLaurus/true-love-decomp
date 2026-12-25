// 0x00426d55 MATCH flags=/O1 size=35
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int code);

struct ThreadState
{
    // STAND-IN: ThreadState, hook at +0x54, members before it unknown
    int f00[21];
    void(__stdcall* hook)(int a, int b);
};

extern ThreadState* fn_0041cc7e();

void __stdcall fn_00426d55(int code)
{
    ThreadState* state = fn_0041cc7e();
    if (state && state->hook)
        state->hook(1, 1);
    PostQuitMessage(code);
}
