// 0x004074a0 MATCH flags=/O2 size=57
extern "C" __declspec(dllimport) void* __stdcall SetCursor(void*);

struct S
{
    void* f0;
    void* f4[32];
    int f84;
    int f88;
    void fn_004074a0();
};

void S::fn_004074a0()
{
    int n = f88 + f84;
    if (n >= 0 && n < 32)
    {
        if (f4[n])
            SetCursor(f4[n]);
        else
            SetCursor(f0);
    }
    else
        SetCursor(f0);
}
