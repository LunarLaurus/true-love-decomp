// 0x00407290 MATCH flags=/O2 size=61
// SYMBOL: ??0S@@QAE@XZ
extern "C" void* memset(void*, int, unsigned int);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void*, const char*);
struct S
{
    void* cursor;
    char text[0x80];
    int f84;
    int f88;
    int f8c;
    int f90;
    S();
};

S::S()
{
    cursor = LoadCursorA(0, (const char*)0x7f00);
    for (int i = 0; i < 32; i++) ((int*)text)[i] = 0;
    f84 = -1;
    f88 = 0;
    f90 = -1;
}
