// 0x004072d0 MATCH flags=/O2 size=43
extern "C" __declspec(dllimport) int __stdcall DestroyCursor(void* cursor);

struct S
{
    void* first;
    void* cursors[32];
    void fn_004072d0();
};

void S::fn_004072d0()
{
    DestroyCursor(first);
    for (int i = 0; i < 32; ++i)
    {
        if (cursors[i])
            DestroyCursor(cursors[i]);
    }
}
