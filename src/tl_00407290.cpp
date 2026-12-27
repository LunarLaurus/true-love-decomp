// 0x00407290 OPEN flags=/O2 size=61
// GATE: DIFFERENT, same size, 10 bytes differ
// OPEN: the address of the cleared array is loaded before the count in the original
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
    memset(text, 0, sizeof(text));
    f84 = -1;
    f88 = 0;
    f90 = -1;
}
